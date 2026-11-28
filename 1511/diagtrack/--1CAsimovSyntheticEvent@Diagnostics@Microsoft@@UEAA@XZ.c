/*
 * XREFs of ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180066CEC
 * Callers:
 *     ?LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x1800072CC (-LogStateToSynthetic@CAuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInformationPackage@23@@Z @ 0x180049AB0 (-GetEventInformation@CTdhFacade@Diagnostics@Microsoft@@QEAAJPEAU_EVENT_RECORD@@AEAVCEventInforma.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800686FC (-LogNetworkActivationEvent@PdcNetworkActivation@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006973C (-Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@@Z @ 0x18007BC4C (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 *     ?LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z @ 0x18007D524 (-LogSynthetic@CHeartBeat@Diagnostics@Microsoft@@AEAAJ_KAEBUHeartBeatCounters@23@@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     ??_ECAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180084160 (--_ECAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1800853D4 (-PerformAbnormalShutdownCheck@COsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 *     _Microsoft::Diagnostics::CAuthorizationInfo::LogStateToSynthetic_::_1_::dtor$0 @ 0x18008D5CF (_Microsoft--Diagnostics--CAuthorizationInfo--LogStateToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::BatteryQuotaExceeded_::_1_::dtor$1 @ 0x18008FE22 (_Microsoft--Diagnostics--CSystemStateManager--BatteryQuotaExceeded_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$17 @ 0x180093880 (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CTdhFacade::GetEventInformation_::_1_::dtor$5 @ 0x18009398C (_Microsoft--Diagnostics--CTdhFacade--GetEventInformation_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploadScenario_::_1_::dtor$5 @ 0x1800958DC (_Microsoft--Diagnostics--CAsimovUploader--UploadScenario_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::PdcNetworkActivation::LogNetworkActivationEvent_::_1_::dtor$0 @ 0x1800963E5 (_Microsoft--Diagnostics--PdcNetworkActivation--LogNetworkActivationEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CLatencyData::Fire_::_1_::dtor$1 @ 0x18009674D (_Microsoft--Diagnostics--CLatencyData--Fire_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWConsumer::LogDroppedTrigger_::_1_::dtor$7 @ 0x180098190 (_Microsoft--Diagnostics--CETWConsumer--LogDroppedTrigger_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CHeartBeat::LogSynthetic_::_1_::dtor$0 @ 0x180098303 (_Microsoft--Diagnostics--CHeartBeat--LogSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream_::_1_::dtor$3 @ 0x18009859E (_Microsoft--Diagnostics--CAsimovUploader--TryAddToInfoStream_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::COsEvents::PerformAbnormalShutdownCheck_::_1_::dtor$1 @ 0x1800990A6 (_Microsoft--Diagnostics--COsEvents--PerformAbnormalShutdownCheck_--_1_--dtor$1.c)
 *     ?LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800C40C8 (-LogSynthetic@CConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 *     _Microsoft::Diagnostics::CConnectivityHeartBeat::LogSynthetic_::_1_::dtor$0 @ 0x1800C42D2 (_Microsoft--Diagnostics--CConnectivityHeartBeat--LogSynthetic_--_1_--dtor$0.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(void **this)
{
  std::wstring::_Tidy(this + 18, 1, 0LL);
  std::wstring::_Tidy(this + 12, 1, 0LL);
  std::wstring::_Tidy(this + 8, 1, 0LL);
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent(this);
}
