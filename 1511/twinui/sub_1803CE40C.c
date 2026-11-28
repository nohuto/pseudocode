/*
 * XREFs of sub_1803CE40C @ 0x1803CE40C
 * Callers:
 *     sub_1803CE47C @ 0x1803CE47C (sub_1803CE47C.c)
 *     sub_1803CE7C8 @ 0x1803CE7C8 (sub_1803CE7C8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_1803CE40C(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 264);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_1803CD9E0(a1 + 8);
}
