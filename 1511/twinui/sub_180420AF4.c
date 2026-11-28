/*
 * XREFs of sub_180420AF4 @ 0x180420AF4
 * Callers:
 *     sub_180420D94 @ 0x180420D94 (sub_180420D94.c)
 *     sub_1804219E4 @ 0x1804219E4 (sub_1804219E4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_180420AF4(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 272);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_180415100(a1 + 8);
}
