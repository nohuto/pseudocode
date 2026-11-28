/*
 * XREFs of sub_1802628C0 @ 0x1802628C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180260280 @ 0x180260280 (sub_180260280.c)
 *     sub_180260F40 @ 0x180260F40 (sub_180260F40.c)
 */

__int64 __fastcall sub_1802628C0(__int64 a1, __int64 *a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v7; // [rsp+50h] [rbp+28h] BYREF
  __int64 v8; // [rsp+58h] [rbp+30h] BYREF
  __int64 v9; // [rsp+60h] [rbp+38h] BYREF
  __int64 v10; // [rsp+68h] [rbp+40h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v3 = sub_180260280((_QWORD *)(a1 + 64), &v9);
  if ( v3 >= 0 )
  {
    v8 = 0LL;
    v4 = v9;
    sub_180008184(&v8);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v8);
    if ( v3 >= 0 )
    {
      v7 = 0LL;
      v10 = v8;
      sub_180008184(&v7);
      v3 = sub_180260F40(&v7, &v10);
      if ( v3 >= 0 )
      {
        v5 = v7;
        v7 = 0LL;
        *a2 = v5;
      }
      sub_180008184(&v7);
    }
    sub_180008184(&v8);
  }
  sub_180008184(&v9);
  return (unsigned int)v3;
}
