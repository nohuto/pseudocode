/*
 * XREFs of sub_1805028C4 @ 0x1805028C4
 * Callers:
 *     sub_180502934 @ 0x180502934 (sub_180502934.c)
 *     sub_1805029DC @ 0x1805029DC (sub_1805029DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_1805028C4(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 336);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_180500250(a1 + 8);
}
