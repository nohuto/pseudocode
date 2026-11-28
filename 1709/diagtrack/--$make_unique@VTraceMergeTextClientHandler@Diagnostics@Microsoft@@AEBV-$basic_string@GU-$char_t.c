/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAY00$$CBGAEAV45@X@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEA_NAEAY00$$CBGAEAV20@@Z @ 0x18010E324
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18010FCD4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring const &,bool,unsigned short const (&)[1],std::wstring &,void>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  _BYTE *v6; // [rsp+30h] [rbp-48h]
  char v7[32]; // [rsp+38h] [rbp-40h] BYREF

  v6 = operator new(0x70uLL);
  std::wstring::wstring(v7, &word_1801BC754);
  LOBYTE(a3) = *a3;
  *(_QWORD *)v6 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring((__int64)(v6 + 8));
  v6[40] = (_BYTE)a3;
  std::wstring::wstring((__int64)(v6 + 48));
  std::wstring::wstring((__int64)(v6 + 80));
  *a1 = v6;
  std::wstring::_Tidy_deallocate((__int64)v7);
  return a1;
}
