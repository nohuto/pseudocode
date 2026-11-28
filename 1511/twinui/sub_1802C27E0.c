/*
 * XREFs of sub_1802C27E0 @ 0x1802C27E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18020E85C @ 0x18020E85C (sub_18020E85C.c)
 *     sub_1802BDB9C @ 0x1802BDB9C (sub_1802BDB9C.c)
 */

__int64 __fastcall sub_1802C27E0(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  int v5; // esi
  __int64 v6; // rax
  __int64 v8; // [rsp+58h] [rbp+38h] BYREF
  __int64 v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  sub_18020E85C(&v8);
  v10 = a1;
  v4 = 0LL;
  v8 = 0LL;
  v5 = 0;
  sub_1802BDB9C(&v9, &v10);
  v6 = v9;
  if ( v9 )
  {
    v4 = v9;
    v9 = 0LL;
    v8 = v6;
  }
  else
  {
    v5 = -2147024882;
  }
  sub_18020E85C(&v9);
  if ( v5 >= 0 )
  {
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *a2 = v4;
  }
  sub_18020E85C(&v8);
  return (unsigned int)v5;
}
