/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCTelemetryProtocolFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E24F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CTelemetryProtocolFilter>::_Destroy(__int64 a1)
{
  Microsoft::Diagnostics::IFilter *v1; // rbx

  v1 = (Microsoft::Diagnostics::IFilter *)(a1 + 16);
  std::wstring::_Tidy((_QWORD *)(a1 + 144), 1, 0LL);
  std::wstring::_Tidy((_QWORD *)v1 + 11, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)v1 + 7, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter(v1);
}
