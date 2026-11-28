/*
 * XREFs of sub_1801062F0 @ 0x1801062F0
 * Callers:
 *     sub_180106384 @ 0x180106384 (sub_180106384.c)
 *     sub_18016E7C0 @ 0x18016E7C0 (sub_18016E7C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801062F0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 20));
  if ( (*(_BYTE *)(a1 + 28) & 6) == 0 && v1 == 2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  return v1;
}
