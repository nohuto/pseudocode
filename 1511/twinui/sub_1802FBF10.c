/*
 * XREFs of sub_1802FBF10 @ 0x1802FBF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FC430 @ 0x1802FC430 (sub_1802FC430.c)
 *     sub_18030171C @ 0x18030171C (sub_18030171C.c)
 */

__int64 __fastcall sub_1802FBF10(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // ebx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  v7 = sub_1802FC430(a1, a2, a3, &v12);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    sub_180008184(&v11);
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 40LL))(a1, a3, &v11);
    v10 = 0LL;
    v7 = v8;
    if ( v8 >= 0 )
    {
      sub_180008184(&v10);
      v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, a3, &v10);
      if ( v7 >= 0 )
        v7 = sub_18030171C(a3, v12, v11, v10, (__int64)a4);
    }
    sub_180008184(&v10);
    sub_180008184(&v11);
  }
  return (unsigned int)v7;
}
