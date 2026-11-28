/*
 * XREFs of FlpFlushQueuedPmRemoveOids @ 0x1C009C9D8
 * Callers:
 *     FlpSetIpAddress @ 0x1C0081AFC (FlpSetIpAddress.c)
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlPnpEvent @ 0x1C009A8AC (FlPnpEvent.c)
 *     FlpSetDirectTcpPattern @ 0x1C017CBDC (FlpSetDirectTcpPattern.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpSetArpNDOffload @ 0x1C0081D60 (FlpSetArpNDOffload.c)
 *     FlpNdisRequestUnderReference @ 0x1C009AD68 (FlpNdisRequestUnderReference.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     FlpSetAddressWolPattern @ 0x1C017D954 (FlpSetAddressWolPattern.c)
 */

void __fastcall FlpFlushQueuedPmRemoveOids(__int64 a1)
{
  int v2; // esi
  unsigned int *v3; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // ecx
  int v6; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v8[56]; // [rsp+58h] [rbp-50h] BYREF

  memset(v8, 0, sizeof(v8));
  v2 = 0;
  RtlAcquireWriteLock(a1 + 40, &LockHandle);
  while ( *(_QWORD *)(a1 + 848) )
  {
    v3 = *(unsigned int **)(a1 + 848);
    if ( v3 )
    {
      *(_QWORD *)(a1 + 848) = *(_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v4 = v3[4];
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          goto LABEL_12;
        v6 = FlpNdisRequestUnderReference(a1, 0, 1u, v3[2], (__int64)(v3 + 3), 4, 0LL);
      }
      else
      {
        *(_DWORD *)&v8[52] = v3[3];
        v6 = FlpSetArpNDOffload(a1, *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL), v3[2], (__int128 *)v8);
      }
    }
    else
    {
      *(_DWORD *)&v8[52] = v3[3];
      v6 = FlpSetAddressWolPattern(a1, *(unsigned __int16 *)(*(_QWORD *)(a1 + 32) + 92LL), v3[2], v8);
    }
    v2 = v6;
LABEL_12:
    if ( v2 < 0
      && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids,
        *(unsigned int *)(a1 + 936),
        v2);
    }
    ExFreePoolWithTag(v3, 0);
    RtlAcquireWriteLock(a1 + 40, &LockHandle);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
