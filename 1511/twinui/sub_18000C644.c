/*
 * XREFs of sub_18000C644 @ 0x18000C644
 * Callers:
 *     sub_18000C340 @ 0x18000C340 (sub_18000C340.c)
 *     sub_18028CF38 @ 0x18028CF38 (sub_18028CF38.c)
 * Callees:
 *     sub_180131CDC @ 0x180131CDC (sub_180131CDC.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18000C644(__int64 a1, __int64 a2)
{
  int v3; // eax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v7 = sub_18013E268(40LL);
  v5[0] = a1;
  v5[1] = &v8;
  v5[2] = &v7;
  v3 = sub_180131CDC(v5);
  if ( v3 < 0 )
    sub_180145174(
      retaddr,
      2016LL,
      "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (unsigned int)v3);
  return v7;
}
