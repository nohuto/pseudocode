/*
 * XREFs of ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801BB268
 * Callers:
 *     ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BA420 (-SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BA7FC (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801BACCC (-_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18001A85C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE9F8 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801B73C8 (-IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x1801B78D0 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@Data.c)
 *     ??$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingAdminFlowFlags@@$$QEA_N@Z @ 0x1801B91C8 (--$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingAdminFlowFlags@@_N@FlightSettingsTelemetr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  int v6; // eax
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v8; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool IsInternetConnected; // [rsp+40h] [rbp+8h] BYREF
  LPCWSTR v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 384, (__int64)&v15);
  v6 = StringCchCopyW((unsigned __int16 *)(a1 + 424), 0x104uLL, (const unsigned __int16 *)a2);
  *(_DWORD *)(a1 + 944) = a3;
  v7 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  if ( v7 >= 0 )
  {
    SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CBoolSetting_False>::StartGenericAsyncWork(
      a1,
      a1);
    SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v8);
    IsInternetConnected = SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(v9);
    FlightSettingsTelemetryClass::FlightSettingsOnlineRingChange<unsigned short const * &,enum FlightingAdminFlowFlags &,bool>(
      &v13,
      &v14,
      (__int64)&IsInternetConnected);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      361LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return (unsigned int)v7;
}
