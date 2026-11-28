/*
 * XREFs of sub_18022B1FC @ 0x18022B1FC
 * Callers:
 *     sub_18022B300 @ 0x18022B300 (sub_18022B300.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18022B1FC(__int64 a1, HSTRING *a2)
{
  unsigned int v3; // ebx
  int v4; // edx
  int v5; // r9d
  int v6; // eax
  __int64 v7; // rax
  WCHAR v9[264]; // [rsp+30h] [rbp-228h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    v4 = 2191;
    v5 = -2147024809;
LABEL_12:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v5);
    return v3;
  }
  v6 = sub_18004A51C(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\XboxLive",
         (const WCHAR *)L"Xuid",
         2u,
         v9,
         0x104u);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = 2201;
LABEL_11:
    v5 = v6;
    goto LABEL_12;
  }
  v7 = -1LL;
  do
    ++v7;
  while ( v9[v7] );
  if ( !v7 )
  {
    v3 = -2147024396;
    v4 = 2203;
    v5 = -2147024396;
    goto LABEL_12;
  }
  v6 = sub_180113E64(a2, v9);
  v3 = v6;
  if ( v6 < 0 )
  {
    v4 = 2205;
    goto LABEL_11;
  }
  return v3;
}
