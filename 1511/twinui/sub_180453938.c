/*
 * XREFs of sub_180453938 @ 0x180453938
 * Callers:
 *     sub_180453405 @ 0x180453405 (sub_180453405.c)
 *     sub_180477A2A @ 0x180477A2A (sub_180477A2A.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
void __fastcall sub_180453938(LPVOID *a1)
{
  CoTaskMemFree(a1[3]);
  CoTaskMemFree(a1[2]);
  CoTaskMemFree(a1[1]);
  CoTaskMemFree(*a1);
}
