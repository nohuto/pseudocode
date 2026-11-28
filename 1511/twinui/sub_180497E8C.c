/*
 * XREFs of sub_180497E8C @ 0x180497E8C
 * Callers:
 *     sub_1804974B4 @ 0x1804974B4 (sub_1804974B4.c)
 * Callees:
 *     <none>
 */

const WCHAR *__fastcall sub_180497E8C(LPCWSTR lpStringSource)
{
  __int64 v1; // rbx
  int v3; // eax
  int StringOrdinal; // eax

  v1 = -1LL;
  do
    ++v1;
  while ( lpStringSource[v1] );
  if ( !v1 || (v3 = v1 - 1, lpStringSource[v1 - 1] != 92) )
    v3 = v1;
  StringOrdinal = FindStringOrdinal(0x800000u, lpStringSource, v3, "\\", 1, 1);
  if ( StringOrdinal == -1 )
    return &lpStringSource[v1];
  else
    return &lpStringSource[StringOrdinal + 1];
}
