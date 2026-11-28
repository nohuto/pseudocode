/*
 * XREFs of sub_180463C64 @ 0x180463C64
 * Callers:
 *     sub_180462A60 @ 0x180462A60 (sub_180462A60.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180463C64(__int64 a1, __int64 a2, _QWORD *a3)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 48) = 1LL;
  *(_QWORD *)(a1 + 16) = off_180691480;
  *(_QWORD *)(a1 + 24) = off_1806914D8;
  *(_QWORD *)(a1 + 32) = off_1806913E0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_180691658;
  *(_QWORD *)(a1 + 16) = off_180691698;
  *(_QWORD *)(a1 + 24) = off_1806914D8;
  *(_QWORD *)(a1 + 32) = off_180691660;
  *(_QWORD *)(a1 + 56) = a2;
  sub_180007414((_QWORD *)(a1 + 56));
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 64) = *a3;
  *(_QWORD *)(a1 + 80) = a3[2];
  *(_QWORD *)(a1 + 72) = a3[1];
  *(_QWORD *)(a1 + 88) = a3[3];
  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = 0LL;
  a3[3] = 0LL;
  return a1;
}
