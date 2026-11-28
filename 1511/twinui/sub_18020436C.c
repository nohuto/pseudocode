/*
 * XREFs of sub_18020436C @ 0x18020436C
 * Callers:
 *     sub_180204080 @ 0x180204080 (sub_180204080.c)
 * Callees:
 *     sub_1800B6E38 @ 0x1800B6E38 (sub_1800B6E38.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_18020436C(__int64 a1, __int64 a2)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  sub_1800C57DC((__int64)&v4);
  v5 = -1LL;
  v6 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v4) >= 0 )
    sub_1800B6E38(a1, v4);
  sub_1800C57DC((__int64)&v4);
}
