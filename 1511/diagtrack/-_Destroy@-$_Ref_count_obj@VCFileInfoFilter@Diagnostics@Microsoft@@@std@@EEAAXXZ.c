/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800DCCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CFileInfoFilter>::_Destroy(__int64 a1)
{
  void **v1; // rbx

  v1 = (void **)(a1 + 16);
  std::wstring::_Tidy((void **)(a1 + 104), 1, 0LL);
  std::wstring::_Tidy(v1 + 7, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter((Microsoft::Diagnostics::IFilter *)v1);
}
