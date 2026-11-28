/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C00137C0
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002870 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoSetIoStateToPass @ 0x1C0007204 (HidpFdoSetIoStateToPass.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012728 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00129E8 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C0012FA0 (PowerDelayedCancelRoutine.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0013FA0 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0005B04 (WPP_RECORDER_SF_qD.c)
 *     HidpDbgBreak @ 0x1C000F300 (HidpDbgBreak.c)
 */

BOOLEAN __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, int a3, int a4)
{
  const char *v6; // rcx
  signed __int32 v8; // ebx
  int v9; // r8d

  if ( a2 == 8 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1732)) < 0 )
    {
      v6 = "A PoFx reference is being released for IO even though none are pending";
      return HidpDbgBreak(v6, a2, a3, a4);
    }
  }
  else if ( a2 == 4 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1728)) < 0 )
    {
      v6 = "A PoFx reference is being released for ResetIdleTimer even though none are pending";
      return HidpDbgBreak(v6, a2, a3, a4);
    }
  }
  else
  {
    WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), a2, a3, 46);
    _m_prefetchw((const void *)(a1 + 1724));
    v8 = _InterlockedAnd((volatile signed __int32 *)(a1 + 1724), ~a2);
    WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), ~a2, v9, 47);
    if ( (a2 & v8) != a2 )
    {
      v6 = "A PoFx is being released for a reason for which there is none pending";
      return HidpDbgBreak(v6, a2, a3, a4);
    }
  }
  return PoFxIdleComponent(*(_QWORD *)(a1 + 600), 0LL, 2LL);
}
