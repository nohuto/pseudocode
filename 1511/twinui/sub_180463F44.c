/*
 * XREFs of sub_180463F44 @ 0x180463F44
 * Callers:
 *     sub_180464848 @ 0x180464848 (sub_180464848.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804668FC @ 0x1804668FC (sub_1804668FC.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180463F44(_QWORD *a1)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rsi

  *a1 = off_180690EE0;
  a1[1] = &off_180690EE8;
  a1[9] = off_180690E78;
  a1[16] = off_180690EC0;
  a1[17] = off_180690E10;
  a1[18] = off_180690E58;
  a1[19] = off_180690FA8;
  a1[20] = off_180690FC8;
  v2 = (void (__fastcall ***)(_QWORD, __int64))a1[26];
  if ( v2 )
    (**v2)(a1[26], 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 37);
  sub_18051C38C(a1 + 36);
  sub_1800D9E60(a1 + 35);
  sub_1804668FC(a1 + 31);
  return sub_1804642A4(a1 + 1);
}
