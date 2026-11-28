/*
 * XREFs of ??1LanguageFeatureMetadata@@QEAA@XZ @ 0x180127370
 * Callers:
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_enum_PayloadType_____ptr64__::_1_::dtor$2 @ 0x18012627C (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_enum_Payl_ea_18012627C.c)
 *     _CLanguageFeaturesOnDemandSingleton::GetMinimumPayloadStateForBestMatches_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$2 @ 0x18012637D (_CLanguageFeaturesOnDemandSingleton--GetMinimumPayloadStateForBestMatches_std--_Vec_ea_18012637D.c)
 *     _CLanguageFeaturesOnDemandSingleton::IsFeaturePayloadStateLessThan_::_1_::dtor$0 @ 0x1801281F7 (_CLanguageFeaturesOnDemandSingleton--IsFeaturePayloadStateLessThan_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall LanguageFeatureMetadata::~LanguageFeatureMetadata(LanguageFeatureMetadata *this)
{
  std::wstring::_Tidy((_QWORD *)this + 1, 1, 0LL);
}
