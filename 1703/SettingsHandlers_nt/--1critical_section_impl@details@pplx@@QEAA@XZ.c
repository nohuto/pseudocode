/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x180023C90
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64__::_1_::dtor$1 @ 0x1800195AA (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1800195AA.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64_::_CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&___ptr64__::_1_::dtor$2 @ 0x1800195BA (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_1800195BA.c)
 *     _CLanguageLogicSingleton::_CLanguageLogicSingleton_::_1_::dtor$7 @ 0x18001A0E9 (_CLanguageLogicSingleton--_CLanguageLogicSingleton_--_1_--dtor$7.c)
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x18001DCD8 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::CBatterySaverUsageDataSingleton_::_1_::dtor$1 @ 0x180049022 (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--CBatterySaverUsageData_ea_180049022.c)
 *     _CDataLayerBase::CDataLayerBase_::_1_::dtor$0 @ 0x180049130 (_CDataLayerBase--CDataLayerBase_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CEthernetAdapterProperties::_CEthernetAdapterProperties_::_1_::dtor$1 @ 0x1800AD175 (_SystemSettings--DataModel--CEthernetAdapterProperties--_CEthernetAdapterProperties_ea_1800AD175.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::_CWifiAdapterProperties_::_1_::dtor$1 @ 0x1800B7339 (_SystemSettings--DataModel--CWifiAdapterProperties--_CWifiAdapterProperties_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CRegionHome_::_CAsyncListSetting_SystemSettings::DataModel::CRegionHome__::_1_::dtor$1 @ 0x1800D2BDA (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CRegionHom_ea_1800D2BDA.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat_::_CAsyncListSetting_SystemSettings::DataModel::CTimeDateFormat__::_1_::dtor$1 @ 0x1800D2CE2 (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CTimeDateF_ea_1800D2CE2.c)
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$2 @ 0x1800E4934 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$2.c)
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2 @ 0x1800FFCEF (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$2.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$2 @ 0x180100374 (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$2.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char___::_Destroy_::_1_::dtor$1 @ 0x1801076E5 (_std--_Ref_count_obj_Concurrency--details--_Task_completion_event_impl_unsigned_cha_ea_1801076E5.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x180181D91 (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor$4 @ 0x180181FDD (_SystemSettings--Personalization--CLockScreenBackground--_CLockScreenBackground_--_1_--dtor$4.c)
 *     _CDataLayerBase::_CDataLayerBase_::_1_::dtor$0 @ 0x1801E6441 (_CDataLayerBase--_CDataLayerBase_--_1_--dtor$0.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$1 @ 0x180248DAD (_CWcmListener--CWcmListener_--_1_--dtor$1.c)
 *     _CWcmListener::_CWcmListener_::_1_::dtor$1 @ 0x180249022 (_CWcmListener--_CWcmListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
