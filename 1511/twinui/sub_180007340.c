/*
 * XREFs of sub_180007340 @ 0x180007340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_180007340(__int64 a1, int a2, int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 104, &v10);
  v6 = sub_180007090(a1 - 80, a2, a3);
  v7 = v6;
  if ( v6 < 0 )
    sub_1800E45D0(
      retaddr,
      275LL,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (unsigned int)v6);
  else
    v7 = 0;
  sub_180133920(&v10);
  return v7;
}
