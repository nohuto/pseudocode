/*
 * XREFs of sub_180042FC0 @ 0x180042FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180042FFC @ 0x180042FFC (sub_180042FFC.c)
 */

__int64 __fastcall sub_180042FC0(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  int v7; // r10d

  v7 = a3;
  LOBYTE(a3) = a4 != 0;
  return sub_180042FFC(a2, v7, a3, a5, a6, a7);
}
