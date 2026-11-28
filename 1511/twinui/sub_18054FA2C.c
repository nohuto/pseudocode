/*
 * XREFs of sub_18054FA2C @ 0x18054FA2C
 * Callers:
 *     sub_18054F6D4 @ 0x18054F6D4 (sub_18054F6D4.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_18054FA2C(__int64 a1, int a2, const WCHAR *a3, int a4, _QWORD *a5, _QWORD *a6)
{
  bool v9; // bl
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v14[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR psz2[264]; // [rsp+50h] [rbp-B0h] BYREF

  v9 = 0;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20019u, &hKey) )
  {
    if ( sub_180113F18(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Result", &v13) < 0
      || a2 != v13
      || sub_180113F18(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceLine", v14) < 0
      || a4 != v14[0]
      || sub_18004A51C(hKey, 0LL, (const WCHAR *)L"PreviousFailure_SourceFile", 2u, psz2, 0x104u) < 0
      || StrCmpIW(a3, psz2) )
    {
      goto LABEL_18;
    }
    if ( sub_180113F18(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg1", &v11) < 0 )
    {
      if ( a5 )
      {
LABEL_18:
        RegCloseKey(hKey);
        return v9;
      }
    }
    else if ( !a5 || *a5 != v11 )
    {
      goto LABEL_18;
    }
    if ( sub_180113F18(hKey, 0LL, (const WCHAR *)L"PreviousFailure_Arg2", &v11) < 0 )
    {
      v9 = a6 == 0LL;
    }
    else if ( a6 && *a6 == v11 )
    {
      v9 = 1;
    }
    goto LABEL_18;
  }
  return v9;
}
