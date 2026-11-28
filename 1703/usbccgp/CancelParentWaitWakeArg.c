/*
 * XREFs of CancelParentWaitWakeArg @ 0x1C0011FCC
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C000F458 (PrepareParentFDOForRemove.c)
 *     HandleFdoStop @ 0x1C00101C8 (HandleFdoStop.c)
 *     CheckParentWaitWake @ 0x1C0012180 (CheckParentWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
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
        *(_QWORD *)(a1 + 1368),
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
    WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), 4, 3, 32, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  }
}
