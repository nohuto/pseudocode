/*
 * XREFs of ?MayNeedExtendedLengthPrefix@@YA_NW4PATHCCH_OPTIONS@@@Z @ 0x1800B3BBC
 * Callers:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180044320 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall MayNeedExtendedLengthPrefix(enum PATHCCH_OPTIONS a1)
{
  return (a1 & 5) == 5 || (a1 & 0x10) != 0;
}
