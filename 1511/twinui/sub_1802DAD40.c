/*
 * XREFs of sub_1802DAD40 @ 0x1802DAD40
 * Callers:
 *     sub_180163230 @ 0x180163230 (sub_180163230.c)
 *     sub_180163240 @ 0x180163240 (sub_180163240.c)
 *     sub_180163250 @ 0x180163250 (sub_180163250.c)
 *     sub_180163260 @ 0x180163260 (sub_180163260.c)
 *     sub_180163270 @ 0x180163270 (sub_180163270.c)
 *     sub_180163280 @ 0x180163280 (sub_180163280.c)
 *     sub_180163290 @ 0x180163290 (sub_180163290.c)
 *     sub_1801632A0 @ 0x1801632A0 (sub_1801632A0.c)
 *     sub_1801632B0 @ 0x1801632B0 (sub_1801632B0.c)
 *     sub_1801632C0 @ 0x1801632C0 (sub_1801632C0.c)
 *     sub_1801632D0 @ 0x1801632D0 (sub_1801632D0.c)
 *     sub_1801632E0 @ 0x1801632E0 (sub_1801632E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DAD40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 27);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 112LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
