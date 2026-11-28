/*
 * XREFs of sub_1804EA220 @ 0x1804EA220
 * Callers:
 *     sub_1804E9DA0 @ 0x1804E9DA0 (sub_1804E9DA0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804E9CB0 @ 0x1804E9CB0 (sub_1804E9CB0.c)
 *     sub_1804E9D74 @ 0x1804E9D74 (sub_1804E9D74.c)
 *     sub_1804E9DD0 @ 0x1804E9DD0 (sub_1804E9DD0.c)
 *     sub_1804EA7C8 @ 0x1804EA7C8 (sub_1804EA7C8.c)
 *     sub_1804EABD8 @ 0x1804EABD8 (sub_1804EABD8.c)
 *     sub_1804F2C34 @ 0x1804F2C34 (sub_1804F2C34.c)
 */

__int64 __fastcall sub_1804EA220(__int64 a1, const WCHAR *a2, _WORD *a3)
{
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // edx
  int v11; // r14d
  WCHAR *StringRawBuffer; // rdi
  const WCHAR *v13; // rbx
  WCHAR *v14; // rax
  __int64 v15; // rcx
  PCWSTR v16; // rax
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  _BYTE v21[8]; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING v23; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING v24; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v25; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v28; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v29[40]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D8h] [rbp+D8h]

  if ( StrCmpIW(a2, L"Windows.SystemToast.SoftLanding") || !a3 || !*a3 )
    return 2147942487LL;
  string = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v5 = sub_1804EABD8(v4, (_DWORD)a3, (unsigned int)&string, (unsigned int)&v26, (__int64)&v24, (__int64)v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    pv = (LPVOID)WindowsGetStringRawBuffer(string, 0LL);
    sub_1804E9CB0(v29, &pv, v21);
    if ( !WindowsIsStringEmpty(v24) )
    {
      v8 = sub_1804F2C34(1LL, v24);
      if ( v8 < 0 )
        sub_180145174(
          (int)retaddr,
          61,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v8);
    }
    v28 = 0LL;
    LODWORD(pv) = 0;
    v23 = 0LL;
    v25 = 0LL;
    v9 = sub_1804EA7C8(v7, v26, &v28, &pv, &v23, &v25);
    v6 = v9;
    if ( v9 < 0 )
    {
      v10 = 69;
LABEL_11:
      sub_1800E45D0(
        (int)retaddr,
        v10,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v9);
LABEL_26:
      if ( v25 )
        WindowsDeleteString(v25);
      if ( v23 )
        WindowsDeleteString(v23);
      if ( v28 )
        WindowsDeleteString(v28);
      sub_1804E9D74(v29);
      goto LABEL_33;
    }
    v11 = (int)pv;
    if ( (_DWORD)pv != 1 )
    {
      if ( (unsigned int)((_DWORD)pv - 2) <= 2 )
      {
        StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(v25, 0LL);
        v13 = WindowsGetStringRawBuffer(v23, 0LL);
        v14 = (WCHAR *)WindowsGetStringRawBuffer(v28, 0LL);
        v9 = sub_1804E9DD0(v15, v14, v11, v13, StringRawBuffer);
        v6 = v9;
        if ( v9 < 0 )
        {
          v10 = 89;
          goto LABEL_11;
        }
      }
LABEL_25:
      sub_18010D850((__int64)v29, 0);
      v6 = 0;
      goto LABEL_26;
    }
    pv = 0LL;
    v16 = WindowsGetStringRawBuffer(v23, 0LL);
    v17 = api_ms_win_shlwapi_ie_l1_1_0_572(v16, &pv);
    v6 = v17;
    if ( v17 >= 0 )
    {
      v18 = RealShellExecuteExA(0LL, pv, 0LL, 1LL, 0LL, 0);
      v6 = -2147023673;
      v19 = v18;
      if ( v18 != -2147023673 )
      {
        if ( v18 >= 0 )
        {
          if ( pv )
            CoTaskMemFree(pv);
          goto LABEL_25;
        }
        sub_1800E45D0(
          (int)retaddr,
          82,
          (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
          v18);
        v6 = v19;
      }
    }
    else
    {
      sub_1800E45D0(
        (int)retaddr,
        77,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
        v17);
    }
    if ( pv )
      CoTaskMemFree(pv);
    goto LABEL_26;
  }
  sub_1800E45D0(
    (int)retaddr,
    55,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingnotificationactivationcallback.cpp",
    v5);
LABEL_33:
  if ( v24 )
    WindowsDeleteString(v24);
  if ( v26 )
    WindowsDeleteString(v26);
  if ( string )
    WindowsDeleteString(string);
  return v6;
}
