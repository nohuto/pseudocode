/*
 * XREFs of DBL_BSLASH @ 0x1800608A8
 * Callers:
 *     PathCommonPrefixW @ 0x180060760 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DBL_BSLASH(_WORD *a1)
{
  return *a1 == 92 && a1[1] == 92;
}
