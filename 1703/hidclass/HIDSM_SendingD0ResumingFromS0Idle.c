/*
 * XREFs of HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0018AD0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoUpdatePdosInStableState @ 0x1C0007568 (HidpFdoUpdatePdosInStableState.c)
 *     WPP_RECORDER_SF_q @ 0x1C0007F28 (WPP_RECORDER_SF_q.c)
 */

__int64 __fastcall HIDSM_SendingD0ResumingFromS0Idle(__int64 a1)
{
  __int64 Context; // rbx

  Context = *(_QWORD *)(a1 + 960);
  WPP_RECORDER_SF_q(
    *(_QWORD *)(Context + 592),
    4,
    9,
    51,
    (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
    *(_QWORD *)Context);
  PoRequestPowerIrp(
    *(PDEVICE_OBJECT *)Context,
    2u,
    (POWER_STATE)1,
    (PREQUEST_POWER_COMPLETE)HidpFdoPowerUpForS0IdlePoCompletion,
    (PVOID)Context,
    0LL);
  HidpFdoUpdatePdosInStableState(Context, 0);
  return 1000LL;
}
