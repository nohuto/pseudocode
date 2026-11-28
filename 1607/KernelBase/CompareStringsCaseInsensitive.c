/*
 * XREFs of CompareStringsCaseInsensitive @ 0x1800AD6E0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringOrdinal @ 0x180013CC0 (CompareStringOrdinal.c)
 */

__int64 __fastcall CompareStringsCaseInsensitive(const WCHAR *a1, const WCHAR *a2)
{
  return (unsigned int)(CompareStringOrdinal(a1, -1, a2, -1, 1) - 2);
}
