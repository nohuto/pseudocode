/*
 * XREFs of sub_180060570 @ 0x180060570
 * Callers:
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18006A7E0 @ 0x18006A7E0 (sub_18006A7E0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180060570(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 552);
  if ( !v1 )
    return sub_18006A7E0();
  v3 = *(_QWORD *)(a1 + 552);
  sub_180007414(&v3);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 72LL))(v1);
  return sub_1800CE624(&v3);
}
