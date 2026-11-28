/*
 * XREFs of ?PopulateGetFileAllowedList@CGetFileAction@Diagnostics@Microsoft@@CAJXZ @ 0x180119B1C
 * Callers:
 *     ?Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801193E0 (-Parse@CGetFileAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180082EA0 (-LoadStringFromResource@Utils@Diagnostics@Microsoft@@SAJKAEAV-$basic_string@GU-$char_traits@G@st.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180088CF4 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180088CF4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 Microsoft::Diagnostics::CGetFileAction::PopulateGetFileAllowedList(void)
{
  UINT i; // ebx
  const char *v1; // r9
  __int64 result; // rax
  _QWORD v3[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v3[3] = 7LL;
    v3[2] = 0LL;
    LOWORD(v3[0]) = 0;
    for ( i = 4000; i <= 0xFF7; ++i )
    {
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::LoadStringFromResource(i, (char *)v3) )
        std::vector<std::wstring>::push_back(&Microsoft::Diagnostics::CGetFileAction::m_allowedList, v3);
    }
    std::wstring::_Tidy(v3, 1, 0LL);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x130,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileaction.cpp",
                           v1);
  }
  return result;
}
