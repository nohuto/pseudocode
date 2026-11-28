/*
 * XREFs of sub_180301964 @ 0x180301964
 * Callers:
 *     sub_1802FD050 @ 0x1802FD050 (sub_1802FD050.c)
 *     sub_1802FDA60 @ 0x1802FDA60 (sub_1802FDA60.c)
 * Callees:
 *     sub_180301570 @ 0x180301570 (sub_180301570.c)
 *     sub_18034A688 @ 0x18034A688 (sub_18034A688.c)
 */

__int64 __fastcall sub_180301964(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = 0LL;
  result = sub_180301570(a1, &v5, (__int64)a1, &v4);
  if ( (int)result >= 0 )
    return sub_18034A688(a1, v4);
  return result;
}
