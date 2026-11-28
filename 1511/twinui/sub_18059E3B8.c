/*
 * XREFs of sub_18059E3B8 @ 0x18059E3B8
 * Callers:
 *     sub_180277080 @ 0x180277080 (sub_180277080.c)
 *     sub_18053231C @ 0x18053231C (sub_18053231C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18059E464 @ 0x18059E464 (sub_18059E464.c)
 */

__int64 __fastcall sub_18059E3B8(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  int v11; // ebx
  __int64 v13[3]; // [rsp+40h] [rbp-18h] BYREF

  v13[0] = 0LL;
  sub_1800CE624(v13);
  v11 = sub_18059E464(a1, a2, a3, a4, a5, a6);
  if ( v11 >= 0 )
  {
    sub_180007414(v13);
    v11 = 0;
    *a7 = v13[0];
  }
  sub_1800CE624(v13);
  return (unsigned int)v11;
}
