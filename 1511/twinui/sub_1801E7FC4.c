/*
 * XREFs of sub_1801E7FC4 @ 0x1801E7FC4
 * Callers:
 *     sub_1801E82E0 @ 0x1801E82E0 (sub_1801E82E0.c)
 *     sub_1801E87D0 @ 0x1801E87D0 (sub_1801E87D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E7FC4(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return sub_1801E893C(a1);
}
