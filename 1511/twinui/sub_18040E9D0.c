/*
 * XREFs of sub_18040E9D0 @ 0x18040E9D0
 * Callers:
 *     sub_1804088A0 @ 0x1804088A0 (sub_1804088A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18040E9D0(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 48) = 1LL;
  *(_QWORD *)(a1 + 16) = off_1806888A8;
  *(_QWORD *)(a1 + 24) = off_180688888;
  *(_QWORD *)(a1 + 32) = off_180688850;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_1806889B0;
  *(_QWORD *)(a1 + 16) = off_180688958;
  *(_QWORD *)(a1 + 24) = off_180688938;
  *(_QWORD *)(a1 + 32) = off_180688900;
  *(_QWORD *)(a1 + 56) = a2;
  sub_180007414((_QWORD *)(a1 + 56));
  return a1;
}
