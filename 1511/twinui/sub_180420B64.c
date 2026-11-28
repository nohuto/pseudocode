/*
 * XREFs of sub_180420B64 @ 0x180420B64
 * Callers:
 *     sub_180420E3C @ 0x180420E3C (sub_180420E3C.c)
 *     sub_180421B5C @ 0x180421B5C (sub_180421B5C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801FDEE0 @ 0x1801FDEE0 (sub_1801FDEE0.c)
 */

__int64 __fastcall sub_180420B64(__int64 a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = *(void (__fastcall ****)(_QWORD, __int64))(a1 + 208);
  if ( v1 )
    (**v1)(*(_QWORD *)(a1 + 208), 1LL);
  *(_QWORD *)(a1 + 208) = 0LL;
  sub_1801FDEE0(a1 + 280);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 216));
  return sub_180415140(a1 + 8);
}
