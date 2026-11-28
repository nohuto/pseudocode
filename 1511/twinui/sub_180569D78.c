/*
 * XREFs of sub_180569D78 @ 0x180569D78
 * Callers:
 *     sub_180571168 @ 0x180571168 (sub_180571168.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180569C1C @ 0x180569C1C (sub_180569C1C.c)
 */

__int64 __fastcall sub_180569D78(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdx
  unsigned int v6; // r8d
  int v7; // ebx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  v7 = sub_180569C1C(a1, v5, v6, &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 64LL))(v9, a3);
  sub_180008184(&v9);
  return (unsigned int)v7;
}
