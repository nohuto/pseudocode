/*
 * XREFs of ??1UserLanguages@@QEAA@XZ @ 0x18011ACD4
 * Callers:
 *     _CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton_::_1_::dtor$3 @ 0x1800176DF (_CLanguageFeaturesOnDemandSingleton--CLanguageFeaturesOnDemandSingleton_--_1_--dtor$3.c)
 *     _std::_Regex_traits_unsigned_short_::transform_primary_unsigned_short_const_____ptr64__::_1_::dtor$1 @ 0x18011981C (_std--_Regex_traits_unsigned_short_--transform_primary_unsigned_short_const_____ptr_ea_18011981C.c)
 *     _std::_Regex_traits_unsigned_short_::transform_primary_std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$1 @ 0x180119977 (_std--_Regex_traits_unsigned_short_--transform_primary_std--_String_iterator_std--__ea_180119977.c)
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$2 @ 0x180119D28 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_180119D28.c)
 *     _std::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short___::_Parser_unsigned_short_const_____ptr64_unsigned_short_std::regex_traits_unsigned_short____::_1_::dtor$1 @ 0x180119E2B (_std--_Parser_unsigned_short_const_____ptr64_unsigned_short_std--regex_traits_unsigned_short___-.c)
 *     _TokenInfo::TokenInfo_::_1_::dtor$0 @ 0x18011A8D5 (_TokenInfo--TokenInfo_--_1_--dtor$0.c)
 *     __lambda_c96991602266bb4e54992564dc7f1f86_::operator()_::_1_::dtor$0 @ 0x18011B4AB (__lambda_c96991602266bb4e54992564dc7f1f86_--operator()_--_1_--dtor$0.c)
 *     _UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor$2 @ 0x18011D5E0 (_UserLanguages--GetUserSIDsUnderSystemProtectedUserData_--_1_--dtor$2.c)
 *     _LanguageFeaturesRegistrar::LanguageFeaturesRegistrar_7__::_1_::dtor$5 @ 0x180125CF8 (_LanguageFeaturesRegistrar--LanguageFeaturesRegistrar_7__--_1_--dtor$5.c)
 *     _LanguageFeaturesRegistrar::VectorFromRange_enum_PayloadType_const_____ptr64__::_1_::dtor$0 @ 0x18012662E (_LanguageFeaturesRegistrar--VectorFromRange_enum_PayloadType_const_____ptr64__--_1_--dtor$0.c)
 *     _std::swap_LanguageFeaturesRegistrar__::_1_::dtor$1 @ 0x18012724A (_std--swap_LanguageFeaturesRegistrar__--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::CLanguageFeaturesOnDemandHandler_::_1_::dtor$4 @ 0x1801464E5 (_SystemSettings--DataModel--CLanguageFeaturesOnDemandHandler--CLanguageFeaturesOnDe_ea_1801464E5.c)
 *     _SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::_CLanguageFeaturesOnDemandHandler_::_1_::dtor$3 @ 0x180146628 (_SystemSettings--DataModel--CLanguageFeaturesOnDemandHandler--_CLanguageFeaturesOnD_ea_180146628.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlots_::_1_::dtor$5 @ 0x18015E31E (_SystemSettings--Personalization--LockScreenStatusAppList--RefreshSlots_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall UserLanguages::~UserLanguages(UserLanguages *this)
{
  std::vector<_GUID>::_Tidy(this);
}
