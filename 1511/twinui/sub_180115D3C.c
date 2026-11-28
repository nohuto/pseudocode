/*
 * XREFs of sub_180115D3C @ 0x180115D3C
 * Callers:
 *     sub_180115584 @ 0x180115584 (sub_180115584.c)
 *     sub_180115664 @ 0x180115664 (sub_180115664.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180115D3C(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = off_18060C1B0;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
