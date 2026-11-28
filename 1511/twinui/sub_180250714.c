/*
 * XREFs of sub_180250714 @ 0x180250714
 * Callers:
 *     sub_18023E8B0 @ 0x18023E8B0 (sub_18023E8B0.c)
 *     sub_180248A28 @ 0x180248A28 (sub_180248A28.c)
 *     sub_18025C760 @ 0x18025C760 (sub_18025C760.c)
 *     sub_18025D12C @ 0x18025D12C (sub_18025D12C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180250714(__int64 a1)
{
  const WCHAR **v1; // rbx
  __int64 v2; // rdi
  const WCHAR *v3; // rcx
  signed __int32 CookieEx2; // eax
  bool v5; // sf
  __int64 v6; // rsi
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  __int64 dwCookieCount; // [rsp+50h] [rbp+8h] BYREF
  DWORD pdwCookieState; // [rsp+58h] [rbp+10h] BYREF
  INTERNET_COOKIE2 *ppCookies; // [rsp+60h] [rbp+18h] BYREF

  dwCookieCount = a1;
  v1 = (const WCHAR **)off_1806ADE20;
  v2 = 13LL;
  do
  {
    v3 = *v1;
    LODWORD(dwCookieCount) = 0;
    CookieEx2 = InternetGetCookieEx2(v3, 0LL, 0x1000u, &ppCookies, (PDWORD)&dwCookieCount);
    v5 = CookieEx2 < 0;
    if ( CookieEx2 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0LL;
      if ( (_DWORD)dwCookieCount )
      {
        do
        {
          v7 = v6;
          ppCookies[v7].ftExpires = 0LL;
          v8 = *v1;
          ppCookies[v7].fExpiresSet = 1;
          ppCookies[v7].dwFlags &= 0xFFFFFFFC;
          InternetSetCookieEx2(v8, &ppCookies[v6], 0LL, 0x1000u, &pdwCookieState);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)dwCookieCount );
        if ( (_DWORD)dwCookieCount )
          InternetFreeCookies(ppCookies, dwCookieCount);
      }
    }
    ++v1;
    --v2;
  }
  while ( v2 );
  return 0LL;
}
