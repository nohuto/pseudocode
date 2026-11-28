/*
 * XREFs of sub_18012BA40 @ 0x18012BA40
 * Callers:
 *     sub_18012BB2C @ 0x18012BB2C (sub_18012BB2C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076310 @ 0x180076310 (sub_180076310.c)
 *     sub_18012BBCC @ 0x18012BBCC (sub_18012BBCC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18012BA40(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  sub_180008184(&v7);
  v4 = sub_180076310(a1, a2, 255, &v7);
  if ( v4 >= 0 )
  {
    v4 = sub_18012BBCC(*(_QWORD *)(a1 + 456), v7);
    if ( v4 >= 0 )
    {
      v5 = *(_QWORD *)(a1 + 456);
      sub_180008184((__int64 *)(a1 + 128));
      v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 48LL))(v5, a1 + 128);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 128) + 128LL))(
               *(_QWORD *)(a1 + 128),
               v7,
               0LL,
               0LL);
    }
  }
  sub_180008184(&v7);
  return (unsigned int)v4;
}
