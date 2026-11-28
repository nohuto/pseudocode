/*
 * XREFs of sub_18039A5B4 @ 0x18039A5B4
 * Callers:
 *     sub_18039A980 @ 0x18039A980 (sub_18039A980.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CA210 @ 0x1802CA210 (sub_1802CA210.c)
 *     sub_1805A5FFC @ 0x1805A5FFC (sub_1805A5FFC.c)
 */

__int64 __fastcall sub_18039A5B4(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi
  volatile signed __int32 *v9; // rcx

  *a1 = (__int64)&off_18067DE80;
  a1[45] = (__int64)off_18067E050;
  a1[46] = (__int64)&off_18067E070;
  a1[63] = (__int64)off_18067E0E8;
  a1[64] = (__int64)off_18067E120;
  a1[65] = (__int64)off_18067E1E8;
  a1[66] = (__int64)off_18067DD08;
  a1[67] = (__int64)off_18067DD90;
  a1[68] = (__int64)off_18067DD98;
  a1[69] = (__int64)off_18067DDA8;
  a1[70] = (__int64)off_18067DDD8;
  a1[71] = (__int64)off_18067DDE0;
  a1[72] = (__int64)off_18067DE68;
  sub_1800C57DC((__int64)(a1 + 131));
  sub_1800C57DC((__int64)(a1 + 128));
  sub_1805A5FFC(v2, a1 + 127);
  sub_180008184(a1 + 122);
  sub_1800C57DC((__int64)(a1 + 116));
  sub_1800C57DC((__int64)(a1 + 112));
  sub_1800C57DC((__int64)(a1 + 108));
  sub_180008184(a1 + 97);
  sub_180008184(a1 + 95);
  sub_180008184(a1 + 94);
  sub_180008184(a1 + 93);
  sub_180008184(a1 + 92);
  a1[90] = (__int64)off_180612C68;
  sub_1801489A4((__int64)(a1 + 90));
  a1[88] = (__int64)off_180612C68;
  sub_1801489A4((__int64)(a1 + 88));
  a1[86] = (__int64)off_180612C68;
  sub_1801489A4((__int64)(a1 + 86));
  v3 = a1[85];
  if ( v3 )
  {
    a1[85] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = a1[84];
  if ( v4 )
  {
    a1[84] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = a1[83];
  if ( v5 )
  {
    a1[83] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = a1[82];
  if ( v6 )
  {
    a1[82] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = a1[81];
  if ( v7 )
  {
    a1[81] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = a1[80];
  if ( v8 )
  {
    a1[80] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (volatile signed __int32 *)a1[79];
  if ( v9 )
  {
    a1[79] = 0LL;
    sub_1802CA210(v9);
  }
  return sub_18039A870(a1);
}
