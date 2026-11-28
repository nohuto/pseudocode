/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D3C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0007FF8 (HidpFdoRegisterWithPoFx.c)
 *     HidpFdoStopIdleForIo @ 0x1C0017124 (HidpFdoStopIdleForIo.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C0018920 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0018D10 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDqDLlll @ 0x1C00030A0 (WPP_RECORDER_SF_qLDqDLlll.c)
 *     WPP_RECORDER_SF_qLDDLlll @ 0x1C0007E18 (WPP_RECORDER_SF_qLDDLlll.c)
 *     HidpDbgBreak @ 0x1C0012894 (HidpDbgBreak.c)
 *     WPP_RECORDER_SF_qLDD @ 0x1C00181E4 (WPP_RECORDER_SF_qLDD.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // edi
  int v5; // r9d
  __int64 v7; // [rsp+20h] [rbp-58h]

  v4 = a2;
  if ( a2 == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1748));
    WPP_RECORDER_SF_qLDqDLlll(*(_QWORD *)(a1 + 592), *(_DWORD *)(a1 + 1740), a3, 0x32u, v7);
  }
  else
  {
    if ( a2 == 4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1744));
      if ( !LOWORD(WPP_GLOBAL_Control->DeviceType) )
        return PoFxActivateComponent(*(_QWORD *)(a1 + 616), 0LL, 2LL);
      v5 = 51;
      LOBYTE(a2) = 5;
    }
    else
    {
      if ( a2 == 16 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1752));
      }
      else
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLDD(*(_QWORD *)(a1 + 592), a2, a3, 49);
        _m_prefetchw((const void *)(a1 + 1740));
        if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 1740), v4) & v4) != 0 )
          HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
      }
      v5 = 52;
      LOBYTE(a2) = 4;
    }
    WPP_RECORDER_SF_qLDDLlll(*(_QWORD *)(a1 + 592), a2, a3, v5);
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 616), 0LL, 2LL);
}
