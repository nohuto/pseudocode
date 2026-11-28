/*
 * XREFs of ??1?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAA@XZ @ 0x18007DB34
 * Callers:
 *     _Microsoft::Diagnostics::CMSAUserIdentityProvider::QueryPuidTicketForMsaIds_::_1_::dtor$20 @ 0x1800544BF (_Microsoft--Diagnostics--CMSAUserIdentityProvider--QueryPuidTicketForMsaIds_--_1_--dtor$20.c)
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$4 @ 0x18005798E (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::CETWTrigger::CETWTrigger_::_1_::dtor$2_0 @ 0x180057A04 (_Microsoft--Diagnostics--CETWTrigger--CETWTrigger_--_1_--dtor$2_0.c)
 *     _Microsoft::Diagnostics::CSettingsManager::ParseSettings_::_1_::dtor$27 @ 0x1800A319E (_Microsoft--Diagnostics--CSettingsManager--ParseSettings_--_1_--dtor$27.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::shared_ptr<std::wstring>::~shared_ptr<std::wstring>(__int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
