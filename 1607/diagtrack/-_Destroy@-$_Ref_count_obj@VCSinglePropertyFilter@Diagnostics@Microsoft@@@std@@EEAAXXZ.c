/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCSinglePropertyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E2480
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ @ 0x1800E253C (-_Tidy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXXZ.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CSinglePropertyFilter>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::IFilter *v1; // rbx

  v1 = (Microsoft::Diagnostics::IFilter *)(a1 + 16);
  std::wstring::_Tidy((_QWORD *)(a1 + 224), 1, 0LL);
  std::wstring::_Tidy((_QWORD *)v1 + 21, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)v1 + 16, 1, 0LL);
  std::vector<PropertyKey>::_Tidy((char *)v1 + 104);
  std::wstring::_Tidy((_QWORD *)v1 + 8, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter(v1);
}
