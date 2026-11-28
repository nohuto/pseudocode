/*
 * XREFs of sub_180463524 @ 0x180463524
 * Callers:
 *     sub_180462B6C @ 0x180462B6C (sub_180462B6C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180463524(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 16) = &off_180690A00;
  *(_QWORD *)(a1 + 24) = off_180690AA8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_180690A50;
  *(_QWORD *)(a1 + 16) = &off_180690A58;
  *(_QWORD *)(a1 + 24) = off_180690AA8;
  *(_QWORD *)(a1 + 48) = 0LL;
  return a1;
}
