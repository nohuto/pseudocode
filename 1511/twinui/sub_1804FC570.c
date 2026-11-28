/*
 * XREFs of sub_1804FC570 @ 0x1804FC570
 * Callers:
 *     sub_1804FC0E4 @ 0x1804FC0E4 (sub_1804FC0E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804FC570(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 1LL;
  *(_QWORD *)a1 = off_18069B970;
  *(_QWORD *)(a1 + 8) = off_18069B9C0;
  *(_QWORD *)(a1 + 16) = off_18069B9E0;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)(a1 + 40) = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 48));
  *(_QWORD *)a1 = off_18069BA78;
  *(_QWORD *)(a1 + 8) = off_18069BA18;
  *(_QWORD *)(a1 + 16) = off_18069BA38;
  *(_QWORD *)(a1 + 40) = off_18069BA70;
  *(_WORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 72));
  InitializeSRWLock((PSRWLOCK)(a1 + 80));
  *(_QWORD *)(a1 + 88) = off_18060E440;
  *(_DWORD *)(a1 + 112) = 100;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return a1;
}
