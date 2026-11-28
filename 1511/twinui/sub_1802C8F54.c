/*
 * XREFs of sub_1802C8F54 @ 0x1802C8F54
 * Callers:
 *     sub_180331B0C @ 0x180331B0C (sub_180331B0C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_180579278 @ 0x180579278 (sub_180579278.c)
 * Callees:
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 */

char __fastcall sub_1802C8F54(void **a1)
{
  __int64 v2; // rcx
  char *v3; // rsi
  char i; // di
  char v5; // bp
  unsigned __int64 v6; // rsi

  sub_1800C5BEC(a1);
  v3 = *(char **)(v2 + 8);
  for ( i = 0; v3; --v3 )
  {
    if ( !wcschr(pszTrimChars, *((_WORD *)*a1 + (_QWORD)v3 - 1)) )
      break;
  }
  if ( v3 == a1[1] )
  {
    v5 = 0;
  }
  else
  {
    v5 = 1;
    *((_WORD *)*a1 + (_QWORD)v3) = 0;
    a1[1] = v3;
  }
  sub_1800C5BEC(a1);
  v6 = 0LL;
  if ( a1[1] )
  {
    do
    {
      if ( !wcschr(pszTrimChars, *((_WORD *)*a1 + v6)) )
        break;
      ++v6;
    }
    while ( v6 < (unsigned __int64)a1[1] );
    if ( v6 )
    {
      memmove(*a1, (char *)*a1 + 2 * v6, 2 * (__int64)((__int64)a1[1] - v6) + 2);
      a1[1] = (char *)a1[1] - v6;
      return 1;
    }
  }
  if ( v5 )
    return 1;
  return i;
}
