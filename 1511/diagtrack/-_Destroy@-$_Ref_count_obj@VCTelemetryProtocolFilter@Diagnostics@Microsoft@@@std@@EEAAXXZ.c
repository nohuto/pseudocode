/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18007B860
 * Callers:
 *     ?_Tidy@?$vector@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x180044B7C (-_Tidy@-$vector@V-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@V.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryProtocolFilter>::_Destroy(__int64 a1)
{
  void **v1; // rbx

  v1 = (void **)(a1 + 16);
  std::wstring::_Tidy((void **)(a1 + 144), 1, 0LL);
  std::wstring::_Tidy(v1 + 11, 1, 0LL);
  std::wstring::_Tidy(v1 + 7, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter((Microsoft::Diagnostics::IFilter *)v1);
}
