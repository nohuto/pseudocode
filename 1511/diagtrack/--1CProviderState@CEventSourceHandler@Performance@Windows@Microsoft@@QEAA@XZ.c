/*
 * XREFs of ??1CProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x1800DB260
 * Callers:
 *     _Microsoft::Diagnostics::CTransition::IsSatisfied_::_1_::dtor$3 @ 0x180094C64 (_Microsoft--Diagnostics--CTransition--IsSatisfied_--_1_--dtor$3.c)
 *     _std::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short___::_Parser_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$0 @ 0x180097B4A (_std--_Parser_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsig_ea_180097B4A.c)
 *     _std::map__GUID_Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_Performance::lessGuid_std::allocator_std::pair__GUID_const__Microsoft::Windows::Performance::CEventSourceHandler::CProviderState_____::operator[]_::_1_::dtor$0 @ 0x1800DE7D2 (_std--map__GUID_Microsoft--Windows--Performance--CEventSourceHandler--CProviderState_Performance.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::CProviderState::~CProviderState(__int64 this)
{
  *(_QWORD *)(this + 24) = 0LL;
  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(this);
}
