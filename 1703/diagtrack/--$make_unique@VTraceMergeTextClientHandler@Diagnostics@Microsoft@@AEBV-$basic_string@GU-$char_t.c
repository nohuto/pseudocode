/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAY00$$CBGAEAV45@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEA_NAEAY00$$CBGAEAV20@@Z @ 0x18015151C
 * Callers:
 *     ?SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18015228C (-SaveTraceToFile@CTracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
const void ***__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring const &,bool,unsigned short const (&)[1],std::wstring &>(
        const void ***a1,
        const void **a2,
        _BYTE *a3,
        __int64 a4,
        const void **a5)
{
  const void **v9; // [rsp+30h] [rbp-48h]
  const void *Src[4]; // [rsp+38h] [rbp-40h] BYREF

  v9 = (const void **)operator new(0x70uLL);
  std::wstring::wstring(Src, &pwsz);
  LOBYTE(a3) = *a3;
  *v9 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring(v9 + 1, a2);
  *((_BYTE *)v9 + 40) = (_BYTE)a3;
  std::wstring::wstring(v9 + 6, Src);
  std::wstring::wstring(v9 + 10, a5);
  *a1 = v9;
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return a1;
}
