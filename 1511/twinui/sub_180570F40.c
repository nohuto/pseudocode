/*
 * XREFs of sub_180570F40 @ 0x180570F40
 * Callers:
 *     sub_1801EDDB0 @ 0x1801EDDB0 (sub_1801EDDB0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180569DF8 @ 0x180569DF8 (sub_180569DF8.c)
 *     sub_180570E9C @ 0x180570E9C (sub_180570E9C.c)
 */

__int64 __fastcall sub_180570F40(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 0LL, &v7);
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    sub_180008184(&v6);
    v4 = sub_180569DF8(v7, &v6);
    if ( v4 >= 0 )
      v4 = sub_180570E9C(a1, v6);
    sub_180008184(&v6);
  }
  sub_180008184(&v7);
  return (unsigned int)v4;
}
