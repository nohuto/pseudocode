/*
 * XREFs of sub_18059F6A4 @ 0x18059F6A4
 * Callers:
 *     sub_18059F450 @ 0x18059F450 (sub_18059F450.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18059F6A4(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 16) = &off_180658400;
  *(_QWORD *)(a1 + 24) = 0LL;
  sub_1800968B0((_QWORD *)(a1 + 40));
  *(_DWORD *)(a1 + 68) = 1;
  *(_QWORD *)(a1 + 32) = &off_1806A11A8;
  *(_QWORD *)(a1 + 40) = off_1806A11D0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = &off_1806A1218;
  *(_QWORD *)(a1 + 16) = &off_1806A1220;
  *(_QWORD *)(a1 + 32) = &off_1806A1228;
  *(_QWORD *)(a1 + 40) = off_1806A11D0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  return a1;
}
