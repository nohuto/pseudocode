/*
 * XREFs of sub_180004740 @ 0x180004740
 * Callers:
 *     sub_180004680 @ 0x180004680 (sub_180004680.c)
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 * Callees:
 *     sub_18010A750 @ 0x18010A750 (sub_18010A750.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180004740(__int64 a1)
{
  __int64 v1; // rbx
  void (__fastcall *v3)(__int64); // rsi

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    v3 = *(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( (char *)v3 == (char *)sub_18010A750 )
      sub_18010A750(v1);
    else
      v3(v1);
  }
  return sub_18008C238(a1 + 8);
}
