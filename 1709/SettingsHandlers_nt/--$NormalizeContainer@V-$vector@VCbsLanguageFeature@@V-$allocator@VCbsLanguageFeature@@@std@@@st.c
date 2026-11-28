/*
 * XREFs of ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18011E6EC
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18011E8BC (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ??$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z @ 0x180120188 (--$_Sort@PEAVCbsLanguageFeature@@_J@std@@YAXPEAVCbsLanguageFeature@@0_J@Z.c)
 *     ??4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z @ 0x18012202C (--4CbsLanguageFeature@@QEAAAEAV0@$$QEAV0@@Z.c)
 *     ??8CbsLanguageFeature@@QEBA_NAEBV0@@Z @ 0x180122088 (--8CbsLanguageFeature@@QEBA_NAEBV0@@Z.c)
 *     ?erase@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@2@0@Z @ 0x180129A70 (-erase@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAA-AV-$_Vec.c)
 */

__int64 __fastcall NormalizeContainer<std::vector<CbsLanguageFeature>>(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbx
  __int64 v4; // rdi
  char v6; // [rsp+30h] [rbp+8h] BYREF

  std::_Sort<CbsLanguageFeature *,__int64>(*a1, a1[1], (a1[1] - *a1) / 48LL);
  v2 = a1[1];
  v3 = *a1;
  if ( *a1 != v2 )
  {
    while ( 1 )
    {
      v4 = v3;
      v3 += 48LL;
      if ( v3 == v2 )
        break;
      if ( (unsigned __int8)CbsLanguageFeature::operator==(v4, v3) )
      {
        while ( 1 )
        {
          v3 += 48LL;
          if ( v3 == v2 )
            break;
          if ( !(unsigned __int8)CbsLanguageFeature::operator==(v4, v3) )
          {
            v4 += 48LL;
            CbsLanguageFeature::operator=(v4, v3);
          }
        }
        v2 = v4 + 48;
        return std::vector<CbsLanguageFeature>::erase(a1, &v6, v2, a1[1]);
      }
    }
  }
  return std::vector<CbsLanguageFeature>::erase(a1, &v6, v2, a1[1]);
}
