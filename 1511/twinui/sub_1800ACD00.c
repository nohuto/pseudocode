/*
 * XREFs of sub_1800ACD00 @ 0x1800ACD00
 * Callers:
 *     sub_1800AE590 @ 0x1800AE590 (sub_1800AE590.c)
 * Callees:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800ACD00(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1800A1E88(a1 + 272);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 316LL, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v1);
  return v2;
}
