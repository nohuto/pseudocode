/*
 * XREFs of sub_1804C1FE0 @ 0x1804C1FE0
 * Callers:
 *     sub_18016D7D0 @ 0x18016D7D0 (sub_18016D7D0.c)
 *     sub_18016D7E0 @ 0x18016D7E0 (sub_18016D7E0.c)
 *     sub_18016D7F0 @ 0x18016D7F0 (sub_18016D7F0.c)
 *     sub_18016D800 @ 0x18016D800 (sub_18016D800.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804C1FE0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 128LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
