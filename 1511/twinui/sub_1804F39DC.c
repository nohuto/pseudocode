/*
 * XREFs of sub_1804F39DC @ 0x1804F39DC
 * Callers:
 *     sub_1804F3A88 @ 0x1804F3A88 (sub_1804F3A88.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804F39DC(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 16) = &off_180657FC0;
  *(_QWORD *)(a1 + 24) = &off_180657FC0;
  *(_QWORD *)(a1 + 32) = &off_180657FC0;
  *(_QWORD *)a1 = &off_18069B530;
  *(_QWORD *)(a1 + 8) = off_18069B558;
  *(_QWORD *)(a1 + 16) = off_18069B578;
  *(_QWORD *)(a1 + 24) = off_18069B598;
  *(_QWORD *)(a1 + 32) = off_18069B5B8;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
