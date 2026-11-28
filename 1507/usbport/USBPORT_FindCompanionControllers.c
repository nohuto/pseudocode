/*
 * XREFs of USBPORT_FindCompanionControllers @ 0x1C000764C
 * Callers:
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x1C00027C4 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FlushRhCallbacks @ 0x1C0006850 (USBPORT_FlushRhCallbacks.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x1C0007578 (USBPORT_RootHub_PowerUsb2Port.c)
 * Callees:
 *     memset @ 0x1C00217C0 (memset.c)
 *     USBPORT_IsCCForFdo @ 0x1C003C8A0 (USBPORT_IsCCForFdo.c)
 */

unsigned int *__fastcall USBPORT_FindCompanionControllers(__int64 a1, char a2)
{
  unsigned int *v3; // rbp
  unsigned int v5; // ebx
  KIRQL v6; // r15
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v11; // rdi
  unsigned int *PoolWithTag; // rax
  unsigned int *v13; // rdi
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 *v16; // rbx
  void *v17; // rcx

  v3 = 0LL;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v7 = (__int64 *)USBPORT_USB1fdoList;
  if ( (__int64 *)USBPORT_USB1fdoList != &USBPORT_USB1fdoList )
  {
    while ( v7 && v7 != &USBPORT_USB1fdoList )
    {
      v11 = v7 - 659;
      if ( (*(_DWORD *)(v7 - 493) & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1, v7 - 659) )
        ++v5;
      v7 = (__int64 *)v11[659];
    }
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 16) = 0LL;
    v3 = 0LL;
    *(_DWORD *)v9 = 1382245222;
    *(_QWORD *)(v9 + 8) = v5;
    *(_QWORD *)(v9 + 24) = a1;
  }
  if ( v5 )
  {
    v3 = 0LL;
    if ( 16 * v5 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 16 * v5, 0x70627375u);
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 16 * v5);
        *v13 = v5;
        v14 = 0LL;
        v15 = (__int64 *)USBPORT_USB1fdoList;
        v3 = v13;
        if ( (__int64 *)USBPORT_USB1fdoList != &USBPORT_USB1fdoList )
        {
          while ( v15 && v15 != &USBPORT_USB1fdoList )
          {
            v16 = v15 - 659;
            if ( (*(_DWORD *)(v15 - 493) & 0x100) != 0 && (unsigned __int8)USBPORT_IsCCForFdo(a1, v15 - 659) )
            {
              v17 = (void *)v16[2];
              *(_QWORD *)&v13[2 * v14 + 2] = v17;
              if ( a2 )
                ObfReferenceObject(v17);
              v14 = (unsigned int)(v14 + 1);
            }
            v15 = (__int64 *)v16[659];
          }
        }
      }
    }
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v6);
  return v3;
}
