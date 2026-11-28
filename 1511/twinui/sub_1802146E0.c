/*
 * XREFs of sub_1802146E0 @ 0x1802146E0
 * Callers:
 *     sub_180215510 @ 0x180215510 (sub_180215510.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_1802146E0(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  return CompareStringEx(&pszDefault, 1u, a2, -1, a3, -1, 0LL, 0LL, 0LL) == 2;
}
