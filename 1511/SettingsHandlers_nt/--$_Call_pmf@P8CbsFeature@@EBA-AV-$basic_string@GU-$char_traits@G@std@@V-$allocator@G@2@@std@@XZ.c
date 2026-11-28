/*
 * XREFs of ??$_Call_pmf@P8CbsFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZAEBVCbsLanguageFeature@@@?$_Pmf_caller@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBVCbsFeature@@@std@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@P8CbsFeature@@EBA?AV21@XZAEBVCbsLanguageFeature@@U?$integral_constant@_N$00@1@@Z @ 0x180230A78
 * Callers:
 *     ??$_Apply_pmf@P8CbsLanguageFeature@@EBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZAEBV1@@?$_Pmf_caller@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$CBVCbsLanguageFeature@@@std@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@P8CbsLanguageFeature@@EBA?AV21@XZAEBV3@@Z @ 0x180230A54 (--$_Apply_pmf@P8CbsLanguageFeature@@EBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18011A030 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

_QWORD *__fastcall std::_Pmf_caller<std::wstring,CbsFeature const>::_Call_pmf<std::wstring (CbsFeature::*)(void)const,CbsLanguageFeature const &>(
        _QWORD *a1,
        __int64 (__fastcall *a2)(__int64, _QWORD *),
        __int64 a3)
{
  _QWORD *v4; // rax
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF

  v4 = (_QWORD *)a2(a3, v6);
  std::wstring::wstring(a1, v4);
  std::wstring::_Tidy(v6, 1, 0LL);
  return a1;
}
