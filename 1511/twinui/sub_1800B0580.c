/*
 * XREFs of sub_1800B0580 @ 0x1800B0580
 * Callers:
 *     sub_1800B05D4 @ 0x1800B05D4 (sub_1800B05D4.c)
 *     sub_1803DBA50 @ 0x1803DBA50 (sub_1803DBA50.c)
 * Callees:
 *     sub_1800AFFD4 @ 0x1800AFFD4 (sub_1800AFFD4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800B0580(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, __int64 a7)
{
  int v7; // eax
  unsigned int v8; // ebx
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v10[0] = a1;
  v10[1] = a2;
  v10[2] = a3;
  v10[3] = a7;
  v7 = sub_1800AFFD4(a4, a5, a6, (__int64)v10);
  v8 = v7;
  if ( v7 < 0 )
    sub_1800E45D0(
      retaddr,
      224LL,
      "shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (unsigned int)v7);
  return v8;
}
