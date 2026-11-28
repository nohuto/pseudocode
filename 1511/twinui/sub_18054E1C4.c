/*
 * XREFs of sub_18054E1C4 @ 0x18054E1C4
 * Callers:
 *     sub_1802F23FC @ 0x1802F23FC (sub_1802F23FC.c)
 *     sub_180300A20 @ 0x180300A20 (sub_180300A20.c)
 *     sub_180575418 @ 0x180575418 (sub_180575418.c)
 *     sub_1805789FC @ 0x1805789FC (sub_1805789FC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180548E90 @ 0x180548E90 (sub_180548E90.c)
 */

__int64 __fastcall sub_18054E1C4(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax

  v6 = -2147467259;
  v7 = sub_180548E90(a1);
  if ( v7 )
    return (*(unsigned int (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, a1, a2, a3);
  return v6;
}
