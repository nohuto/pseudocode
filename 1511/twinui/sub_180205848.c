/*
 * XREFs of sub_180205848 @ 0x180205848
 * Callers:
 *     sub_180205440 @ 0x180205440 (sub_180205440.c)
 * Callees:
 *     sub_1800B5324 @ 0x1800B5324 (sub_1800B5324.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180560B28 @ 0x180560B28 (sub_180560B28.c)
 */

__int64 __fastcall sub_180205848(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  sub_1800C57DC((__int64)&v8);
  v9 = -1LL;
  v10 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v8);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)sub_180560B28(a2) )
      a3 |= 0x20000u;
    v6 = sub_1800B5324(a1, v8, 0LL, v8, a3);
  }
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v6;
}
