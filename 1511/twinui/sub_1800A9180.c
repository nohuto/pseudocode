/*
 * XREFs of sub_1800A9180 @ 0x1800A9180
 * Callers:
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B518 @ 0x18012B518 (sub_18012B518.c)
 */

__int64 __fastcall sub_1800A9180(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    goto LABEL_5;
  }
  v3 = sub_18012B518(a1 + 328, a2, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
  if ( v3 < 0 )
LABEL_5:
    sub_1800E45D0(
      retaddr,
      770LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
  return (unsigned int)v3;
}
