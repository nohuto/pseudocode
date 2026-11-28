/*
 * XREFs of sub_18042F840 @ 0x18042F840
 * Callers:
 *     sub_18042F0EF @ 0x18042F0EF (sub_18042F0EF.c)
 *     sub_180430004 @ 0x180430004 (sub_180430004.c)
 *     sub_18043008F @ 0x18043008F (sub_18043008F.c)
 *     sub_180430370 @ 0x180430370 (sub_180430370.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054D19C @ 0x18054D19C (sub_18054D19C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 (__fastcall **__fastcall sub_18042F840(__int64 a1, __int64 a2))()
{
  _QWORD *v3; // rsi
  volatile signed __int32 *v4; // rdi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rbx

  *(_QWORD *)a1 = off_18068B000;
  *(_QWORD *)(a1 + 8) = off_18068B0A0;
  v3 = (_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = off_18068AFF8;
  sub_18054D19C(a1 + 96, a2, 0LL, 0LL, -2LL);
  sub_1800C57DC(a1 + 72);
  sub_1800D44E8((volatile signed __int32 **)(a1 + 48));
  v4 = *(volatile signed __int32 **)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 16LL);
    if ( v5 == sub_18011ABA0 )
      sub_18011ABA0(v4);
    else
      v5(v4);
  }
  return sub_1801178B4(v3);
}
