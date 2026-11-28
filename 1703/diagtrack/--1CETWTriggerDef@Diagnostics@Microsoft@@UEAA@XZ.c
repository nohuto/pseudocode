/*
 * XREFs of ??1CETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C9630
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings_::_1_::dtor$3 @ 0x1800898CA (_Microsoft--Diagnostics--CAsimovSyntheticEvent--UpdateCloudControllablePropertiesFr_ea_1800898CA.c)
 *     _Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef_::_1_::dtor$1 @ 0x18008F052 (_Microsoft--Diagnostics--CETWTriggerDef--CETWTriggerDef_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CETWTriggerDef::CETWTriggerDef_::_1_::dtor$3 @ 0x18008F082 (_Microsoft--Diagnostics--CETWTriggerDef--CETWTriggerDef_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CETWConsumer::EtwEventCallback_::_1_::dtor$2 @ 0x180090AAC (_Microsoft--Diagnostics--CETWConsumer--EtwEventCallback_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CETWConsumer::AgentEventCallback_::_1_::dtor$4 @ 0x180154CFC (_Microsoft--Diagnostics--CETWConsumer--AgentEventCallback_--_1_--dtor$4.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CETWTriggerDef::~CETWTriggerDef(Microsoft::Diagnostics::CETWTriggerDef *this)
{
  std::wstring::_Tidy_deallocate_only((__int64)this + 80);
  *(_QWORD *)this = &Microsoft::Diagnostics::ITriggerDef::`vftable';
  std::wstring::_Tidy_deallocate_only((__int64)this + 8);
}
