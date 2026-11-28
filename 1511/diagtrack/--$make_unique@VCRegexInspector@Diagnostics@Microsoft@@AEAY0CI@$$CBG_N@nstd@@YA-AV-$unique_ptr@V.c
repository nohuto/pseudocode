/*
 * XREFs of ??$make_unique@VCRegexInspector@Diagnostics@Microsoft@@AEAY0CI@$$CBG_N@nstd@@YA?AV?$unique_ptr@VCRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VCRegexInspector@Diagnostics@Microsoft@@@std@@@std@@AEAY0CI@$$CBG$$QEA_N@Z @ 0x1800F95B4
 * Callers:
 *     ?PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ @ 0x1800FB610 (-PopulatePermissions@CRunExeWithArgsAction@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800F9864 (--0CRegexInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall nstd::make_unique<Microsoft::Diagnostics::CRegexInspector,unsigned short const (&)[40],bool>(
        __int64 *a1,
        __int64 a2,
        _BYTE *a3)
{
  char v5; // bl
  void *v6; // rsi
  __int64 v7; // r8
  __int64 v8; // rax
  void *Src[4]; // [rsp+38h] [rbp-30h] BYREF

  v5 = 0;
  v6 = operator new(0x30uLL);
  if ( v6 )
  {
    std::wstring::wstring(Src, (void **)L"^[\"]?%temp%[\"]?\\\\.*[..|\\\\].*[.]cab[\"]?$");
    v5 = 1;
    LOBYTE(v7) = *a3;
    v8 = Microsoft::Diagnostics::CRegexInspector::CRegexInspector(v6, Src, v7);
  }
  else
  {
    v8 = 0LL;
  }
  *a1 = v8;
  if ( (v5 & 1) != 0 )
    std::wstring::_Tidy(Src, 1, 0LL);
  return a1;
}
