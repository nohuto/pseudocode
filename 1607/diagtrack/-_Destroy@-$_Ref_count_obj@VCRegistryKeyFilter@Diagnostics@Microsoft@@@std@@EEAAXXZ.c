/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCRegistryKeyFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E2400
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CRegistryKeyFilter>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::IFilter *v1; // rbx

  v1 = (Microsoft::Diagnostics::IFilter *)(a1 + 16);
  std::wstring::_Tidy((_QWORD *)(a1 + 152), 1, 0LL);
  std::wstring::_Tidy((_QWORD *)v1 + 12, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)v1 + 8, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter(v1);
}
