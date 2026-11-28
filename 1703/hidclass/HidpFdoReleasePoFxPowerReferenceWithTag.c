/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002FC0
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C000730C (HidpSubmitInterruptRead.c)
 *     HidpFdoSetIoStateToPass @ 0x1C0007C88 (HidpFdoSetIoStateToPass.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0008570 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0016C90 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C001701C (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoStopIdleForIo @ 0x1C0017124 (HidpFdoStopIdleForIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C00176A0 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C00179C4 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0018A40 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C00030A0 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0007E18 (WPP_RECORDER_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C00181E4 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, int a3)
{
  int v3; // edi
  int v6; // r9d

  v3 = a2;
  if ( a2 != 8 )
  {
    if ( a2 == 4 )
    {
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1744)) < 0 )
        return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 616), 0LL, 2LL);
      v6 = 55;
      LOBYTE(a2) = 5;
    }
    else
    {
      if ( a2 == 16 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1752)) < 0 )
          return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      }
      else
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 592), a2, a3, 53);
        a2 = ~v3;
        _m_prefetchw((const void *)(a1 + 1740));
        if ( (v3 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1740), ~v3)) != v3 )
          return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      }
      v6 = 56;
      LOBYTE(a2) = 4;
    }
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 592), a2, a3, v6);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 616), 0LL, 2LL);
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1748)) >= 0 )
  {
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 592), 8, a3, 54);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 616), 0LL, 2LL);
  }
  return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
}
