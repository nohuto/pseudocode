/*
 * XREFs of sub_180468E44 @ 0x180468E44
 * Callers:
 *     sub_1804526F8 @ 0x1804526F8 (sub_1804526F8.c)
 *     sub_180452740 @ 0x180452740 (sub_180452740.c)
 *     sub_18045277C @ 0x18045277C (sub_18045277C.c)
 *     sub_1804527EC @ 0x1804527EC (sub_1804527EC.c)
 *     sub_180452B7F @ 0x180452B7F (sub_180452B7F.c)
 *     sub_1804539C0 @ 0x1804539C0 (sub_1804539C0.c)
 *     sub_180453D58 @ 0x180453D58 (sub_180453D58.c)
 *     sub_1804542E0 @ 0x1804542E0 (sub_1804542E0.c)
 *     sub_180454340 @ 0x180454340 (sub_180454340.c)
 *     sub_1804545B0 @ 0x1804545B0 (sub_1804545B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180459368 @ 0x180459368 (sub_180459368.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall sub_180468E44(__int64 *a1)
{
  __int64 *v2; // r14
  __int64 v3; // rsi

  *a1 = (__int64)off_1806908C0;
  a1[1] = (__int64)off_180690938;
  a1[3] = (__int64)off_180690988;
  a1[4] = (__int64)off_180690960;
  a1[29] = (__int64)off_180690860;
  a1[30] = (__int64)off_1806907E0;
  v2 = a1 + 33;
  v3 = a1[33];
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(a1[33]);
  sub_180008184(a1 + 63);
  sub_180008184(a1 + 62);
  sub_180008184(a1 + 61);
  a1[57] = (__int64)off_18061EB98;
  sub_180459368((__int64)(a1 + 57));
  a1[53] = (__int64)off_18061EB98;
  sub_180459368((__int64)(a1 + 53));
  a1[49] = (__int64)off_18061EB98;
  sub_180459368((__int64)(a1 + 49));
  a1[47] = (__int64)off_180612C68;
  sub_1801489A4((__int64)(a1 + 47));
  a1[43] = (__int64)off_18061EB98;
  sub_180459368((__int64)(a1 + 43));
  sub_180008184(a1 + 42);
  a1[38] = (__int64)off_18061EB98;
  sub_180459368((__int64)(a1 + 38));
  sub_1800C57DC((__int64)(a1 + 35));
  sub_1800CE624(a1 + 34);
  sub_180008184(v2);
  sub_180008184(a1 + 32);
  return sub_180452CE0((__int64)a1);
}
