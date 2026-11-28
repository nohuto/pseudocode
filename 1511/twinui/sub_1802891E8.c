/*
 * XREFs of sub_1802891E8 @ 0x1802891E8
 * Callers:
 *     sub_180288FBC @ 0x180288FBC (sub_180288FBC.c)
 *     sub_180289C00 @ 0x180289C00 (sub_180289C00.c)
 *     sub_180289CF0 @ 0x180289CF0 (sub_180289CF0.c)
 * Callees:
 *     sub_1800410B8 @ 0x1800410B8 (sub_1800410B8.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180288534 @ 0x180288534 (sub_180288534.c)
 *     sub_1802885CC @ 0x1802885CC (sub_1802885CC.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall sub_1802891E8(__int64 a1, volatile signed __int32 *a2)
{
  char v4; // di
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h]
  __int64 v8; // [rsp+38h] [rbp-10h]

  v4 = 0;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  if ( (sub_180288534(a1, a2) || sub_1802885CC(a1, a2)) && !*(_BYTE *)(a1 + 48) )
  {
    sub_1800C57DC((__int64)&v6);
    v7 = -1LL;
    v8 = -1LL;
    if ( (*(int (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)a2 + 352LL))(a2, &v6) >= 0
      && v6
      && !sub_1800410B8((__int64)a2) )
    {
      v4 = 1;
    }
  }
  sub_1800C57DC((__int64)&v6);
  return v4;
}
