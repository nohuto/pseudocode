/*
 * XREFs of sub_1802786F0 @ 0x1802786F0
 * Callers:
 *     sub_1801603D0 @ 0x1801603D0 (sub_1801603D0.c)
 *     sub_1801603E0 @ 0x1801603E0 (sub_1801603E0.c)
 *     sub_1801603F0 @ 0x1801603F0 (sub_1801603F0.c)
 *     sub_18016B320 @ 0x18016B320 (sub_18016B320.c)
 *     sub_18016B330 @ 0x18016B330 (sub_18016B330.c)
 *     sub_18016B340 @ 0x18016B340 (sub_18016B340.c)
 *     sub_18016B350 @ 0x18016B350 (sub_18016B350.c)
 *     sub_18016B360 @ 0x18016B360 (sub_18016B360.c)
 *     sub_18016B370 @ 0x18016B370 (sub_18016B370.c)
 *     sub_18016B380 @ 0x18016B380 (sub_18016B380.c)
 *     sub_18016B390 @ 0x18016B390 (sub_18016B390.c)
 *     sub_18016B3A0 @ 0x18016B3A0 (sub_18016B3A0.c)
 *     sub_180277DD4 @ 0x180277DD4 (sub_180277DD4.c)
 *     sub_180450814 @ 0x180450814 (sub_180450814.c)
 *     sub_180452680 @ 0x180452680 (sub_180452680.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802786F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement(a1 + 145);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)a1 + 56LL))(a1, 1LL);
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  }
  return v1;
}
