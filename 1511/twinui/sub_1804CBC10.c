/*
 * XREFs of sub_1804CBC10 @ 0x1804CBC10
 * Callers:
 *     sub_180164770 @ 0x180164770 (sub_180164770.c)
 *     sub_180164780 @ 0x180164780 (sub_180164780.c)
 *     sub_18016DA60 @ 0x18016DA60 (sub_18016DA60.c)
 *     sub_18016DA70 @ 0x18016DA70 (sub_18016DA70.c)
 *     sub_18016DA80 @ 0x18016DA80 (sub_18016DA80.c)
 *     sub_18016DA90 @ 0x18016DA90 (sub_18016DA90.c)
 *     sub_180363990 @ 0x180363990 (sub_180363990.c)
 *     sub_18036455C @ 0x18036455C (sub_18036455C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CBC10(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 15);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 72LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
