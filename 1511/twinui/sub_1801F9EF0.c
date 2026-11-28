/*
 * XREFs of sub_1801F9EF0 @ 0x1801F9EF0
 * Callers:
 *     sub_1801FAE90 @ 0x1801FAE90 (sub_1801FAE90.c)
 *     sub_180200748 @ 0x180200748 (sub_180200748.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801F9EF0(LPVOID *a1)
{
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(*a1);
}
