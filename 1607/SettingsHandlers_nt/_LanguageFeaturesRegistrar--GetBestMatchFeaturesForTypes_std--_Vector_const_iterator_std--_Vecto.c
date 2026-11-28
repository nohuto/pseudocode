/*
 * XREFs of _LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor$0 @ 0x180132AF8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ @ 0x180127A2C (--1-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA@XZ.c)
 */

__int64 __fastcall LanguageFeaturesRegistrar::GetBestMatchFeaturesForTypes_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_enum_PayloadType________::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return std::vector<CbsLanguageFeature>::~vector<CbsLanguageFeature>(*(_QWORD *)(a2 + 104));
  }
  return result;
}
