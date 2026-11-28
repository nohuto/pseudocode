/*
 * XREFs of ??1?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@UCaseInsensitiveEqualToPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@XZ @ 0x1800C4E68
 * Callers:
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$10 @ 0x18008D469 (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$11 @ 0x18008D47C (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$10 @ 0x18008E011 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$11 @ 0x18008E040 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$11.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?clear@?$list@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXXZ @ 0x18000CBFC (-clear@-$list@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$basi.c)
 */

void __fastcall std::unordered_set<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::wstring>>::~unordered_set<std::wstring,std::hash<std::wstring>,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::wstring>>(
        void **a1)
{
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy((__int64)(a1 + 2));
  std::list<std::wstring>::clear((__int64)a1);
  operator delete(*a1);
}
