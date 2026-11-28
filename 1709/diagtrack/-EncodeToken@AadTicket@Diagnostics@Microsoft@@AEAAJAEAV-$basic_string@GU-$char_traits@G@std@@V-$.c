/*
 * XREFs of ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18009B800
 * Callers:
 *     ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18009B98C (-GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AadTicket::EncodeToken(__int64 a1, _OWORD *a2)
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
      std::wstring::wstring((__int64)pszString, pcchString, 0LL);
      v7 = (WCHAR *)pszString;
      if ( v15 >= 8 )
        v7 = pszString[0];
      if ( CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, v7, &pcchString) )
      {
        if ( pcchString > v14 )
        {
          std::wstring::append((__int64)pszString, pcchString - v14, 0LL);
        }
        else
        {
          v14 = pcchString;
          v10 = pszString;
          if ( v15 >= 8 )
            v10 = (LPWSTR *)pszString[0];
          *((_WORD *)v10 + pcchString) = 0;
        }
        std::wstring::operator=(a2, (__int64)pszString);
        std::wstring::_Tidy_deallocate((__int64)pszString);
        result = 0LL;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x7E,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                      v8);
        std::wstring::_Tidy_deallocate((__int64)pszString);
        result = LastError;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x7A,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                 v4);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x85,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\aadticket.cpp",
                           v6);
  }
  return result;
}
