/*
 * XREFs of HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00060DC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoRegisterWithPoFx @ 0x1C0005768 (HidpFdoRegisterWithPoFx.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
 *     HIDSM_AcquiringPowerReference @ 0x1C0014840 (HIDSM_AcquiringPowerReference.c)
 *     HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0014B40 (HIDSM_WaitingForRequiredCallbackOrWaitWake.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x1C000619C (WPP_RECORDER_SF_qD.c)
 *     HidpDbgBreak @ 0x1C000FAEC (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoAcquirePoFxPowerReferenceWithTag(__int64 a1, unsigned int a2, int a3)
{
  signed __int32 v5; // ebx
  int v6; // edx
  int v7; // r8d

  switch ( a2 )
  {
    case 8u:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1732));
      break;
    case 4u:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1728));
      break;
    case 0x10u:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 1736));
      break;
    default:
      WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), a2, a3, 46);
      _m_prefetchw((const void *)(a1 + 1724));
      v5 = _InterlockedOr((volatile signed __int32 *)(a1 + 1724), a2);
      WPP_RECORDER_SF_qD(*(_QWORD *)(a1 + 592), v6, v7, 47);
      if ( (v5 & a2) != 0 )
        HidpDbgBreak("A PoFx reference is being acquired for a reason for which there is already a reference acquired");
      break;
  }
  return PoFxActivateComponent(*(_QWORD *)(a1 + 600), 0LL, 2LL);
}
