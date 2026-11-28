/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0002F30
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C00075C4 (HidpSubmitInterruptRead.c)
 *     HidpFdoSetIoStateToPass @ 0x1C0007F58 (HidpFdoSetIoStateToPass.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0008680 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0017320 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00176B0 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     HidpFdoStopIdleForIo @ 0x1C00177B8 (HidpFdoStopIdleForIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C0017E10 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0018134 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0019270 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0003050 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C000800C (WPP_RECORDER_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C00189D4 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, char a3)
{
  int v3; // edi
  int v5; // eax
  int v7; // eax
  int v8; // r9d

  v3 = a2;
  if ( a2 != 8 )
  {
    if ( a2 == 4 )
    {
      v7 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1752));
      if ( v7 < 0 )
        return HidpDbgBreak("A PoFx reference is being released for ResetIdleTimer even though none are pending");
      if ( !v7 && *(_QWORD *)(a1 + 1880) )
        SleepstudyHelper_ComponentInactive();
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
      v8 = 57;
      LOBYTE(a2) = 5;
    }
    else
    {
      if ( a2 == 16 )
      {
        if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1760)) < 0 )
          return HidpDbgBreak("A PoFx reference is being released for client request even though none are pending");
      }
      else
      {
        if ( a2 == 1 && *(_QWORD *)(a1 + 1896) )
          SleepstudyHelper_ComponentInactive();
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 600), a2, a3, 55);
        a2 = ~v3;
        _m_prefetchw((const void *)(a1 + 1748));
        if ( (v3 & _InterlockedAnd((volatile signed __int32 *)(a1 + 1748), ~v3)) != v3 )
          return HidpDbgBreak("A PoFx is being released for a reason for which there is none pending");
      }
      v8 = 58;
      LOBYTE(a2) = 4;
    }
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 600), a2, a3, v8);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  v5 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 1756));
  if ( v5 >= 0 )
  {
    if ( !v5 )
    {
      if ( *(_QWORD *)(a1 + 1888) )
        SleepstudyHelper_ComponentInactive();
    }
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 600), a2, a3, 56);
    return PoFxIdleComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  return HidpDbgBreak("A PoFx reference is being released for IO even though none are pending");
}
