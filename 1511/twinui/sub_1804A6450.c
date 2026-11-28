/*
 * XREFs of sub_1804A6450 @ 0x1804A6450
 * Callers:
 *     sub_1804A2260 @ 0x1804A2260 (sub_1804A2260.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804A75B0 @ 0x1804A75B0 (sub_1804A75B0.c)
 */

__int64 __fastcall sub_1804A6450(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // r14d
  unsigned int v4; // r15d
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  __int64 v9; // rsi
  _DWORD v10[4]; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t Buffer[256]; // [rsp+38h] [rbp-D0h] BYREF
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+168h] BYREF

  result = (__int64)&retaddr;
  if ( *(_BYTE *)(a1 + 47) )
  {
    sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
    sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
    sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
    sub_18013FA7C(-2147483647LL, (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
    if ( (int)UxTheme_120(v10, 0LL) < 0 )
    {
      v5 = sub_180140BA4(9u);
      v3 = sub_1804A75B0(dword_1807593E0, *(unsigned int *)(a1 + 100), *(unsigned int *)(a1 + 120), v5);
      v6 = sub_180140BA4(0x10u);
      v4 = sub_1804A75B0(dword_180759980, *(unsigned int *)(a1 + 104), *(unsigned int *)(a1 + 124), v6);
    }
    else
    {
      v3 = v10[0] | 0xFF000000;
      v4 = v10[1] | 0xFF000000;
    }
    v7 = 0;
    v8 = 0;
    v9 = 0LL;
    do
    {
      if ( (unsigned int)v9 >= *(_DWORD *)(a1 + 76) || v7 >= 4 )
        break;
      if ( *(_DWORD *)(a1 + 4 * v9 + 504) != v3 || *(_DWORD *)(a1 + 4 * v9 + 524) != v4 )
      {
        v8 = sub_18005C208(Buffer, 256LL, L"PrimaryMRU%u", v7);
        if ( v8 >= 0 )
        {
          v8 = sub_18013FA7C(
                 -2147483647LL,
                 (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
          if ( v8 >= 0 )
          {
            v8 = sub_18005C208(Buffer, 256LL, L"AccentMRU%u", v7);
            if ( v8 >= 0 )
            {
              v8 = sub_18013FA7C(
                     -2147483647LL,
                     (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
              if ( v8 >= 0 )
                ++v7;
            }
          }
        }
      }
      v9 = (unsigned int)(v9 + 1);
    }
    while ( v8 >= 0 );
    result = (unsigned int)(*(_DWORD *)(a1 + 76) - 1);
    if ( v7 < (unsigned int)result )
    {
      if ( (int)sub_18005C208(Buffer, 256LL, L"PrimaryMRU%u", v7) >= 0 )
        sub_18013FA7C(
          -2147483647LL,
          (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
      result = sub_18005C208(Buffer, 256LL, L"AccentMRU%u", v7);
      if ( (int)result >= 0 )
        return sub_18013FA7C(
                 -2147483647LL,
                 (__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Personalize");
    }
  }
  return result;
}
