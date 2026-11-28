/*
 * XREFs of ??$ResultFromException@V_lambda_8ac5f15759f18be66480113cd246405b_@@@wil@@YAJ$$QEAV_lambda_8ac5f15759f18be66480113cd246405b_@@@Z @ 0x180106778
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180106914 (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180080080 (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_8ac5f15759f18be66480113cd246405b_>(__int64 a1)
{
  unsigned __int16 *v2; // rdx
  void **v3; // rax
  wil *v4; // rcx
  unsigned __int16 v6[16]; // [rsp+30h] [rbp-38h] BYREF

  try
  {
    v2 = *(unsigned __int16 **)(a1 + 8);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(unsigned __int16 **)v2;
    Microsoft::Diagnostics::Utils::LoggerVPrintf(v6, v2, **(char ***)(a1 + 16));
    std::wstring::operator=(*(void ***)a1, v3);
    std::wstring::_Tidy((void **)v6, 1, 0LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return 0LL;
}
