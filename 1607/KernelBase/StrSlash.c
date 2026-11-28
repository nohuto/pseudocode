/*
 * XREFs of StrSlash @ 0x18005DE30
 * Callers:
 *     PathCommonPrefixW @ 0x18005DD00 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StrSlash(_WORD *a1)
{
  while ( *a1 && *a1 != 92 )
    ++a1;
  return a1;
}
