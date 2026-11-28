/*
 * XREFs of ?_UpdateRingSetting@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEBGW4FlightingTelemetryFlags@@@Z @ 0x1801E6604
 * Callers:
 *     ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E5820 (-SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E5BD4 (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801E6080 (-_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x18004D43C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180052CB4 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StartGenericAsyncWork@?$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAXPEAVCSettingBase@23@@Z @ 0x18008EB00 (-StartGenericAsyncWork@-$CGenericAsyncHelper@VCListSetting@DataModel@SystemSettings@@@DataModel@.c)
 *     ?GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF80 (-GetInstance@CPilotStateManagerSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E25A0 (-IsInternetConnected@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     ??$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetryClass@@SAXAEAPEBGAEAW4FlightingTelemetryFlags@@$$QEA_N@Z @ 0x1801E46C8 (--$FlightSettingsOnlineRingChange@AEAPEBGAEAW4FlightingTelemetryFlags@@_N@FlightSettingsTelemetr.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_UpdateRingSetting(__int64 a1, WCHAR *a2, int a3)
{
  int v6; // eax
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v8; // rcx
  SystemSettings::DataModel::CPilotStateManagerSingleton *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  bool IsInternetConnected; // [rsp+40h] [rbp+8h] BYREF
  WCHAR *v13; // [rsp+48h] [rbp+10h] BYREF
  int v14; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(a1 + 400, (__int64)&v15);
  v6 = StringCchCopyW((unsigned __int16 *)(a1 + 440), 0x104uLL, (size_t *)a2);
  *(_DWORD *)(a1 + 960) = a3;
  v7 = v6;
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  if ( v7 >= 0 )
  {
    SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CListSetting>::StartGenericAsyncWork(
      a1,
      a1);
    SystemSettings::DataModel::CPilotStateManagerSingleton::GetInstance(v8);
    IsInternetConnected = SystemSettings::DataModel::CPilotStateManagerSingleton::IsInternetConnected(v9);
    FlightSettingsTelemetryClass::FlightSettingsOnlineRingChange<unsigned short const * &,enum FlightingTelemetryFlags &,bool>(
      (LPCWSTR *)&v13,
      &v14,
      (__int64)&IsInternetConnected);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return (unsigned int)v7;
}
