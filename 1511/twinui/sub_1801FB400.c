/*
 * XREFs of sub_1801FB400 @ 0x1801FB400
 * Callers:
 *     sub_18015B8E0 @ 0x18015B8E0 (sub_18015B8E0.c)
 *     sub_1801F6F70 @ 0x1801F6F70 (sub_1801F6F70.c)
 *     sub_1801FB4D0 @ 0x1801FB4D0 (sub_1801FB4D0.c)
 *     sub_1802BD5D0 @ 0x1802BD5D0 (sub_1802BD5D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FB400(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  if ( (*(_BYTE *)(a1 + 40) & 4) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  return v1;
}
