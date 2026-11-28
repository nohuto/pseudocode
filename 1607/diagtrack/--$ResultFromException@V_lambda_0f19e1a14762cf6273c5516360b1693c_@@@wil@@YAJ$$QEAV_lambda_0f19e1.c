/*
 * XREFs of ??$ResultFromException@V_lambda_0f19e1a14762cf6273c5516360b1693c_@@@wil@@YAJ$$QEAV_lambda_0f19e1a14762cf6273c5516360b1693c_@@@Z @ 0x180110A78
 * Callers:
 *     ?LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U?$pair@KK@std@@KZZ @ 0x180110C0C (-LogError@CParsingErrorInfo@Diagnostics@Microsoft@@QEAAJW4SITE_CODE@@U-$pair@KK@std@@KZZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBGPEAD@Z @ 0x180046B0C (-LoggerVPrintf@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_0f19e1a14762cf6273c5516360b1693c_>(__int64 a1)
{
  const unsigned __int16 *v2; // rdx
  _QWORD *v3; // rax
  wil *v4; // rcx
  unsigned int v5; // r8d
  __int64 result; // rax
  _QWORD v7[6]; // [rsp+0h] [rbp-68h] BYREF
  _QWORD v8[4]; // [rsp+30h] [rbp-38h] BYREF

  v7[5] = -2LL;
  try
  {
    v2 = *(const unsigned __int16 **)(a1 + 8);
    if ( *((_QWORD *)v2 + 3) >= 8uLL )
      v2 = *(const unsigned __int16 **)v2;
    v3 = Microsoft::Diagnostics::Utils::LoggerVPrintf(v8, v2, **(char ***)(a1 + 16));
    std::wstring::operator=(*(_QWORD **)a1, v3);
    std::wstring::_Tidy(v8, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4, v7, v5);
  }
  return result;
}
