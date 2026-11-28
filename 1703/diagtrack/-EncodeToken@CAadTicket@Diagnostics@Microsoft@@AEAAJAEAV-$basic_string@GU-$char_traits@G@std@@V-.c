/*
 * XREFs of ?EncodeToken@CAadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F58C4
 * Callers:
 *     ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18006DD7C (-GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAadTicket::EncodeToken(__int64 a1, void **a2)
{
  const char *v4; // r9
  __int64 result; // rax
  const char *v6; // r9
  WCHAR *v7; // r9
  const char *v8; // r9
  unsigned int LastError; // ebx
  LPWSTR *v10; // rax
  DWORD pcchString; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h]
  LPWSTR pszString[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-28h]
  unsigned __int64 v15; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = -2LL;
  pcchString = 0;
  try
  {
    if ( CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    {
      std::wstring::wstring((const void **)pszString, pcchString, 0);
      v7 = (WCHAR *)pszString;
      if ( v15 >= 8 )
        v7 = pszString[0];
      if ( CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, v7, &pcchString) )
      {
        if ( pcchString > v14 )
        {
          std::wstring::append(pszString, pcchString - v14, 0);
        }
        else
        {
          v14 = pcchString;
          v10 = pszString;
          if ( v15 >= 8 )
            v10 = (LPWSTR *)pszString[0];
          *((_WORD *)v10 + pcchString) = 0;
        }
        std::wstring::operator=(a2, (void **)pszString);
        std::wstring::_Tidy_deallocate_only((__int64)pszString);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x8B,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                      v8);
        std::wstring::_Tidy_deallocate_only((__int64)pszString);
        result = LastError;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x87,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                 v4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x92,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           v6);
  }
  return result;
}
