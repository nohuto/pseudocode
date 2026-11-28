/*
 * XREFs of sub_18040E618 @ 0x18040E618
 * Callers:
 *     sub_180408EBC @ 0x180408EBC (sub_180408EBC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18040E618(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 16) = &off_1806876D8;
  *(_QWORD *)(a1 + 24) = off_1806876B8;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_1806877E8;
  *(_QWORD *)(a1 + 16) = &off_180687770;
  *(_QWORD *)(a1 + 24) = off_180687750;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  return a1;
}
