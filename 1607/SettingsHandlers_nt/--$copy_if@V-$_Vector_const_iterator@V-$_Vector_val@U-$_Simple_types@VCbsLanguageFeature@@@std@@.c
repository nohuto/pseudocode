/*
 * XREFs of ??$copy_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@std@@V?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@2@V_lambda_631e843a678c02d304ebf5147d330fad_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCbsLanguageFeature@@@std@@@std@@@0@0V10@V_lambda_631e843a678c02d304ebf5147d330fad_@@@Z @ 0x180126284
 * Callers:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x1801241FC (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 * Callees:
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x18012BB7C (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180131C4C (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 */

_QWORD *__fastcall std::copy_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<CbsLanguageFeature>>>,std::back_insert_iterator<std::vector<CbsLanguageFeature>>,_lambda_631e843a678c02d304ebf5147d330fad_>(
        _QWORD *a1,
        const struct CbsLanguageFeature *a2,
        const struct CbsLanguageFeature *a3,
        __int64 a4,
        _OWORD *a5)
{
  const struct CbsLanguageFeature *v7; // rdi
  _QWORD *result; // rax
  LanguageFeaturesUninstaller *v10[2]; // [rsp+20h] [rbp-18h]

  v7 = a2;
  for ( *(_OWORD *)v10 = *a5; v7 != a3; v7 = (const struct CbsLanguageFeature *)((char *)v7 + 48) )
  {
    if ( ((__int64)v10[0] & *((_DWORD *)v7 + 10)) != 0
      && LanguageFeaturesUninstaller::ShouldUninstallFeature(v10[1], v7) )
    {
      std::vector<CbsLanguageFeature>::push_back(a4, v7);
    }
  }
  result = a1;
  *a1 = a4;
  return result;
}
