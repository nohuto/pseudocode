/*
 * XREFs of ?IsPathUnderFolder@@YAHPEBG0@Z @ 0x1804ACD40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall IsPathUnderFolder(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return PathIsPrefixW(a2, a1);
}
