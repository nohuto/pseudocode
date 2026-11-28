/*
 * XREFs of sub_1800ACB30 @ 0x1800ACB30
 * Callers:
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 * Callees:
 *     sub_1800B2620 @ 0x1800B2620 (sub_1800B2620.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800ACB30(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 )
  {
    v3 = -2147024809;
    goto LABEL_5;
  }
  v3 = sub_1800B2620(a1 + 120, a2, *(_QWORD *)(*(_QWORD *)a2 + 24LL), a3);
  if ( v3 < 0 )
LABEL_5:
    sub_1800E45D0(
      retaddr,
      389LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v3);
  return (unsigned int)v3;
}
