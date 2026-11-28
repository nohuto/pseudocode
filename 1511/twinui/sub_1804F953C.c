/*
 * XREFs of sub_1804F953C @ 0x1804F953C
 * Callers:
 *     sub_1804F96E0 @ 0x1804F96E0 (sub_1804F96E0.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804F904C @ 0x1804F904C (sub_1804F904C.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 */

__int64 __fastcall sub_1804F953C(__int64 a1)
{
  unsigned int v2; // edi
  __int64 i; // r14
  int v4; // eax
  unsigned int v5; // esi
  int v6; // edx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-228h] BYREF
  FILETIME v9; // [rsp+28h] [rbp-220h] BYREF
  WCHAR pszValue[256]; // [rsp+30h] [rbp-218h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = (FILETIME)(*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)(a1 + 32));
  sub_1804F904C(a1, &v9);
  v2 = 0;
  if ( !*(_DWORD *)(a1 + 24) )
    return 0LL;
  for ( i = 0LL; ; i += 8LL )
  {
    v4 = sub_18005C208((wchar_t *)pszValue, 256LL, L"ItemTime%d", v2);
    v5 = v4;
    if ( v4 < 0 )
      break;
    if ( v2 >= *(_DWORD *)(a1 + 64) )
    {
      SHDeleteValueW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
        pszValue);
    }
    else
    {
      SystemTimeAsFileTime = *(_FILETIME *)(i + *(_QWORD *)(a1 + 56));
      v4 = sub_180571EA0(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             pszValue,
             &SystemTimeAsFileTime);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 149;
        goto LABEL_11;
      }
    }
    if ( ++v2 >= *(_DWORD *)(a1 + 24) )
      return 0LL;
  }
  v6 = 144;
LABEL_11:
  sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\softlanding\\lib\\softlandingcourtesyengine.cpp", v4);
  return v5;
}
