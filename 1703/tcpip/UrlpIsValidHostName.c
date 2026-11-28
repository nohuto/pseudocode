/*
 * XREFs of UrlpIsValidHostName @ 0x1C020D934
 * Callers:
 *     UrlpFeedAuthority @ 0x1C020D21C (UrlpFeedAuthority.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

char __fastcall UrlpIsValidHostName(__int64 a1, unsigned int a2, _BYTE *a3)
{
  char v3; // bl
  __int64 v5; // r9
  const WCHAR *v6; // rdi
  PCWSTR v8; // [rsp+20h] [rbp-28h] BYREF
  struct in6_addr v9; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  *a3 = 0;
  v5 = a1 + 2LL * a2;
  if ( a2 >= 2 && *(_WORD *)a1 == 91 && (v6 = (const WCHAR *)(v5 - 2), *(_WORD *)(v5 - 2) == 93) )
  {
    if ( RtlIpv6StringToAddressW((PCWSTR)(a1 + 2), &v8, &v9) < 0 || v8 != v6 )
      return 0;
    v3 = 1;
    *a3 = 1;
  }
  else
  {
    while ( a1 != v5 )
    {
      if ( *(_WORD *)a1 == 64 || *(_WORD *)a1 <= 0x1Fu )
      {
        if ( a1 != v5 )
          return v3;
        return 1;
      }
      a1 += 2LL;
    }
    return 1;
  }
  return v3;
}
