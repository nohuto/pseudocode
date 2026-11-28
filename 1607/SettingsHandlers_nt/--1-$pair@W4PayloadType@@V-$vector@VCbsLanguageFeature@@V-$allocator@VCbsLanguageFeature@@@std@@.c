/*
 * XREFs of ??1?$pair@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@QEAA@XZ @ 0x18013412C
 * Callers:
 *     _std::map_enum_PayloadType_std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature____std::less_enum_PayloadType__std::allocator_std::pair_enum_PayloadType_const__std::vector_CbsLanguageFeature_std::allocator_CbsLanguageFeature_________::operator[]_::_1_::dtor$1 @ 0x180134356 (_std--map_enum_PayloadType_std--vector_CbsLanguageFeature_std--allocator_CbsLanguag_ea_180134356.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<enum PayloadType,std::vector<CbsLanguageFeature>>::~pair<enum PayloadType,std::vector<CbsLanguageFeature>>(
        __int64 a1)
{
  std::vector<CbsLanguageFeature>::_Tidy(a1 + 8);
}
