/*
 * XREFs of ??1LanguageFeaturesRegistrar@@QEAA@XZ @ 0x180134170
 * Callers:
 *     ??1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ @ 0x180016378 (--1CLanguageFeaturesOnDemandSingleton@@UEAA@XZ.c)
 *     _CLanguageFeaturesOnDemandSingleton::_CLanguageFeaturesOnDemandSingleton_::_1_::dtor$1 @ 0x1800163BE (_CLanguageFeaturesOnDemandSingleton--_CLanguageFeaturesOnDemandSingleton_--_1_--dtor$1.c)
 *     _CLanguageFeaturesOnDemandSingleton::CLanguageFeaturesOnDemandSingleton_::_1_::dtor$2 @ 0x180045E35 (_CLanguageFeaturesOnDemandSingleton--CLanguageFeaturesOnDemandSingleton_--_1_--dtor$2.c)
 *     ??$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38705174c1b4551275bf110c720a_@@@Z @ 0x180133090 (--$ResultFromException@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@wil@@YAJ$$QEAV_lambda_c2dd38.c)
 *     _wil::ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____::_1_::dtor$0 @ 0x18013313E (_wil--ResultFromException__lambda_c2dd38705174c1b4551275bf110c720a____--_1_--dtor$0.c)
 *     ??$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z @ 0x180133DC8 (--$swap@VLanguageFeaturesRegistrar@@@std@@YAXAEAVLanguageFeaturesRegistrar@@0@Z.c)
 *     _std::swap_LanguageFeaturesRegistrar__::_1_::dtor$0 @ 0x180133E5A (_std--swap_LanguageFeaturesRegistrar__--_1_--dtor$0.c)
 *     ?Run@?$functor_wrapper_void@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@details@wil@@UEAAJXZ @ 0x180135730 (-Run@-$functor_wrapper_void@V_lambda_c2dd38705174c1b4551275bf110c720a_@@@details@wil@@UEAAJXZ.c)
 *     _wil::details::functor_wrapper_void__lambda_c2dd38705174c1b4551275bf110c720a___::Run_::_1_::dtor$0 @ 0x1801357B7 (_wil--details--functor_wrapper_void__lambda_c2dd38705174c1b4551275bf110c720a___--Run_--_1_--dtor.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@W4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@U?$less@W4PayloadType@@@3@V?$allocator@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4PayloadType@@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180135F50 (-erase@-$_Tree@V-$_Tmap_traits@W4PayloadType@@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLa.c)
 */

void __fastcall LanguageFeaturesRegistrar::~LanguageFeaturesRegistrar(LanguageFeaturesRegistrar *this)
{
  void **v1; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void **)((char *)this + 24);
  std::_Tree<std::_Tmap_traits<enum PayloadType,std::vector<CbsLanguageFeature>,std::less<enum PayloadType>,std::allocator<std::pair<enum PayloadType const,std::vector<CbsLanguageFeature>>>,0>>::erase(
    (char *)this + 24,
    &v3,
    **((_QWORD **)this + 3),
    *((_QWORD *)this + 3));
  operator delete(*v1);
  std::vector<UDPEntry *>::~vector<UDPEntry *>((__int64)this);
}
