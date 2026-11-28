/*
 * XREFs of sub_180400DC0 @ 0x180400DC0
 * Callers:
 *     sub_180400E6C @ 0x180400E6C (sub_180400E6C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180400DC0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180658148;
  *(_QWORD *)(a1 + 8) = &off_180657FC0;
  *(_QWORD *)(a1 + 16) = &off_180657FC0;
  *(_QWORD *)(a1 + 24) = &off_180657FC0;
  *(_QWORD *)a1 = &off_1806836F0;
  *(_QWORD *)(a1 + 8) = off_1806836D0;
  *(_QWORD *)(a1 + 16) = off_1806836B0;
  *(_QWORD *)(a1 + 24) = off_180683690;
  *(_DWORD *)(a1 + 36) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
