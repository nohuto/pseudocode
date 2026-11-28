/*
 * XREFs of ??1?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x1800C9508
 * Callers:
 *     _Microsoft::Diagnostics::CHeartBeat::GenerateFlagsField_::_1_::dtor$0 @ 0x180089306 (_Microsoft--Diagnostics--CHeartBeat--GenerateFlagsField_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings_::_1_::dtor$0 @ 0x1800898B2 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--UpdateCloudControllablePropertiesFromSettings_--.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$6 @ 0x18008994D (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$7 @ 0x180089960 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent_::_1_::dtor$8 @ 0x180089973 (_Microsoft--Diagnostics--CAsimovSyntheticEvent--CAsimovSyntheticEvent_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ParseSettingsPass_::_1_::dtor$27 @ 0x18008E3B2 (_Microsoft--Diagnostics--CSettingsManager--ParseSettingsPass_--_1_--dtor$27.c)
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$20 @ 0x18008FBE8 (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$1 @ 0x18009072C (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$5 @ 0x180090778 (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$6 @ 0x18009078B (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$7 @ 0x18009079E (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ITriggerInst::_ITriggerInst_::_1_::dtor$8 @ 0x1800907B1 (_Microsoft--Diagnostics--ITriggerInst--_ITriggerInst_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromHost_::_1_::dtor$4 @ 0x1800F00D7 (_Microsoft--Diagnostics--CSettingsManager--LoadSettingsFromHost_--_1_--dtor$4.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<std::wstring const>::~shared_ptr<std::wstring const>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
