/*
 * XREFs of sub_18013F780 @ 0x18013F780
 * Callers:
 *     sub_180128C90 @ 0x180128C90 (sub_180128C90.c)
 *     sub_18013F6D0 @ 0x18013F6D0 (sub_18013F6D0.c)
 *     sub_18013F700 @ 0x18013F700 (sub_18013F700.c)
 *     sub_180148080 @ 0x180148080 (sub_180148080.c)
 *     sub_180295770 @ 0x180295770 (sub_180295770.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 */

__int64 __fastcall sub_18013F780(__int64 a1, unsigned __int16 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = sub_18013F7AC(a1, a1, a2);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      398,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v2);
  return v3;
}
