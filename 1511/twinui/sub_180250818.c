/*
 * XREFs of sub_180250818 @ 0x180250818
 * Callers:
 *     sub_18023C324 @ 0x18023C324 (sub_18023C324.c)
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 *     sub_1802593F8 @ 0x1802593F8 (sub_1802593F8.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802509F8 @ 0x1802509F8 (sub_1802509F8.c)
 */

__int64 __fastcall sub_180250818(INTERNET_COOKIE2 *a1, DWORD a2, const WCHAR *a3, _QWORD *a4)
{
  unsigned __int64 v6; // rdi
  int v7; // ebx
  signed __int32 CookieEx2; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *pwszValue; // r8
  PDWORD pdwCookieCount; // [rsp+20h] [rbp-30h]
  PCWSTR pcwszUrl; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]
  INTERNET_COOKIE2 *ppCookies; // [rsp+80h] [rbp+30h] BYREF
  DWORD dwCookieCount; // [rsp+88h] [rbp+38h] BYREF

  dwCookieCount = a2;
  ppCookies = a1;
  *a4 = 0LL;
  pcwszUrl = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  sub_1800C57DC((__int64)&pcwszUrl);
  v6 = -1LL;
  v15 = -1LL;
  v16 = -1LL;
  v7 = sub_1802509F8(&unk_18075B238, &pcwszUrl);
  if ( v7 >= 0 )
  {
    dwCookieCount = 0;
    CookieEx2 = InternetGetCookieEx2(pcwszUrl, a3, 0x1000u, &ppCookies, &dwCookieCount);
    v7 = CookieEx2;
    if ( CookieEx2 > 0 )
      v7 = (unsigned __int16)CookieEx2 | 0x80070000;
    if ( v7 >= 0 )
    {
      if ( dwCookieCount )
      {
        pwszValue = ppCookies->pwszValue;
        do
          ++v6;
        while ( pwszValue[v6] );
        v7 = sub_1800B2050(v10, v9, pwszValue, v6, (__int64)pdwCookieCount, a4);
        InternetFreeCookies(ppCookies, dwCookieCount);
      }
      else
      {
        v7 = -2147023728;
      }
    }
  }
  sub_1800C57DC((__int64)&pcwszUrl);
  return (unsigned int)v7;
}
