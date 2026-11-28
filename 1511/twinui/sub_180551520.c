/*
 * XREFs of sub_180551520 @ 0x180551520
 * Callers:
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 *     sub_180551004 @ 0x180551004 (sub_180551004.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 *     sub_180560504 @ 0x180560504 (sub_180560504.c)
 */

bool __fastcall sub_180551520(unsigned int *a1, int a2)
{
  bool v4; // di
  const WCHAR *ExtensionW; // rax
  const WCHAR *v6; // rbx
  const wchar_t *v7; // rdx
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]

  pszPath = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v4 = 0;
  sub_1800C57DC((__int64)&pszPath);
  v10 = -1LL;
  v11 = -1LL;
  if ( (int)sub_1805513D4(a1, (__int64)&xmmword_18060BF00, (LARGE_INTEGER *)&pszPath) >= 0 )
  {
    v4 = 1;
    ExtensionW = PathFindExtensionW(pszPath);
    v6 = ExtensionW;
    if ( a2 >= 0 )
    {
      if ( a2 <= 1 )
      {
        if ( !StrCmpICW(ExtensionW, L".msc") || !StrCmpICW(v6, L".exe") )
          v4 = 0;
      }
      else if ( a2 <= 3 )
      {
        v7 = L"runasuser";
        if ( a2 != 3 )
          v7 = L"runas";
        v4 = (unsigned __int8)sub_180560504(ExtensionW, v7) == 0;
      }
    }
  }
  sub_1800C57DC((__int64)&pszPath);
  return v4;
}
