/*
 * XREFs of sub_1801EF018 @ 0x1801EF018
 * Callers:
 *     sub_1801EEBE8 @ 0x1801EEBE8 (sub_1801EEBE8.c)
 *     sub_180304A18 @ 0x180304A18 (sub_180304A18.c)
 *     sub_18049A7F4 @ 0x18049A7F4 (sub_18049A7F4.c)
 *     sub_18051CD0C @ 0x18051CD0C (sub_18051CD0C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801EF018(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18065CFC8;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
