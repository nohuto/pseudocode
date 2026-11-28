/*
 * XREFs of ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x180133DC8
 * Callers:
 *     ??$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38705174c1b4551275bf110c720a_@@@Z @ 0x180133090 (--$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38.c)
 *     ?Run@?$functor_wrapper_void@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@details@wil@@UEAAJXZ @ 0x180135730 (-Run@-$functor_wrapper_void@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@details@wil@@UEAAJXZ.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@PEAX@2@XZ @ 0x18001326C (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBW4PayloadType@@V-$vector@VCbsLan.c)
 *     ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x180134170 (--1LanguageFeaturesRegistrar@@QEAA@XZ.c)
 *     ??4LanguageFeaturesRegistrar@@QEAAAEAV0@$$QEAV0@@Z @ 0x1801341E4 (--4LanguageFeaturesRegistrar@@QEAAAEAV0@$$QEAV0@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::swap<LanguageFeaturesRegistrar>(__int64 a1, __int64 a2)
{
  __int128 v4; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+38h] [rbp-20h]
  _QWORD *v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+48h] [rbp-10h]

  v4 = 0LL;
  v5 = 0LL;
  v7 = 0LL;
  v6 = std::_Tree_alloc<0,std::_Tree_base_types<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>>::_Buyheadnode();
  LanguageFeaturesRegistrar::operator=(&v4, a1);
  LanguageFeaturesRegistrar::operator=(a1, a2);
  LanguageFeaturesRegistrar::operator=(a2, &v4);
  LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar((LanguageFeaturesRegistrar *)&v4);
}
