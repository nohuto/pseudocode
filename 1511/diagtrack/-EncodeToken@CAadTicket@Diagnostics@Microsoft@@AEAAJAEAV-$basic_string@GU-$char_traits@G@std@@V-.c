/*
 * XREFs of ?EncodeToken@CAadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180106E98
 * Callers:
 *     ?GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180107010 (-GetBase64EncodedToken@CAadTicket@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002EA64 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x18002F8B0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800595D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAadTicket::EncodeToken(__int64 a1, void **a2)
{
  const char *v4; // r9
  __int64 result; // rax
  wil *v6; // rcx
  WCHAR *v7; // r9
  const char *v8; // r9
  unsigned int LastErrorPreRelease; // ebx
  DWORD pcchString; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v11; // [rsp+34h] [rbp-44h]
  __int64 v12; // [rsp+38h] [rbp-40h]
  LPWSTR pszString[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12 = -2LL;
  pcchString = 0;
  try
  {
    if ( CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, 0LL, &pcchString) )
    {
      std::wstring::wstring((__int64)pszString);
      v7 = (WCHAR *)pszString;
      if ( pszString[3] >= (LPWSTR)8 )
        v7 = pszString[0];
      if ( CryptBinaryToStringW(*(const BYTE **)(a1 + 8), *(_DWORD *)a1, 0x40000001u, v7, &pcchString) )
      {
        std::wstring::resize(pszString, pcchString);
        std::wstring::operator=(a2, (void **)pszString);
        std::wstring::_Tidy((void **)pszString, 1, 0LL);
        result = 0LL;
      }
      else
      {
        LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                                retaddr,
                                (void *)0x8B,
                                (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
                                v8);
        std::wstring::_Tidy((void **)pszString, 1, 0LL);
        result = LastErrorPreRelease;
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x87,
                 (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
                 v4);
    }
  }
  catch ( ... )
  {
    v11 = wil::ResultFromCaughtException(v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      146LL,
      (__int64)"base\\diagnosis\\diagtrack\\engine\\aadticket.cpp",
      (const char *)v11);
    return v11;
  }
  return result;
}
