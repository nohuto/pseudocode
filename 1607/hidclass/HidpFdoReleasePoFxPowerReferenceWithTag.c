/*
 * XREFs of HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0014050
 * Callers:
 *     HidpIrpMajorWrite @ 0x1C0001270 (HidpIrpMajorWrite.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoSetIoStateToPass @ 0x1C0005F94 (HidpFdoSetIoStateToPass.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012F20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSetIoStateToFailAndFlushSentIo @ 0x1C00132F8 (HidpFdoSetIoStateToFailAndFlushSentIo.c)
 *     PowerDelayedCancelRoutine @ 0x1C00137C0 (PowerDelayedCancelRoutine.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0013CD4 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HIDSM_ReleasingPowerReferenceWithWakePending @ 0x1C0014940 (HIDSM_ReleasingPowerReferenceWithWakePending.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C000619C (WPP_RECORDER_SF_qD.c)
 *     HidpDbgBreak @ 0x1C000FAEC (HidpDbgBreak.c)
 */

BOOLEAN __fastcall HidpFdoReleasePoFxPowerReferenceWithTag(__int64 a1, int a2, int a3, int a4)
{
  const char *v6; // rcx
  signed __int32 v8; // ebx
  int v9; // r8d

  switch ( a2 )
  {
    case 8:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1732)) < 0 )
      {
        v6 = "A PoFx reference is being released for IO even though none are pending";
        return HidpDbgBreak(v6, a2, a3, a4);
      }
      break;
    case 4:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1728)) < 0 )
      {
        v6 = "A PoFx reference is being released for ResetIdleTimer even though none are pending";
        return HidpDbgBreak(v6, a2, a3, a4);
      }
      break;
    case 16:
      if ( _InterlockedDecrement((volatile signed __int32 *)(a1 + 1736)) < 0 )
      {
        v6 = "A PoFx reference is being released for client request even though none are pending";
        return HidpDbgBreak(v6, a2, a3, a4);
      }
      break;
    default:
      WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), a2, a3, 48);
      _m_prefetchw((const void *)(a1 + 1724));
      v8 = _InterlockedAnd((volatile signed __int32 *)(a1 + 1724), ~a2);
      WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), ~a2, v9, 49);
      if ( (a2 & v8) != a2 )
      {
        v6 = "A PoFx is being released for a reason for which there is none pending";
        return HidpDbgBreak(v6, a2, a3, a4);
      }
      break;
  }
  return PoFxIdleComponent(*(_QWORD *)(a1 + 600), 0LL, 2LL);
}
