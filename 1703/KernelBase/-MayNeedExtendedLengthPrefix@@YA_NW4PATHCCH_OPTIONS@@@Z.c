/*
 * XREFs of ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800B1BFC
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180037960 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MayNeedExtendedLengthPrefix(enum PATHCCH_OPTIONS a1)
{
  return (a1 & 5) == 5 || (a1 & 0x10) != 0;
}
