/*
 * XREFs of ??1?$pair@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@QEAA@XZ @ 0x1800DE6B0
 * Callers:
 *     _std::map__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_____::operator[]_::_1_::dtor$1 @ 0x1800DE7DE (_std--map__GUID_Microsoft--Windows--Performance--CEventSourceHandler--CProviderStat_ea_1800DE7DE.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>::~pair<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>(
        __int64 a1)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(a1 + 16);
}
