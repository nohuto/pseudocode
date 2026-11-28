/*
 * XREFs of sub_1800CE370 @ 0x1800CE370
 * Callers:
 *     sub_1800A199C @ 0x1800A199C (sub_1800A199C.c)
 *     sub_1800A1CE8 @ 0x1800A1CE8 (sub_1800A1CE8.c)
 *     sub_1800AAAC0 @ 0x1800AAAC0 (sub_1800AAAC0.c)
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 *     sub_1800CC510 @ 0x1800CC510 (sub_1800CC510.c)
 *     sub_1800CCA00 @ 0x1800CCA00 (sub_1800CCA00.c)
 *     sub_1800CD1E0 @ 0x1800CD1E0 (sub_1800CD1E0.c)
 *     sub_1800CD8A8 @ 0x1800CD8A8 (sub_1800CD8A8.c)
 *     sub_1800CD8EC @ 0x1800CD8EC (sub_1800CD8EC.c)
 *     sub_1800CD984 @ 0x1800CD984 (sub_1800CD984.c)
 *     sub_1800CD9C8 @ 0x1800CD9C8 (sub_1800CD9C8.c)
 *     sub_1800CE1D0 @ 0x1800CE1D0 (sub_1800CE1D0.c)
 *     sub_1800CE29C @ 0x1800CE29C (sub_1800CE29C.c)
 *     sub_1800CE6F0 @ 0x1800CE6F0 (sub_1800CE6F0.c)
 *     sub_1800CEEB4 @ 0x1800CEEB4 (sub_1800CEEB4.c)
 *     sub_1800D08B0 @ 0x1800D08B0 (sub_1800D08B0.c)
 *     sub_180102D70 @ 0x180102D70 (sub_180102D70.c)
 *     sub_1801263AC @ 0x1801263AC (sub_1801263AC.c)
 *     sub_180131460 @ 0x180131460 (sub_180131460.c)
 *     sub_180131B34 @ 0x180131B34 (sub_180131B34.c)
 *     sub_180131BB0 @ 0x180131BB0 (sub_180131BB0.c)
 *     sub_180132B30 @ 0x180132B30 (sub_180132B30.c)
 *     sub_180132B74 @ 0x180132B74 (sub_180132B74.c)
 *     sub_180134254 @ 0x180134254 (sub_180134254.c)
 *     sub_180134298 @ 0x180134298 (sub_180134298.c)
 *     sub_18013F93C @ 0x18013F93C (sub_18013F93C.c)
 *     sub_1801E25B0 @ 0x1801E25B0 (sub_1801E25B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800CE370(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 3);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
