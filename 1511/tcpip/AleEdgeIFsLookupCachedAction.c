/*
 * XREFs of AleEdgeIFsLookupCachedAction @ 0x1C00016DC
 * Callers:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0001310 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleIsReauthNeeded @ 0x1C000189C (AleIsReauthNeeded.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

char __fastcall AleEdgeIFsLookupCachedAction(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, _BYTE *a6)
{
  char v6; // bl
  char v11; // al
  _QWORD *i; // rax
  char v13; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v6 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(a1 + 32) == a5 && *(_QWORD *)a1 == a3 )
  {
    v11 = a4 == 1 ? *(_BYTE *)(a1 + 16) : *(_BYTE *)(a1 + 17);
    if ( v11 )
    {
      *a6 = v11;
      if ( *(_DWORD *)(a1 + 32) == a5 )
        return 1;
    }
  }
  RtlAcquireWriteLock(a2, &LockHandle);
  if ( *(_DWORD *)(a1 + 32) == a5 )
  {
    if ( *(_QWORD *)a1 == a3 )
    {
LABEL_18:
      if ( a4 == 1 )
        v13 = *(_BYTE *)(a1 + 16);
      else
        v13 = *(_BYTE *)(a1 + 17);
      if ( v13 )
      {
        v6 = 1;
        *a6 = v13;
      }
    }
    else
    {
      for ( i = *(_QWORD **)(a1 + 8); i; i = (_QWORD *)*i )
      {
        if ( *(i - 1) == a3 )
          goto LABEL_18;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}
