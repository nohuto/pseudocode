/*
 * XREFs of sub_18058125C @ 0x18058125C
 * Callers:
 *     sub_180581180 @ 0x180581180 (sub_180581180.c)
 * Callees:
 *     sub_1800B3FF0 @ 0x1800B3FF0 (sub_1800B3FF0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1805482D8 @ 0x1805482D8 (sub_1805482D8.c)
 */

__int64 __fastcall sub_18058125C(__int64 a1, char **a2)
{
  NTSTATUS KeyFromToken; // eax
  signed __int32 v4; // eax
  __int64 v5; // rcx
  int v6; // ebx
  unsigned __int64 v7; // rdi
  int v9[4]; // [rsp+40h] [rbp-208h] BYREF
  WCHAR v10[232]; // [rsp+50h] [rbp-1F8h] BYREF

  v9[0] = 464;
  *a2 = 0LL;
  KeyFromToken = PsmGetKeyFromToken(a1, v10, v9, 0LL);
  v4 = RtlNtStatusToDosError(KeyFromToken);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 >= 0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( v10[v7] );
    *a2 = 0LL;
    if ( v7 + 1 < v7 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v6 = sub_1805482D8(v5, 0, v7 + 1, a2);
      if ( v6 >= 0 )
        sub_1800B3FF0(*a2, v7 + 1, v10, v7);
    }
  }
  return (unsigned int)v6;
}
