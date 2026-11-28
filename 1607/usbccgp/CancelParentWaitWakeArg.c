/*
 * XREFs of CancelParentWaitWakeArg @ 0x1C00124D8
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C000F9B4 (PrepareParentFDOForRemove.c)
 *     HandleFdoStop @ 0x1C0010770 (HandleFdoStop.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C0004390 (WPP_RECORDER_SF_q.c)
 */

void __fastcall CancelParentWaitWakeArg(__int64 a1, int a2)
{
  _IRP *v3; // rbx

  if ( a2 )
  {
    v3 = (_IRP *)_InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    if ( v3 )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 1376),
        a2,
        3,
        31,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        (char)v3);
      IoCancelIrp(v3);
      if ( _InterlockedExchange((volatile __int32 *)(a1 + 396), 1) )
        IofCompleteRequest(v3, 0);
    }
  }
  else
  {
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), 4, 3, 32, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  }
}
