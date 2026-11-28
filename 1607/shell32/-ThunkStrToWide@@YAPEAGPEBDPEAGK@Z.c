/*
 * XREFs of ?ThunkStrToWide@@YAPEAGPEBDPEAGK@Z @ 0x18029D428
 * Callers:
 *     ICI2ICIX @ 0x18007B014 (ICI2ICIX.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall ThunkStrToWide(const char *a1, unsigned __int16 *a2, int a3)
{
  if ( !a1 )
    return 0LL;
  SHAnsiToUnicode(a1, a2, a3);
  return a2;
}
