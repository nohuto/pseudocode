/*
 * XREFs of ??$_Call_pmf@P8CbsFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZAEBVCbsLanguageFeature@@@?$_Pmf_caller@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBVCbsFeature@@@std@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@P8CbsFeature@@EBA?AV21@XZAEBVCbsLanguageFeature@@U?$integral_constant@_N$00@1@@Z @ 0x1802450A8
 * Callers:
 *     ??$_Apply_pmf@P8CbsLanguageFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZAEBV1@@?$_Pmf_caller@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBVCbsLanguageFeature@@@std@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@P8CbsLanguageFeature@@EBA?AV21@XZAEBV3@@Z @ 0x18024508C (--$_Apply_pmf@P8CbsLanguageFeature@@EBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Pmf_caller<std::wstring,CbsFeature const>::_Call_pmf<std::wstring (CbsFeature::*)(void)const,CbsLanguageFeature const &>(
        _QWORD *a1,
        __int64 (__fastcall *a2)(__int64, void **),
        __int64 a3)
{
  _QWORD *v4; // rax
  void *v6[4]; // [rsp+28h] [rbp-30h] BYREF

  v4 = (_QWORD *)a2(a3, v6);
  std::wstring::wstring(a1, v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  return a1;
}
