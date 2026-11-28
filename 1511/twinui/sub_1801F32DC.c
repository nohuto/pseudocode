/*
 * XREFs of sub_1801F32DC @ 0x1801F32DC
 * Callers:
 *     sub_1801F29E0 @ 0x1801F29E0 (sub_1801F29E0.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F2FB4 @ 0x1801F2FB4 (sub_1801F2FB4.c)
 */

__int64 __fastcall sub_1801F32DC(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  v3 = sub_1801F2FB4(a1, a2, &v5);
  if ( v3 >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, 1LL, &v5);
  sub_180050ABC(&v5);
  return (unsigned int)v3;
}
