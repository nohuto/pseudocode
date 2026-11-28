/*
 * XREFs of sub_180274754 @ 0x180274754
 * Callers:
 *     sub_180273E48 @ 0x180273E48 (sub_180273E48.c)
 *     sub_180273F00 @ 0x180273F00 (sub_180273F00.c)
 *     sub_1802744E0 @ 0x1802744E0 (sub_1802744E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180274754(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  int v7; // ebx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1[1];
  v9 = 0LL;
  sub_180008184(&v9);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v3 + 80LL))(v3, a3, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*a1 + 56LL))(*a1, a2, v9);
  sub_180008184(&v9);
  return (unsigned int)v7;
}
