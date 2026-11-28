/*
 * XREFs of _DoesStringRoundTripCPW @ 0x1804EC1D0
 * Callers:
 *     _DoLegacyPropertiesRoundTrip @ 0x1804EC0E4 (_DoLegacyPropertiesRoundTrip.c)
 *     _LegacyPropertiesToAnsi @ 0x1804EC2F8 (_LegacyPropertiesToAnsi.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall DoesStringRoundTripCPW(unsigned int a1, const WCHAR *a2, __int64 a3, unsigned int a4)
{
  unsigned int v6; // ebx
  unsigned int v9; // ebp
  WCHAR *v10; // rdi
  WCHAR psz2[264]; // [rsp+20h] [rbp-258h] BYREF

  v6 = 0;
  if ( a1 == 65001 )
  {
    SHUnicodeToAnsiCP(65001LL, a2, a3, a4);
    return 1;
  }
  else
  {
    v9 = 260;
    v10 = psz2;
    if ( a4 <= 0x104 || (v10 = (WCHAR *)LocalAlloc(0x40u, 2LL * a4), v9 = a4, v10) )
    {
      SHUnicodeToAnsiCP(a1, a2, a3, a4);
      SHAnsiToUnicodeCP(a1, a3, v10, v9);
      LOBYTE(v6) = StrCmpW(a2, v10) == 0;
      if ( v10 != psz2 )
        LocalFree(v10);
    }
  }
  return v6;
}
