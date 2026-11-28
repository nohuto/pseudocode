/*
 * XREFs of sub_1800D229C @ 0x1800D229C
 * Callers:
 *     sub_180145EF0 @ 0x180145EF0 (sub_180145EF0.c)
 *     sub_1801F33E0 @ 0x1801F33E0 (sub_1801F33E0.c)
 * Callees:
 *     sub_1800D2480 @ 0x1800D2480 (sub_1800D2480.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D229C(__int64 a1)
{
  __int64 v1; // rbx
  __int64 (__fastcall *v2)(_QWORD); // rdi

  v1 = *(_QWORD *)(a1 + 96);
  if ( !v1 )
    __fastfail(7u);
  v2 = *(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 16LL);
  if ( v2 == sub_1800D2480 )
    return sub_1800D2480(*(_QWORD *)(a1 + 96));
  else
    return v2(*(_QWORD *)(a1 + 96));
}
