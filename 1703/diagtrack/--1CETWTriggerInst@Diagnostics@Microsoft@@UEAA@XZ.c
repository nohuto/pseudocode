/*
 * XREFs of ??1CETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C979C
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::GenerateFlagsField_::_1_::dtor$1 @ 0x180089312 (_Microsoft--Diagnostics--CHeartBeat--GenerateFlagsField_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings_::_1_::dtor$4 @ 0x1800898D6 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--UpdateCloudControllablePropertiesFr_ea_1800898D6.c)
 *     _Microsoft::Diagnostics::CSentinelMonitor::IsCategorySampledIn_::_1_::dtor$0 @ 0x18008A35C (_Microsoft--Diagnostics--CSentinelMonitor--IsCategorySampledIn_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CETWConsumer::AgentEventCallback_::_1_::dtor$5 @ 0x180154D08 (_Microsoft--Diagnostics--CETWConsumer--AgentEventCallback_--_1_--dtor$5.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTriggerInst::~CETWTriggerInst(
        Microsoft::Diagnostics::CETWTriggerInst *this)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 536);
  *((_QWORD *)this + 57) = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 464);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(this);
}
