/*
 * XREFs of sub_1805C7020 @ 0x1805C7020
 * Callers:
 *     sub_180162C40 @ 0x180162C40 (sub_180162C40.c)
 *     sub_180171AB0 @ 0x180171AB0 (sub_180171AB0.c)
 *     sub_1805C8014 @ 0x1805C8014 (sub_1805C8014.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805C7020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
