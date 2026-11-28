/*
 * XREFs of sub_180214698 @ 0x180214698
 * Callers:
 *     sub_1802119CC @ 0x1802119CC (sub_1802119CC.c)
 *     sub_18021289C @ 0x18021289C (sub_18021289C.c)
 *     sub_180212D60 @ 0x180212D60 (sub_180212D60.c)
 *     sub_1802147E4 @ 0x1802147E4 (sub_1802147E4.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_180214698(LPCWCH lpString1, const WCHAR *a2)
{
  return CompareStringEx(&pszDefault, 1u, lpString1, -1, a2, -1, 0LL, 0LL, 0LL) == 2;
}
