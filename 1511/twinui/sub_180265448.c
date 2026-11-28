/*
 * XREFs of sub_180265448 @ 0x180265448
 * Callers:
 *     sub_1802651D4 @ 0x1802651D4 (sub_1802651D4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180260D34 @ 0x180260D34 (sub_180260D34.c)
 */

__int64 __fastcall sub_180265448(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 128LL))(a2, &v6);
  if ( v4 >= 0 )
  {
    v7 = a1;
    v4 = sub_180260D34(v6, (__int64)&v7);
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
