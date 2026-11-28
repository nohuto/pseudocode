/*
 * XREFs of sub_18057C3F0 @ 0x18057C3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18057C3F0(PINIT_ONCE a1, PVOID a2, PVOID *a3)
{
  g_atomCabinetClass = RegisterWindowMessageW(L"CabinetWClass");
  return 1LL;
}
