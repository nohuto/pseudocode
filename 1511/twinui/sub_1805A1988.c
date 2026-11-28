/*
 * XREFs of sub_1805A1988 @ 0x1805A1988
 * Callers:
 *     sub_1805A1E94 @ 0x1805A1E94 (sub_1805A1E94.c)
 *     sub_1805A1FB0 @ 0x1805A1FB0 (sub_1805A1FB0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805A1988(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  CoTaskMemFree(a1);
}
