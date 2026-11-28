/*
 * XREFs of RemoveScriptFromLocaleName @ 0x180030A3C
 * Callers:
 *     ResolveLocaleHashNode @ 0x1800307E0 (ResolveLocaleHashNode.c)
 * Callees:
 *     <none>
 */

char *__fastcall RemoveScriptFromLocaleName(char *a1, unsigned __int64 a2)
{
  char *v2; // r9
  char *v3; // r8
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rax

  v2 = a1;
  v3 = a1;
  if ( (unsigned __int64)a1 >= a2 )
    return v3;
  while ( 1 )
  {
    if ( (unsigned __int64)v3 < a2 )
      goto LABEL_3;
LABEL_5:
    if ( *(_WORD *)v2 == 45 && ((v3 - v2) & 0xFFFFFFFFFFFFFFFEuLL) == 0xA )
      break;
    if ( (unsigned __int64)v3 >= a2 )
      return v3;
    v2 = v3;
    v3 += 2;
    if ( (unsigned __int64)v3 >= a2 )
      return v3;
LABEL_3:
    if ( *(_WORD *)v3 == 45 )
      goto LABEL_5;
    v3 += 2;
  }
  v5 = 0LL;
  v6 = (a2 - (unsigned __int64)v3 + 1) >> 1;
  if ( (unsigned __int64)v3 > a2 )
    v6 = 0LL;
  if ( v6 )
  {
    do
    {
      ++v5;
      *(_WORD *)v2 = *(_WORD *)v3;
      v3 += 2;
      v2 += 2;
    }
    while ( v5 < v6 );
  }
  *(_WORD *)v2 = 0;
  return v2;
}
