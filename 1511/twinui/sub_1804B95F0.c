/*
 * XREFs of sub_1804B95F0 @ 0x1804B95F0
 * Callers:
 *     sub_1804B91F4 @ 0x1804B91F4 (sub_1804B91F4.c)
 *     sub_1804B9288 @ 0x1804B9288 (sub_1804B9288.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804B95F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi

  *(_OWORD *)a1 = *(_OWORD *)a2;
  v3 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 16) = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
