/*
 * XREFs of sub_1800D0440 @ 0x1800D0440
 * Callers:
 *     sub_1800D0520 @ 0x1800D0520 (sub_1800D0520.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_180167B40 @ 0x180167B40 (sub_180167B40.c)
 *     sub_180167B50 @ 0x180167B50 (sub_180167B50.c)
 *     sub_180167B60 @ 0x180167B60 (sub_180167B60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D0440(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 108));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 64LL))(a1 + 56, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
