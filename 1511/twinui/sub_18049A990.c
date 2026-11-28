/*
 * XREFs of sub_18049A990 @ 0x18049A990
 * Callers:
 *     sub_18049B060 @ 0x18049B060 (sub_18049B060.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C3A70 @ 0x1800C3A70 (sub_1800C3A70.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049A844 @ 0x18049A844 (sub_18049A844.c)
 *     sub_18049AE68 @ 0x18049AE68 (sub_18049AE68.c)
 *     sub_180525688 @ 0x180525688 (sub_180525688.c)
 */

__int64 __fastcall sub_18049A990(_QWORD *a1)
{
  volatile signed __int32 *v3; // [rsp+20h] [rbp-40h] BYREF
  int v4; // [rsp+28h] [rbp-38h]
  int v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6[2]; // [rsp+38h] [rbp-28h] BYREF
  int v7; // [rsp+48h] [rbp-18h] BYREF
  __int64 v8[2]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF

  sub_180525688(&v3, *a1);
  sub_18049A844((__int64)&v5, (__int64)&v3, 0);
  sub_18049A844((__int64)&v7, (__int64)&v3, v4);
  while ( v5 != v7 || v6[1] != v8[1] )
  {
    sub_1800C3A70((__int64)&v5, &v9);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a1[1]);
    sub_180008184(&v9);
    ++v5;
    sub_18049AE68(&v5);
  }
  sub_180008184(v8);
  sub_180008184(v6);
  return sub_18008C238(&v3);
}
