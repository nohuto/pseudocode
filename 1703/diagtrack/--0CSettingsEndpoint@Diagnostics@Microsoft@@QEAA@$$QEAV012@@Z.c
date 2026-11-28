/*
 * XREFs of ??0CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800078DC
 * Callers:
 *     ??$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@0@$$QEAVCSettingsEndpoint@Diagnostics@Microsoft@@@Z @ 0x1800074EC (--$make_unique@VCSettingsEndpoint@Diagnostics@Microsoft@@V123@@std@@YA-AV-$unique_ptr@VCSettings.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::CSettingsEndpoint(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a1, a2);
  std::wstring::wstring(a1 + 32, a2 + 32);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 64);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 68);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  std::wstring::wstring(a1 + 80, a2 + 80);
  std::wstring::wstring(a1 + 112, a2 + 112);
  *(_DWORD *)(a1 + 144) = *(_DWORD *)(a2 + 144);
  *(_QWORD *)(a1 + 152) = *(_QWORD *)(a2 + 152);
  *(_BYTE *)(a1 + 160) = *(_BYTE *)(a2 + 160);
  *(_BYTE *)(a1 + 161) = *(_BYTE *)(a2 + 161);
  *(_BYTE *)(a1 + 162) = *(_BYTE *)(a2 + 162);
  *(_BYTE *)(a1 + 163) = *(_BYTE *)(a2 + 163);
  return a1;
}
