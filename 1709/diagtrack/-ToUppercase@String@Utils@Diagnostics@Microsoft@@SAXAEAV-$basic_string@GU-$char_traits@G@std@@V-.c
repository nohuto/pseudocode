/*
 * XREFs of ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003D528
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B7A0 (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x18008F4F0 (-UpdateOneSettingsWnf@SettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_s.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x1800EE094 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall Microsoft::Diagnostics::Utils::String::ToUppercase(char *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  unsigned __int64 v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx

  v1 = a1;
  v2 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    v2 = *(char **)a1;
    a1 = *(char **)a1;
  }
  v3 = (unsigned __int64)&a1[2 * *((_QWORD *)v1 + 2)];
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v4 = 0LL;
  v5 = (v3 - (unsigned __int64)v1 + 1) >> 1;
  if ( (unsigned __int64)v1 > v3 )
    v5 = 0LL;
  if ( v5 )
  {
    v6 = v1 - v2;
    do
    {
      LOWORD(v3) = towupper(*(_WORD *)&v2[v6]);
      ++v4;
      *(_WORD *)v2 = v3;
      v2 += 2;
    }
    while ( v4 != v5 );
  }
  return v3;
}
