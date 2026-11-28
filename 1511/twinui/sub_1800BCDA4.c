/*
 * XREFs of sub_1800BCDA4 @ 0x1800BCDA4
 * Callers:
 *     sub_18013F578 @ 0x18013F578 (sub_18013F578.c)
 * Callees:
 *     sub_1801261D0 @ 0x1801261D0 (sub_1801261D0.c)
 *     sub_1801262E8 @ 0x1801262E8 (sub_1801262E8.c)
 *     sub_180126510 @ 0x180126510 (sub_180126510.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BCDA4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1801262E8(a1 + 16);
  sub_1801261D0(a1 + 24, a3);
  if ( *(_QWORD *)(a1 + 32) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v8 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = a4;
    sub_180126510(&v8);
  }
  return 0LL;
}
