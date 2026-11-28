/*
 * XREFs of PmDeviceUsageNotification @ 0x1C0004CE8
 * Callers:
 *     PmPnp @ 0x1C0013210 (PmPnp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmDeviceUsageNotification(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v4; // r14
  int v6; // edi
  __int64 v7; // rax
  KIRQL v8; // dl
  volatile signed __int32 *v9; // rax
  int v10; // ecx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 24), (PIRP)a2);
  v6 = *(_DWORD *)(a2 + 48);
  if ( v6 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 48), Executive, 0, 0, 0LL);
    v7 = *(_QWORD *)(v2 + 200) - CLUSDISK_OWNER_GUID;
    if ( !v7 )
      v7 = *(_QWORD *)(v2 + 208) + 0x502D88342DE82841LL;
    if ( !v7 && *(_BYTE *)(v4 + 8) )
      v6 = -1073741637;
    KeReleaseMutex((PRKMUTEX)(v2 + 48), 0);
    if ( v6 >= 0 )
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 104));
      switch ( *(_DWORD *)(v4 + 16) )
      {
        case 1:
          v9 = (volatile signed __int32 *)(v2 + 280);
          break;
        case 2:
          v9 = (volatile signed __int32 *)(v2 + 284);
          break;
        case 3:
          v9 = (volatile signed __int32 *)(v2 + 288);
          break;
        default:
LABEL_15:
          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 104), v8);
          goto LABEL_16;
      }
      if ( v9 )
      {
        v10 = *(_DWORD *)(v2 + 280) + *(_DWORD *)(v2 + 284) + *(_DWORD *)(v2 + 288);
        if ( *(_BYTE *)(v4 + 8) )
        {
          if ( !v10 )
            *(_DWORD *)(a1 + 48) &= ~0x2000u;
          _InterlockedIncrement(v9);
        }
        else
        {
          if ( v10 == 1 )
            *(_DWORD *)(a1 + 48) |= 0x2000u;
          _InterlockedDecrement(v9);
        }
      }
      goto LABEL_15;
    }
  }
LABEL_16:
  *(_DWORD *)(a2 + 48) = v6;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)v6;
}
