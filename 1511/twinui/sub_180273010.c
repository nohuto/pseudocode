/*
 * XREFs of sub_180273010 @ 0x180273010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026B5E0 @ 0x18026B5E0 (sub_18026B5E0.c)
 *     sub_18026C8FC @ 0x18026C8FC (sub_18026C8FC.c)
 */

__int64 __fastcall sub_180273010(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+40h] [rbp+20h] BYREF
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+58h] [rbp+38h] BYREF

  v8 = a2;
  v7 = 0LL;
  v9 = a1 - 56;
  sub_180008184(&v7);
  v5 = sub_18026C8FC(&v7, &v8, &v9);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v5 = sub_18026B5E0((_QWORD *)(a1 + 48), &v9);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 48LL))(v9, v7, a3);
    sub_180008184(&v9);
  }
  sub_180008184(&v7);
  return (unsigned int)v5;
}
