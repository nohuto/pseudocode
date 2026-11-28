/*
 * XREFs of sub_180096D90 @ 0x180096D90
 * Callers:
 *     sub_180046940 @ 0x180046940 (sub_180046940.c)
 *     sub_180046B30 @ 0x180046B30 (sub_180046B30.c)
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 *     sub_1800EFCE0 @ 0x1800EFCE0 (sub_1800EFCE0.c)
 *     sub_1800F08C4 @ 0x1800F08C4 (sub_1800F08C4.c)
 *     sub_1800F0A40 @ 0x1800F0A40 (sub_1800F0A40.c)
 *     sub_1801248F0 @ 0x1801248F0 (sub_1801248F0.c)
 *     sub_18013322C @ 0x18013322C (sub_18013322C.c)
 *     sub_18013A5A0 @ 0x18013A5A0 (sub_18013A5A0.c)
 *     sub_18013FFF0 @ 0x18013FFF0 (sub_18013FFF0.c)
 *     sub_180148330 @ 0x180148330 (sub_180148330.c)
 *     sub_18015DF80 @ 0x18015DF80 (sub_18015DF80.c)
 *     sub_18015DF90 @ 0x18015DF90 (sub_18015DF90.c)
 *     sub_18015DFA0 @ 0x18015DFA0 (sub_18015DFA0.c)
 *     sub_18015DFB0 @ 0x18015DFB0 (sub_18015DFB0.c)
 *     sub_18015DFC0 @ 0x18015DFC0 (sub_18015DFC0.c)
 *     sub_18015DFD0 @ 0x18015DFD0 (sub_18015DFD0.c)
 *     sub_18015DFE0 @ 0x18015DFE0 (sub_18015DFE0.c)
 *     sub_18015DFF0 @ 0x18015DFF0 (sub_18015DFF0.c)
 *     sub_18015E000 @ 0x18015E000 (sub_18015E000.c)
 *     sub_1801E2D20 @ 0x1801E2D20 (sub_1801E2D20.c)
 *     sub_1801E2D74 @ 0x1801E2D74 (sub_1801E2D74.c)
 *     sub_1801E2DC8 @ 0x1801E2DC8 (sub_1801E2DC8.c)
 *     sub_1801E2E1C @ 0x1801E2E1C (sub_1801E2E1C.c)
 *     sub_1801E2E84 @ 0x1801E2E84 (sub_1801E2E84.c)
 *     sub_18022AAD0 @ 0x18022AAD0 (sub_18022AAD0.c)
 *     sub_18022AB60 @ 0x18022AB60 (sub_18022AB60.c)
 *     sub_18022B020 @ 0x18022B020 (sub_18022B020.c)
 *     sub_18022B590 @ 0x18022B590 (sub_18022B590.c)
 *     sub_18022B890 @ 0x18022B890 (sub_18022B890.c)
 *     sub_18022BF10 @ 0x18022BF10 (sub_18022BF10.c)
 *     sub_18022C020 @ 0x18022C020 (sub_18022C020.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096D90(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 156));
  if ( v1 )
    return v1;
  if ( a1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 32) + 64LL))(a1 + 32, 1LL);
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  return 0LL;
}
