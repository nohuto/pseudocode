/*
 * XREFs of sub_180531520 @ 0x180531520
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 *     sub_180533B74 @ 0x180533B74 (sub_180533B74.c)
 */

void __fastcall sub_180531520(__int64 a1, __int64 a2)
{
  __int128 v2; // xmm0
  int v4; // eax
  HWND v5; // rdx
  __int128 v6; // xmm1
  __int128 v7; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v8[2]; // [rsp+40h] [rbp-40h] BYREF
  tagPOINT Points[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h] BYREF

  v2 = *(_OWORD *)(a1 + 216);
  *(_BYTE *)(a1 + 253) = 1;
  LODWORD(v7) = *(_DWORD *)a2;
  *(_QWORD *)((char *)&v7 + 4) = *(_QWORD *)(a2 + 4);
  v4 = *(_DWORD *)(a2 + 12);
  v5 = *(HWND *)(a1 + 128);
  HIDWORD(v7) = v4;
  v6 = v7;
  *(_OWORD *)(a1 + 232) = v7;
  *(_OWORD *)&Points[0].x = v6;
  v10 = v2;
  MapWindowPoints(0LL, v5, Points, 2u);
  if ( (unsigned __int8)sub_180533B74(a1 - 16, Points) && *(_QWORD *)(a1 + 80) )
  {
    *(_QWORD *)&v7 = *(_QWORD *)(a1 + 48);
    sub_180007414(&v7);
    sub_180088B08((__int64 *)v8, (__int64 *)&v7, (__int64 *)&xmmword_1805EE448, 0LL);
    sub_180127748((volatile signed __int32 **)&v7);
    if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 48LL))(*(_QWORD *)(a1 + 88)) )
      (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(
        *(_QWORD *)(a1 + 88),
        &v10,
        0LL,
        0LL);
    sub_180533864(a1 - 16, 3, 9, 0, 0LL);
    sub_180088A04(v8);
  }
}
