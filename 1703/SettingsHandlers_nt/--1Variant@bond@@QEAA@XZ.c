/*
 * XREFs of ??1Variant@bond@@QEAA@XZ @ 0x18026E7F0
 * Callers:
 *     _std::_Uninit_def_fill_n_bond::StructDef_____ptr64_unsigned___int64_std::allocator_bond::StructDef__bond::StructDef__::_1_::dtor$7 @ 0x1800493DB (_std--_Uninit_def_fill_n_bond--StructDef_____ptr64_unsigned___int64_std--allocator__ea_1800493DB.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall bond::Variant::~Variant(void **this)
{
  std::wstring::_Tidy(this + 7, 1, 0LL);
  std::string::_Tidy(this + 3, 1, 0LL);
}
