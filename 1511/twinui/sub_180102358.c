/*
 * XREFs of sub_180102358 @ 0x180102358
 * Callers:
 *     sub_18010305C @ 0x18010305C (sub_18010305C.c)
 *     sub_1803DAB60 @ 0x1803DAB60 (sub_1803DAB60.c)
 *     sub_1803DB4E0 @ 0x1803DB4E0 (sub_1803DB4E0.c)
 * Callees:
 *     sub_1800CCD94 @ 0x1800CCD94 (sub_1800CCD94.c)
 *     sub_1801023F8 @ 0x1801023F8 (sub_1801023F8.c)
 *     sub_18010250C @ 0x18010250C (sub_18010250C.c)
 *     sub_18014B608 @ 0x18014B608 (sub_18014B608.c)
 */

__int64 __fastcall sub_180102358(__int64 *a1, __int64 a2)
{
  __int64 *v2; // rbx
  unsigned __int64 v4; // rdi
  __int64 v6; // r9
  __int64 v7; // r8
  int v8; // ecx
  __int64 result; // rax
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = a1 + 2;
  v4 = 2 * a2;
  if ( (a1[4] - a1[2]) >> 3 < (unsigned __int64)(2 * a2) )
  {
    if ( v4 > 0x1FFFFFFFFFFFFFFFLL )
      sub_18014B608("vector<T> too long");
    sub_1800CCD94(a1 + 2, v4);
  }
  v6 = v2[1];
  v7 = *v2;
  v10 = *a1;
  sub_18010250C(v2, &v11, v7, v6);
  sub_1801023F8(v8, (unsigned int)&v11, *v2, v4, (__int64)&v10);
  result = a2 - 1;
  a1[5] = a2 - 1;
  a1[6] = a2;
  return result;
}
