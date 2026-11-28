/*
 * XREFs of sub_180587C5C @ 0x180587C5C
 * Callers:
 *     sub_180587974 @ 0x180587974 (sub_180587974.c)
 *     sub_180588FC8 @ 0x180588FC8 (sub_180588FC8.c)
 * Callees:
 *     sub_18013FA3C @ 0x18013FA3C (sub_18013FA3C.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 *     sub_180229D34 @ 0x180229D34 (sub_180229D34.c)
 *     sub_18038E6B4 @ 0x18038E6B4 (sub_18038E6B4.c)
 *     sub_180571F54 @ 0x180571F54 (sub_180571F54.c)
 *     sub_180589750 @ 0x180589750 (sub_180589750.c)
 *     sub_18058A954 @ 0x18058A954 (sub_18058A954.c)
 *     sub_18058B1D8 @ 0x18058B1D8 (sub_18058B1D8.c)
 */

__int64 __fastcall sub_180587C5C(
        __int64 a1,
        HKEY a2,
        _SECURITY_ATTRIBUTES *a3,
        unsigned int a4,
        const WCHAR *lpSubKey,
        BYTE *a6,
        int a7,
        __int64 a8,
        bool *a9)
{
  HKEY v10; // r13
  int v11; // ebx
  BYTE *v12; // r13
  LSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 samDesired; // [rsp+28h] [rbp-D8h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-A8h]
  DWORD dwDisposition; // [rsp+5Ch] [rbp-A4h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h]
  BYTE v23[528]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a2;
  v20 = a4;
  hKey = a2;
  if ( a9 )
    *a9 = 1;
  v11 = sub_18058A954(lpSubKey);
  if ( v11 < 0 )
    goto LABEL_27;
  v12 = (BYTE *)phkResult;
  v11 = sub_18058B1D8(phkResult, v23);
  if ( v11 >= 0 )
  {
    v13 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, a3, &phkResult, &dwDisposition);
    v11 = v13;
    if ( v13 > 0 )
      v11 = (unsigned __int16)v13 | 0x80070000;
    if ( v11 >= 0 )
    {
      v11 = sub_18013FA7C((__int64)phkResult, 0LL);
      if ( v11 >= 0 )
      {
        v11 = sub_180571F54(phkResult, 0LL, (const WCHAR *)L"PackageFullName", v12);
        if ( v11 >= 0 )
        {
          v11 = sub_180571F54(phkResult, 0LL, (const WCHAR *)L"Version", v23);
          if ( v11 >= 0 )
          {
            v11 = sub_18013FA3C((__int64)phkResult, 0LL);
            if ( v11 >= 0 )
            {
              if ( a6 )
                v11 = sub_180571F54(phkResult, 0LL, (const WCHAR *)L"ParentAppId", a6);
              if ( v11 >= 0 )
              {
                LOBYTE(v15) = 1;
                v11 = sub_180589750(v14, v20, lpSubKey, v15);
                if ( v11 < 0 )
                {
                  if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
                  {
                    LODWORD(samDesired) = v11;
                    LODWORD(v17) = a7;
                    sub_18038E6B4(
                      *((_QWORD *)RequestContext + 2),
                      0x28u,
                      &stru_1806D9AC0,
                      (const wchar_t *)lpSubKey,
                      v17,
                      samDesired);
                  }
                }
                else
                {
                  if ( a9 )
                    *a9 = dwDisposition == 2;
                  if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 8) != 0 )
                  {
                    LODWORD(v17) = a7;
                    sub_180229D34(
                      *((_QWORD *)RequestContext + 2),
                      0x27u,
                      &stru_1806D9AC0,
                      (const wchar_t *)lpSubKey,
                      v17);
                  }
                }
              }
            }
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree(v12);
  if ( v11 < 0 )
  {
    v10 = hKey;
LABEL_27:
    if ( RequestContext != &RequestContext && (*((_BYTE *)RequestContext + 28) & 2) != 0 )
    {
      LODWORD(samDesired) = v11;
      LODWORD(v17) = a7;
      sub_18038E6B4(*((_QWORD *)RequestContext + 2), 0x29u, &stru_1806D9AC0, (const wchar_t *)lpSubKey, v17, samDesired);
    }
    SHDeleteKeyW(v10, lpSubKey);
  }
  return (unsigned int)v11;
}
