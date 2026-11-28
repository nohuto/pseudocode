/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0002D80
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0004A60 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 *     HidpSubmitInterruptRead @ 0x1C00075C4 (HidpSubmitInterruptRead.c)
 *     HidpFdoStopIdleForIo @ 0x1C00177B8 (HidpFdoStopIdleForIo.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C0019120 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C00194E0 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C0003050 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C000800C (WPP_RECORDER_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x1C001287C (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C00189D4 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, char a3)
{
  unsigned int v3; // edi
  int v6; // r9d

  v3 = a2;
  if ( a2 == 8 )
  {
    if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1756)) == 1 && *(_QWORD *)(a1 + 1888) )
      SleepstudyHelper_ComponentActive();
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 600), a2, a3, 52);
    return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
  }
  if ( a2 != 4 )
  {
    if ( a2 == 16 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1760));
    }
    else
    {
      if ( a2 == 1 && *(_QWORD *)(a1 + 1896) )
        SleepstudyHelper_ComponentActive();
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 600), a2, a3, 51);
      _m_prefetchw((const void *)(a1 + 1748));
      if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1748), v3) & v3) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
    }
    v6 = 54;
    LOBYTE(a2) = 4;
    goto LABEL_20;
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 1752)) == 1 && *(_QWORD *)(a1 + 1880) )
    SleepstudyHelper_ComponentActive();
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = 53;
    LOBYTE(a2) = 5;
LABEL_20:
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 600), a2, a3, v6);
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 624), 0LL, 2LL);
}
