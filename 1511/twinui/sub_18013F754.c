/*
 * XREFs of sub_18013F754 @ 0x18013F754
 * Callers:
 *     sub_18013F730 @ 0x18013F730 (sub_18013F730.c)
 *     sub_1802A13D0 @ 0x1802A13D0 (sub_1802A13D0.c)
 *     sub_1802A1A20 @ 0x1802A1A20 (sub_1802A1A20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 */

__int64 __fastcall sub_18013F754(__int64 a1, unsigned __int16 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18013F7AC(a1, a1, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      233,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2);
  return v3;
}
