/*
 * XREFs of sub_18040C464 @ 0x18040C464
 * Callers:
 *     sub_180408D00 @ 0x180408D00 (sub_180408D00.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18040C464(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 16) = &off_1806839E0;
  *(_QWORD *)(a1 + 24) = off_1806839C0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_180683B50;
  *(_QWORD *)(a1 + 16) = &off_180683B00;
  *(_QWORD *)(a1 + 24) = off_1806839C0;
  *(_QWORD *)(a1 + 48) = 0LL;
  return a1;
}
