/*
 * XREFs of ?AddBestMatchFeatureToList@LanguageFeaturesRegistrar@@AEBAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@3@@Z @ 0x180127738
 * Callers:
 *     ??$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAW4PayloadType@@1@Z @ 0x180125E6C (--$GetBestMatchFeaturesForTypes@PEAW4PayloadType@@@LanguageFeaturesRegistrar@@QEBA-AV-$vector@VC.c)
 *     ??$GetBestMatchFeaturesForTypes@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@std@@@LanguageFeaturesRegistrar@@QEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4PayloadType@@@std@@@std@@@2@1@Z @ 0x180125F38 (--$GetBestMatchFeaturesForTypes@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@W4Payl.c)
 * Callees:
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x1801251D8 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ??$FindClosestPackage@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@@Details@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V12@0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4BCP47_CLOSENESS_MEASURE@Internal@Windows@@@Z @ 0x180125D64 (--$FindClosestPackage@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@VCbsLanguageFeat.c)
 */

__int64 *__fastcall LanguageFeaturesRegistrar::AddBestMatchFeatureToList(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        _QWORD *a4)
{
  __int64 v4; // r10
  __int64 *v7; // rbx
  __int64 *result; // rax
  const struct CbsLanguageFeature *v9; // rdx
  _DWORD *v10; // r8
  unsigned int v11; // ecx
  const struct CbsLanguageFeature *v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 24);
  v7 = (__int64 *)v4;
  result = *(__int64 **)(v4 + 8);
  while ( !*((_BYTE *)result + 25) )
  {
    if ( *((_DWORD *)result + 8) >= a3 )
    {
      v7 = result;
      result = (__int64 *)*result;
    }
    else
    {
      result = (__int64 *)result[2];
    }
  }
  if ( v7 == (__int64 *)v4 || a3 < *((_DWORD *)v7 + 8) )
    v7 = *(__int64 **)(a1 + 24);
  if ( v7 != (__int64 *)v4 )
  {
    v9 = (const struct CbsLanguageFeature *)v7[6];
    result = (__int64 *)v7[5];
    if ( result != (__int64 *)v9 )
    {
      v10 = &`Details::ClosenessMeasureForType'::`2'::exactMatchingPayloadTypes;
      do
      {
        if ( *v10 == *((_DWORD *)result + 10) )
          break;
        ++v10;
      }
      while ( v10 != (_DWORD *)&unk_18030BC84 );
      v11 = 90;
      if ( v10 == (_DWORD *)&unk_18030BC84 )
        v11 = 65;
      result = Details::FindClosestPackage<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>>(
                 (__int64 *)&v12,
                 v7[5],
                 v7[6],
                 a2,
                 v11);
      v9 = v12;
    }
    if ( v9 != (const struct CbsLanguageFeature *)v7[6] )
      return (__int64 *)std::vector<CbsLanguageFeature>::push_back(a4, v9);
  }
  return result;
}
