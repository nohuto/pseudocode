/*
 * XREFs of ??1critical_section_impl@details@pplx@@QEAA@XZ @ 0x1800193EC
 * Callers:
 *     ??1_Init_locks@std@@QEAA@XZ @ 0x180018AA0 (--1_Init_locks@std@@QEAA@XZ.c)
 *     _CDataLayerBase::CDataLayerBase_::_1_::dtor$0 @ 0x180044900 (_CDataLayerBase--CDataLayerBase_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CEthernetAdapterProperties::_CEthernetAdapterProperties_::_1_::dtor$1 @ 0x180099759 (_SystemSettings--DataModel--CEthernetAdapterProperties--_CEthernetAdapterProperties_ea_180099759.c)
 *     _SystemSettings::DataModel::CWifiAdapterProperties::_CWifiAdapterProperties_::_1_::dtor$1 @ 0x1800A317D (_SystemSettings--DataModel--CWifiAdapterProperties--_CWifiAdapterProperties_--_1_--dtor$1.c)
 *     _Concurrency::details::_Task_impl_base::__Task_impl_base_::_1_::dtor$2 @ 0x1800CA064 (_Concurrency--details--_Task_impl_base--__Task_impl_base_--_1_--dtor$2.c)
 *     _pplx::details::_CancellationTokenState::_CancellationTokenState_::_1_::dtor$2 @ 0x18012C353 (_pplx--details--_CancellationTokenState--_CancellationTokenState_--_1_--dtor$2.c)
 *     _pplx::details::_CancellationTokenState::__CancellationTokenState_::_1_::dtor$2 @ 0x18012C87C (_pplx--details--_CancellationTokenState--__CancellationTokenState_--_1_--dtor$2.c)
 *     _std::_Ref_count_obj_Concurrency::details::_Task_completion_event_impl_unsigned_char___::_Destroy_::_1_::dtor$1 @ 0x180132E75 (_std--_Ref_count_obj_Concurrency--details--_Task_completion_event_impl_unsigned_cha_ea_180132E75.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground_::_1_::dtor$4 @ 0x180158FFD (_SystemSettings--Personalization--CLockScreenBackground--CLockScreenBackground_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::CLockScreenBackground::_CLockScreenBackground_::_1_::dtor$4 @ 0x1801591E9 (_SystemSettings--Personalization--CLockScreenBackground--_CLockScreenBackground_--_1_--dtor$4.c)
 *     _CWcmListener::CWcmListener_::_1_::dtor$1 @ 0x180204DB5 (_CWcmListener--CWcmListener_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall pplx::details::critical_section_impl::~critical_section_impl(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
