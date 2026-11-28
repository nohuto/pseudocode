/*
 * XREFs of sub_18006A7E0 @ 0x18006A7E0
 * Callers:
 *     sub_180060570 @ 0x180060570 (sub_180060570.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18006A7E0(__int64 a1)
{
  __int64 v1; // rsi

  v1 = *(_QWORD *)(a1 + 120);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 232LL))(*(_QWORD *)(a1 + 120));
  return sub_18006575C(a1);
}
