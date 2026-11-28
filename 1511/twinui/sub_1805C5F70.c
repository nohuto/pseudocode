/*
 * XREFs of sub_1805C5F70 @ 0x1805C5F70
 * Callers:
 *     sub_1805B4760 @ 0x1805B4760 (sub_1805B4760.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1805C5F70(const FILETIME *a1, FILETIME *a2)
{
  const FILETIME *v2; // rcx

  v2 = a1 + 3;
  *a2 = *v2;
  return CompareFileTime(v2, &stru_1806401D8) == 0;
}
