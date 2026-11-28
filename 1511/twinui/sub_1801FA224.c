/*
 * XREFs of sub_1801FA224 @ 0x1801FA224
 * Callers:
 *     sub_1801FAD80 @ 0x1801FAD80 (sub_1801FAD80.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FA224(_QWORD *a1)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rsi

  v1 = (void (__fastcall ***)(_QWORD, __int64))a1[26];
  *a1 = off_18069C070;
  a1[1] = &off_18065FD90;
  a1[9] = off_1806600C8;
  a1[16] = off_18065F970;
  a1[17] = off_18065F3D0;
  a1[18] = off_18065EBA8;
  a1[19] = off_18065EAA8;
  a1[20] = off_18065DBE8;
  if ( v1 )
    (**v1)(v1, 1LL);
  a1[26] = 0LL;
  sub_180008184(a1 + 32);
  return sub_1801FA46C(a1 + 1);
}
