/*
 * XREFs of sub_1802746B0 @ 0x1802746B0
 * Callers:
 *     sub_180273F00 @ 0x180273F00 (sub_180273F00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802746B0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rdx
  int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = a1[1];
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v2 + 72LL))(v2, v5, &v8);
  if ( v6 >= 0 )
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 56LL))(*a1, a2, v8);
  sub_180008184(&v8);
  return (unsigned int)v6;
}
