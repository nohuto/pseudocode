/*
 * XREFs of PmDeviceUsageNotification @ 0x1C00070D4
 * Callers:
 *     PmPnp @ 0x1C001BB70 (PmPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmDeviceUsageNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  int v6; // edi
  __int64 v7; // rax
  KIRQL v8; // dl
  __int64 v9; // rax
  volatile signed __int32 *v10; // rax
  int v11; // ecx
  __int64 v13; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  v6 = *(_DWORD *)(a2 + 48);
  if ( v6 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
    v7 = *(_QWORD *)(v2 + 544) - CLUSDISK_OWNER_GUID;
    if ( !v7 )
      v7 = *(_QWORD *)(v2 + 552) + 0x502D88342DE82841LL;
    if ( !v7 && *(_BYTE *)(v4 + 8) )
      v6 = -1073741637;
    KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
    if ( v6 >= 0 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
      switch ( *(_DWORD *)(v4 + 16) )
      {
        case 1:
          v9 = 592LL;
          break;
        case 2:
          v9 = 596LL;
          break;
        case 3:
          v9 = 600LL;
          break;
        default:
          if ( *(_DWORD *)(v4 + 16) == 4 && *(_BYTE *)(v4 + 8) )
          {
            v13 = *(_QWORD *)(v2 + 16);
            *(_BYTE *)(v2 + 604) = 1;
            *(_DWORD *)(v13 + 48) |= 0x400000u;
          }
          goto LABEL_15;
      }
      v10 = (volatile signed __int32 *)(v2 + v9);
      if ( v10 )
      {
        v11 = *(_DWORD *)(v2 + 592) + *(_DWORD *)(v2 + 596) + *(_DWORD *)(v2 + 600);
        if ( *(_BYTE *)(v4 + 8) )
        {
          if ( !v11 )
            *(_DWORD *)(a1 + 48) &= ~0x2000u;
          _InterlockedIncrement(v10);
        }
        else
        {
          if ( v11 == 1 )
            *(_DWORD *)(a1 + 48) |= 0x2000u;
          _InterlockedDecrement(v10);
        }
      }
LABEL_15:
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v8);
    }
  }
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}
