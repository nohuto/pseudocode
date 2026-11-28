/*
 * XREFs of sub_18005CBCC @ 0x18005CBCC
 * Callers:
 *     sub_180006510 @ 0x180006510 (sub_180006510.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 *     sub_1803E96D8 @ 0x1803E96D8 (sub_1803E96D8.c)
 * Callees:
 *     sub_18005CD78 @ 0x18005CD78 (sub_18005CD78.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1803EB9DC @ 0x1803EB9DC (sub_1803EB9DC.c)
 *     sub_1803EBB88 @ 0x1803EBB88 (sub_1803EBB88.c)
 *     sub_1803EBFC8 @ 0x1803EBFC8 (sub_1803EBFC8.c)
 */

__int64 __fastcall sub_18005CBCC(__int64 a1, _OWORD *a2)
{
  int v3; // r10d
  int v4; // r10d
  const wchar_t *v5; // r8
  int v6; // eax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  int v18; // r10d
  int v19; // r10d
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v22[8]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v23[112]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+C8h] [rbp-38h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+130h] [rbp+30h]
  __int64 v27; // [rsp+1D8h] [rbp+D8h]
  _BYTE v28[32]; // [rsp+258h] [rbp+158h] BYREF
  __int64 v29; // [rsp+278h] [rbp+178h]
  __int64 v30; // [rsp+2F0h] [rbp+1F0h]
  _BYTE v31[184]; // [rsp+300h] [rbp+200h] BYREF
  __int64 v32; // [rsp+3B8h] [rbp+2B8h]
  __int64 v33; // [rsp+470h] [rbp+370h]
  void *retaddr; // [rsp+508h] [rbp+408h]

  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  sub_18005CD78(a1, v22);
  if ( !v3 )
    goto LABEL_13;
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = L"AltTabViewHost";
    goto LABEL_4;
  }
  v18 = v4 - 1;
  if ( !v18 )
  {
    v5 = L"SnapAssistView";
    goto LABEL_4;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    if ( v19 == 1 )
    {
      v5 = L"TestHost";
      goto LABEL_4;
    }
LABEL_13:
    v5 = L"AllUpView";
    goto LABEL_4;
  }
  v5 = L"PPIAllUpView";
LABEL_4:
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v6 = sub_1800C5F00(lpSubKey, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MultitaskingView\\%s", v5);
  if ( v6 < 0 )
  {
    sub_180145174(retaddr, 97LL, "shell\\twinui\\multitaskingview\\lib\\config.cpp", (unsigned int)v6);
  }
  else
  {
    unknown_libname_1(&phkResult);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0x20019u, &phkResult) )
    {
      sub_1803EBB88(phkResult, v23);
      sub_1803EBFC8(phkResult, v31);
      sub_1803EB9DC(phkResult, v28);
    }
    sub_1800B1F58(&phkResult);
  }
  v7 = 9LL;
  v8 = v22;
  do
  {
    v9 = v8[1];
    *a2 = *v8;
    v10 = v8[2];
    a2[1] = v9;
    v11 = v8[3];
    a2[2] = v10;
    v12 = v8[4];
    a2[3] = v11;
    v13 = v8[5];
    a2[4] = v12;
    v14 = v8[6];
    a2[5] = v13;
    v15 = v8[7];
    v8 += 8;
    a2[6] = v14;
    a2 += 8;
    *(a2 - 1) = v15;
    --v7;
  }
  while ( v7 );
  v16 = v8[1];
  *a2 = *v8;
  a2[1] = v16;
  return sub_1800C57DC(lpSubKey);
}
