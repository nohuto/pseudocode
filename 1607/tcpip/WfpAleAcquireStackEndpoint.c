/*
 * XREFs of WfpAleAcquireStackEndpoint @ 0x1C0142A60
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C013DBAC (WfpReinjectTunnelPacketTL.c)
 *     WfpAleEnumEndpoints @ 0x1C0148568 (WfpAleEnumEndpoints.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     InetInspectReferenceEndpoint @ 0x1C0118960 (InetInspectReferenceEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireStackEndpoint(__int64 a1, int *a2)
{
  _DWORD *v2; // rbp
  volatile signed __int32 *v5; // rdi
  int v6; // ebx
  int v7; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_DWORD *)(a1 + 104);
  if ( (*(_DWORD *)(a1 + 104) & 1) == 0 )
    return 0LL;
  v5 = *(volatile signed __int32 **)(a1 + 320);
  if ( (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
  {
    v6 = 5;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 24);
    if ( v7 == 6 )
    {
      if ( v5 )
      {
        v6 = 3;
      }
      else
      {
        v6 = 2;
        v5 = *(volatile signed __int32 **)(*(_QWORD *)(a1 + 504) + 320LL);
      }
    }
    else
    {
      v6 = 0;
      if ( v7 == 17 )
        v6 = 4;
    }
  }
  if ( v5 )
  {
    RtlAcquireWriteLock(a1, &LockHandle);
    if ( (*v2 & 1) != 0 )
    {
      InetInspectReferenceEndpoint(v5, v6);
      *a2 = v6;
    }
    else
    {
      v5 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (__int64)v5;
  }
  else
  {
    *a2 = v6;
    return -1LL;
  }
}
