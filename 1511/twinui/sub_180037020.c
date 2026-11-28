/*
 * XREFs of sub_180037020 @ 0x180037020
 * Callers:
 *     sub_1800352FC @ 0x1800352FC (sub_1800352FC.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_1801679F0 @ 0x1801679F0 (sub_1801679F0.c)
 *     sub_180167A00 @ 0x180167A00 (sub_180167A00.c)
 *     sub_180167A10 @ 0x180167A10 (sub_180167A10.c)
 * Callees:
 *     sub_180037D60 @ 0x180037D60 (sub_180037D60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180037020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi
  void (__fastcall *v3)(volatile signed __int32 *, __int64); // rsi

  v1 = _InterlockedDecrement(a1 + 57);
  if ( !v1 )
  {
    if ( a1 )
    {
      v3 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 648LL);
      if ( (char *)v3 == (char *)sub_180037D60 )
        sub_180037D60(a1, 1LL);
      else
        v3(a1, 1LL);
    }
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
