/*
 * XREFs of sub_1804CDA6C @ 0x1804CDA6C
 * Callers:
 *     sub_1804CC720 @ 0x1804CC720 (sub_1804CC720.c)
 * Callees:
 *     sub_1800C5F30 @ 0x1800C5F30 (sub_1800C5F30.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1804CD5A4 @ 0x1804CD5A4 (sub_1804CD5A4.c)
 */

__int64 __fastcall sub_1804CDA6C(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  sub_1800C6098(a1 + 272, (__int64)&v9);
  v6 = sub_1804CD5A4(a1, a2, &v8);
  if ( v6 >= 0 )
    v6 = sub_1800C5F30((__int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 8 * v8) + 24LL), a3);
  sub_18014542C(&v9);
  return (unsigned int)v6;
}
