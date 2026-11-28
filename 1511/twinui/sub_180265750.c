/*
 * XREFs of sub_180265750 @ 0x180265750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802602D4 @ 0x1802602D4 (sub_1802602D4.c)
 *     sub_180260E44 @ 0x180260E44 (sub_180260E44.c)
 */

__int64 __fastcall sub_180265750(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+48h] [rbp+28h]
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  v8 = a2;
  v7 = 0LL;
  v9 = a1 - 32;
  sub_180008184(&v7);
  v5 = sub_180260E44(&v7);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = sub_1802602D4((_QWORD *)(a1 + 72), &v9);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, v7, a3);
    sub_180008184(&v9);
  }
  sub_180008184(&v7);
  return (unsigned int)v5;
}
