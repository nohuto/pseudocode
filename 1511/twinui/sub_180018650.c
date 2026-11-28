/*
 * XREFs of sub_180018650 @ 0x180018650
 * Callers:
 *     sub_18001B540 @ 0x18001B540 (sub_18001B540.c)
 * Callees:
 *     sub_18001850C @ 0x18001850C (sub_18001850C.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_180018650(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  char v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 32, &v6);
  v2 = sub_18001850C(a1 - 64);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(retaddr, 105LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v2);
  sub_180133920(&v6);
  return v3;
}
