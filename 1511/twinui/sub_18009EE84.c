/*
 * XREFs of sub_18009EE84 @ 0x18009EE84
 * Callers:
 *     sub_1800BBCB0 @ 0x1800BBCB0 (sub_1800BBCB0.c)
 *     sub_1800C2F80 @ 0x1800C2F80 (sub_1800C2F80.c)
 *     sub_1800FB380 @ 0x1800FB380 (sub_1800FB380.c)
 *     sub_1803EA150 @ 0x1803EA150 (sub_1803EA150.c)
 *     sub_1803EA430 @ 0x1803EA430 (sub_1803EA430.c)
 *     sub_1803EA9F0 @ 0x1803EA9F0 (sub_1803EA9F0.c)
 * Callees:
 *     sub_180118120 @ 0x180118120 (sub_180118120.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18009EE84(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rsi

  sub_180118120(a1 + 104);
  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  sub_180118120(a1 + 56);
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return sub_1800BA42C(a1 + 8);
}
