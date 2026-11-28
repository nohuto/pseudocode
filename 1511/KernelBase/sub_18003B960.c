/*
 * XREFs of sub_18003B960 @ 0x18003B960
 * Callers:
 *     PathCommonPrefixW @ 0x18003B830 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18003B960(_WORD *a1)
{
  while ( *a1 && *a1 != 92 )
    ++a1;
  return a1;
}
