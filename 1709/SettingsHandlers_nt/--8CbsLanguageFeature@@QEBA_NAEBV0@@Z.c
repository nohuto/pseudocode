/*
 * XREFs of ??8CbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180122088
 * Callers:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18011E6EC (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006816C (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

bool __fastcall CbsLanguageFeature::operator==(__int64 a1, __int64 a2)
{
  char v2; // bl

  v2 = 0;
  if ( *(_DWORD *)(a1 + 40) == *(_DWORD *)(a2 + 40) )
    return (unsigned int)std::wstring::compare(a1 + 8, (_QWORD *)(a2 + 8)) == 0;
  return v2;
}
