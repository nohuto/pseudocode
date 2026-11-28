/*
 * XREFs of sub_1805CB090 @ 0x1805CB090
 * Callers:
 *     sub_180162310 @ 0x180162310 (sub_180162310.c)
 *     sub_180162320 @ 0x180162320 (sub_180162320.c)
 *     sub_180171B60 @ 0x180171B60 (sub_180171B60.c)
 *     sub_18027FAF0 @ 0x18027FAF0 (sub_18027FAF0.c)
 *     sub_180425334 @ 0x180425334 (sub_180425334.c)
 *     sub_180425BF8 @ 0x180425BF8 (sub_180425BF8.c)
 *     sub_180426040 @ 0x180426040 (sub_180426040.c)
 *     sub_18048B2B0 @ 0x18048B2B0 (sub_18048B2B0.c)
 *     sub_18048B4D8 @ 0x18048B4D8 (sub_18048B4D8.c)
 *     sub_18048BA00 @ 0x18048BA00 (sub_18048BA00.c)
 *     sub_1804A0210 @ 0x1804A0210 (sub_1804A0210.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805CB090(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 9);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 40LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
