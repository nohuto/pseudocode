/*
 * XREFs of CompareFunction @ 0x1800AE6F0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x180031270 (CompareStringOrdinal.c)
 */

__int64 __fastcall CompareFunction(const WCHAR *a1, const WCHAR *a2)
{
  return (unsigned int)(CompareStringOrdinal(a1, -1, a2, -1, 1) - 2);
}
