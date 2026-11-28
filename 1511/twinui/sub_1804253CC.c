/*
 * XREFs of sub_1804253CC @ 0x1804253CC
 * Callers:
 *     sub_18042558C @ 0x18042558C (sub_18042558C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804253CC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = &off_180657F20;
  *(_QWORD *)(a1 + 24) = &off_180658098;
  *(_QWORD *)a1 = &off_1806898F0;
  *(_QWORD *)(a1 + 16) = off_1806898C0;
  *(_QWORD *)(a1 + 24) = off_180689820;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
