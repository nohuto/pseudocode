/*
 * XREFs of ??$_ApplyX@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCbsLanguageFeature@@@?$_Callable_pmf@P8CbsFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ$$CBV1@$0A@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBVCbsLanguageFeature@@@Z @ 0x180245068
 * Callers:
 *     ??$?RAEBVCbsLanguageFeature@@@?$_Call_wrapper@U?$_Callable_pmf@P8CbsFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ$$CBV1@$0A@@std@@$0A@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBVCbsLanguageFeature@@@Z @ 0x180244E64 (--$-RAEBVCbsLanguageFeature@@@-$_Call_wrapper@U-$_Callable_pmf@P8CbsFeature@@EBA-AV-$basic_strin.c)
 * Callees:
 *     ??$_Apply_pmf@P8CbsLanguageFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZAEBV1@@?$_Pmf_caller@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBVCbsLanguageFeature@@@std@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@P8CbsLanguageFeature@@EBA?AV21@XZAEBV3@@Z @ 0x18024508C (--$_Apply_pmf@P8CbsLanguageFeature@@EBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 */

__int64 __fastcall std::_Callable_pmf<std::wstring (CbsFeature::*)(void)const,CbsFeature const,0>::_ApplyX<std::wstring,CbsLanguageFeature const &>(
        _QWORD *a1,
        __int64 a2)
{
  std::_Pmf_caller<std::wstring,CbsLanguageFeature const>::_Apply_pmf<std::wstring (CbsLanguageFeature::*)(void)const,CbsLanguageFeature const &>(
    a2,
    *a1);
  return a2;
}
