/*
 * XREFs of sub_180453878 @ 0x180453878
 * Callers:
 *     sub_180453464 @ 0x180453464 (sub_180453464.c)
 *     sub_180477A89 @ 0x180477A89 (sub_180477A89.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=6
void __fastcall sub_180453878(LPVOID *a1)
{
  CoTaskMemFree(a1[5]);
  CoTaskMemFree(a1[4]);
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
