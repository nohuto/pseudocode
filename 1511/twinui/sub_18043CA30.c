/*
 * XREFs of sub_18043CA30 @ 0x18043CA30
 * Callers:
 *     sub_18016A7D0 @ 0x18016A7D0 (sub_18016A7D0.c)
 *     sub_18016A7E0 @ 0x18016A7E0 (sub_18016A7E0.c)
 *     sub_18016A7F0 @ 0x18016A7F0 (sub_18016A7F0.c)
 *     sub_18016A800 @ 0x18016A800 (sub_18016A800.c)
 *     sub_18016A810 @ 0x18016A810 (sub_18016A810.c)
 *     sub_18016A820 @ 0x18016A820 (sub_18016A820.c)
 *     sub_18016A830 @ 0x18016A830 (sub_18016A830.c)
 *     sub_18016A840 @ 0x18016A840 (sub_18016A840.c)
 *     sub_18016A850 @ 0x18016A850 (sub_18016A850.c)
 *     sub_18016A860 @ 0x18016A860 (sub_18016A860.c)
 *     sub_1804375CC @ 0x1804375CC (sub_1804375CC.c)
 *     sub_180439310 @ 0x180439310 (sub_180439310.c)
 *     sub_1804397A8 @ 0x1804397A8 (sub_1804397A8.c)
 *     sub_180439BD8 @ 0x180439BD8 (sub_180439BD8.c)
 *     sub_180439BFC @ 0x180439BFC (sub_180439BFC.c)
 *     sub_18043B630 @ 0x18043B630 (sub_18043B630.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18043C5D4 @ 0x18043C5D4 (sub_18043C5D4.c)
 */

__int64 __fastcall sub_18043CA30(__int64 a1)
{
  unsigned int v2; // esi

  v2 = sub_18043C5D4(a1);
  if ( !v2 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 48LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v2;
}
