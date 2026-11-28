/*
 * XREFs of sub_1802850BC @ 0x1802850BC
 * Callers:
 *     sub_180285A54 @ 0x180285A54 (sub_180285A54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180284EBC @ 0x180284EBC (sub_180284EBC.c)
 */

_QWORD *__fastcall sub_1802850BC(_QWORD *a1, __int64 *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = sub_180284EBC(&v7, a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
