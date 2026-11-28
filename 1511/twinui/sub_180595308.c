/*
 * XREFs of sub_180595308 @ 0x180595308
 * Callers:
 *     sub_180051C38 @ 0x180051C38 (sub_180051C38.c)
 *     sub_180051ECC @ 0x180051ECC (sub_180051ECC.c)
 * Callees:
 *     sub_1801EEA30 @ 0x1801EEA30 (sub_1801EEA30.c)
 */

__int64 __fastcall sub_180595308(int a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_1801EEA30(
           a1,
           a2,
           (int)"shell\\onecore\\splashscreen\\lib\\splashscreenconfiguration.cpp",
           a4,
           v5,
           retaddr,
           0,
           a4);
}
