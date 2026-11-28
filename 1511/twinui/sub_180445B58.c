/*
 * XREFs of sub_180445B58 @ 0x180445B58
 * Callers:
 *     sub_180445F10 @ 0x180445F10 (sub_180445F10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180445B58(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 48);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 48) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return sub_1801DE600(a1);
}
