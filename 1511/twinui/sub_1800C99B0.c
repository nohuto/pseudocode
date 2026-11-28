/*
 * XREFs of sub_1800C99B0 @ 0x1800C99B0
 * Callers:
 *     sub_1800C9A88 @ 0x1800C9A88 (sub_1800C9A88.c)
 *     sub_180112500 @ 0x180112500 (sub_180112500.c)
 *     sub_18016CBA0 @ 0x18016CBA0 (sub_18016CBA0.c)
 *     sub_18016CBB0 @ 0x18016CBB0 (sub_18016CBB0.c)
 *     sub_18016CBC0 @ 0x18016CBC0 (sub_18016CBC0.c)
 *     sub_18016CBD0 @ 0x18016CBD0 (sub_18016CBD0.c)
 *     sub_18016CBE0 @ 0x18016CBE0 (sub_18016CBE0.c)
 *     sub_18016CBF0 @ 0x18016CBF0 (sub_18016CBF0.c)
 *     sub_18016CC00 @ 0x18016CC00 (sub_18016CC00.c)
 *     sub_18048D0D0 @ 0x18048D0D0 (sub_18048D0D0.c)
 *     sub_18048D800 @ 0x18048D800 (sub_18048D800.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800C99B0(__int64 a1)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 140));
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 56) + 64LL))(a1 + 56, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
