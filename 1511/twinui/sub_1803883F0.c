/*
 * XREFs of sub_1803883F0 @ 0x1803883F0
 * Callers:
 *     sub_180380C40 @ 0x180380C40 (sub_180380C40.c)
 *     sub_18038402C @ 0x18038402C (sub_18038402C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180387AA0 @ 0x180387AA0 (sub_180387AA0.c)
 *     sub_180387C04 @ 0x180387C04 (sub_180387C04.c)
 */

__int64 __fastcall sub_1803883F0(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        char a11)
{
  unsigned int v11; // ebx
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  __int64 v14; // [rsp+58h] [rbp-40h] BYREF
  __int64 v15[7]; // [rsp+60h] [rbp-38h] BYREF

  sub_180387AA0((__int64)&v13, a1, a2, a3, a4, a5, a6, a7, a8, a9);
  v11 = sub_180387C04((__int64)&v13, a10, a11);
  sub_1800CE624(v15);
  sub_180008184(&v14);
  sub_180008184(&v13);
  return v11;
}
