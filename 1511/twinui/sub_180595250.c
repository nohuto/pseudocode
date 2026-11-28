/*
 * XREFs of sub_180595250 @ 0x180595250
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180156124 @ 0x180156124 (sub_180156124.c)
 */

char __fastcall sub_180595250(__int64 a1)
{
  char v2; // bl
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]

  v2 = 0;
  if ( sub_180156124() )
  {
    if ( sub_180156124() )
    {
      v4 = 0LL;
      v5 = 0;
      if ( (int)UxTheme_120(&v4, 0LL) >= 0 )
      {
        v2 = 1;
        *(_DWORD *)(a1 + 80) = UxTheme_121(&v4, 4LL, 0LL, 1LL) | 0xFF000000;
      }
    }
  }
  return v2;
}
