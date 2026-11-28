/*
 * XREFs of sub_1802DD890 @ 0x1802DD890
 * Callers:
 *     sub_180163400 @ 0x180163400 (sub_180163400.c)
 *     sub_180163410 @ 0x180163410 (sub_180163410.c)
 *     sub_180163420 @ 0x180163420 (sub_180163420.c)
 *     sub_180163430 @ 0x180163430 (sub_180163430.c)
 *     sub_180163440 @ 0x180163440 (sub_180163440.c)
 *     sub_180163450 @ 0x180163450 (sub_180163450.c)
 *     sub_180163460 @ 0x180163460 (sub_180163460.c)
 *     sub_180163470 @ 0x180163470 (sub_180163470.c)
 *     sub_180163480 @ 0x180163480 (sub_180163480.c)
 *     sub_180163490 @ 0x180163490 (sub_180163490.c)
 *     sub_1801634A0 @ 0x1801634A0 (sub_1801634A0.c)
 *     sub_1801634B0 @ 0x1801634B0 (sub_1801634B0.c)
 *     sub_1802DCADC @ 0x1802DCADC (sub_1802DCADC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DD890(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 29);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
