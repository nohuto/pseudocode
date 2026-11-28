/*
 * XREFs of sub_18005FE00 @ 0x18005FE00
 * Callers:
 *     sub_180062824 @ 0x180062824 (sub_180062824.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18006A820 @ 0x18006A820 (sub_18006A820.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18005FE00(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 552);
  if ( !v2 )
    return sub_18006A820();
  v5 = *(_QWORD *)(a1 + 552);
  sub_180007414(&v5);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, a2);
  sub_1800CE624(&v5);
  return 0;
}
