/*
 * XREFs of sub_180005674 @ 0x180005674
 * Callers:
 *     sub_180006870 @ 0x180006870 (sub_180006870.c)
 * Callees:
 *     sub_180004FAC @ 0x180004FAC (sub_180004FAC.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180061100 @ 0x180061100 (sub_180061100.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800FD908 @ 0x1800FD908 (sub_1800FD908.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180005674(_QWORD *a1)
{
  __int64 v2; // rbp
  __int64 v3; // r14
  void (__fastcall *v4)(_QWORD); // rdi
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1[27];
  sub_180007414(&v7);
  sub_180088B08(v6, &v7, &xmmword_1805EE448, 0LL);
  sub_180127748(&v7);
  v2 = a1[33];
  v3 = v2 + 32LL * a1[34];
  while ( v2 != v3 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 16) + 72LL))(*(_QWORD *)(v2 + 16));
    sub_1800CA7D0(v2 + 16);
    v4 = *(void (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 8) + 32LL);
    if ( (char *)v4 == (char *)sub_180061100 )
      sub_180061100(*(_QWORD *)(v2 + 8));
    else
      v4(*(_QWORD *)(v2 + 8));
    sub_1800FD908(v2 + 8);
    sub_180008184(v2);
    v2 += 32LL;
  }
  sub_180004FAC((__int64)(a1 + 33));
  return sub_180088A04(v6);
}
