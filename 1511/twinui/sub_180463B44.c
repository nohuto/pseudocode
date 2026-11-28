/*
 * XREFs of sub_180463B44 @ 0x180463B44
 * Callers:
 *     sub_180462DB4 @ 0x180462DB4 (sub_180462DB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_180463B44(__int64 a1)
{
  *(_QWORD *)a1 = off_18060C2B0;
  SHGetThreadRef((IUnknown **)(a1 + 8));
  *(_QWORD *)(a1 + 48) = 1LL;
  *(_QWORD *)(a1 + 16) = off_1806911B8;
  *(_QWORD *)(a1 + 24) = off_180691150;
  *(_QWORD *)(a1 + 32) = off_180691170;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  *(_QWORD *)a1 = off_180691260;
  *(_QWORD *)(a1 + 16) = off_180691268;
  *(_QWORD *)(a1 + 24) = off_1806911F8;
  *(_QWORD *)(a1 + 32) = off_180691218;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  return a1;
}
