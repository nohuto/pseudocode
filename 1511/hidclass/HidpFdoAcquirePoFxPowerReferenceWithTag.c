/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0005A4C
 * Callers:
 *     HidpFdoRegisterWithPoFx @ 0x1C00057B0 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C0013EA0 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0014160 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C0005B04 (WPP_RECORDER_SF_qD.c)
 *     HidpDbgBreak @ 0x1C000F300 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, int a3)
{
  signed __int32 v5; // ebx
  int v6; // edx
  int v7; // r8d

  if ( a2 == 8 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1732));
  }
  else if ( a2 == 4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 1728));
  }
  else
  {
    WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), a2, a3, 44);
    _m_prefetchw((const void *)(a1 + 1724));
    v5 = _InterlockedOr((volatile signed __int32 *)(a1 + 1724), a2);
    WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), v6, v7, 45);
    if ( (v5 & a2) != 0 )
      HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 600), 0LL, 2LL);
}
