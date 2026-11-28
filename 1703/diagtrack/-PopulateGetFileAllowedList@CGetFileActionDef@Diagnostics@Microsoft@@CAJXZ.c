/*
 * XREFs of ?PopulateGetFileAllowedList@CGetFileActionDef@Diagnostics@Microsoft@@CAJXZ @ 0x180177104
 * Callers:
 *     ?Parse@CGetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180176970 (-Parse@CGetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D3BA4 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$ba.c)
 *     ?LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180163A84 (-LoadFromResource@String@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::CGetFileActionDef::PopulateGetFileAllowedList(void)
{
  UINT i; // ebx
  const char *v1; // r9
  __int64 result; // rax
  const void *Src[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    Src[2] = 0LL;
    Src[3] = (const void *)7;
    LOWORD(Src[0]) = 0;
    for ( i = 4000; i <= 0x1014; ++i )
    {
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::LoadFromResource(i, (char *)Src) )
        std::vector<std::wstring>::emplace_back<std::wstring const &>(
          &Microsoft::Diagnostics::CGetFileActionDef::m_allowedList,
          Src);
    }
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x13C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                           v1);
  }
  return result;
}
