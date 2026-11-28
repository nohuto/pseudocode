/*
 * XREFs of sub_180421648 @ 0x180421648
 * Callers:
 *     sub_1804213B8 @ 0x1804213B8 (sub_1804213B8.c)
 *     sub_1804214D8 @ 0x1804214D8 (sub_1804214D8.c)
 * Callees:
 *     sub_1804088A0 @ 0x1804088A0 (sub_1804088A0.c)
 *     sub_18040FF1C @ 0x18040FF1C (sub_18040FF1C.c)
 *     sub_18041BD64 @ 0x18041BD64 (sub_18041BD64.c)
 */

__int64 __fastcall sub_180421648(__int64 a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = sub_1804088A0(&v5, &v6);
  sub_18040FF1C((__int64 *)(a1 + 24), v3);
  sub_18041BD64(&v5);
  return *(_QWORD *)(a1 + 24) == 0LL ? 0x8007000E : 0;
}
