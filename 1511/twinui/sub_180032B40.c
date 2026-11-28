/*
 * XREFs of sub_180032B40 @ 0x180032B40
 * Callers:
 *     sub_180032E30 @ 0x180032E30 (sub_180032E30.c)
 *     sub_180032EEC @ 0x180032EEC (sub_180032EEC.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 * Callees:
 *     sub_180030B40 @ 0x180030B40 (sub_180030B40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180032B40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void *(__fastcall *v3)(void *, char); // rsi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void *(__fastcall **)(void *, char))(*(_QWORD *)a1 + 64LL);
      if ( v3 == sub_180030B40 )
        sub_180030B40((void *)a1, 1);
      else
        v3((void *)a1, 1);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
