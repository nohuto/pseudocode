/*
 * XREFs of ?ToUppercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BC9C
 * Callers:
 *     ?NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18005BAAC (-NormalizeToBracelessUppercaseGuidString@String@Utils@Diagnostics@Microsoft@@SA_NAEAV-$basic_str.c)
 *     ?UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@@std@@@Z @ 0x1800F1A98 (-UpdateOneSettingsWnf@CSettingsManager@Diagnostics@Microsoft@@AEAAXAEBV-$unordered_map@V-$basic_.c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

wint_t __fastcall Microsoft::Diagnostics::Utils::String::ToUppercase(char *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  wint_t result; // ax
  __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v2 = a1;
  else
    v2 = *(char **)a1;
  result = (unsigned __int16)std::wstring::end(a1, &v7);
  if ( *((_QWORD *)v1 + 3) >= 8uLL )
    v1 = *(char **)v1;
  v4 = 0LL;
  v5 = (v7 - (unsigned __int64)v1 + 1) >> 1;
  if ( (unsigned __int64)v1 > v7 )
    v5 = 0LL;
  if ( v5 )
  {
    v6 = v1 - v2;
    do
    {
      result = towupper(*(_WORD *)&v2[v6]);
      ++v4;
      *(_WORD *)v2 = result;
      v2 += 2;
    }
    while ( v4 != v5 );
  }
  return result;
}
