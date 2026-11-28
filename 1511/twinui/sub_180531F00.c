/*
 * XREFs of sub_180531F00 @ 0x180531F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180533864 @ 0x180533864 (sub_180533864.c)
 */

void __fastcall sub_180531F00(__int64 a1)
{
  int v2; // eax
  int v3; // eax
  __int64 *v4[2]; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&rc.left = *(_QWORD *)(a1 + 48);
  sub_180007414(&rc);
  sub_180088B08((__int64 *)v4, (__int64 *)&rc.left, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748((volatile signed __int32 **)&rc);
  if ( *(_DWORD *)(a1 + 124) == 6 && *(_QWORD *)(a1 + 88) )
  {
    v2 = *(_DWORD *)(a1 + 228) - *(_DWORD *)(a1 + 220);
    rc = *(tagRECT *)(a1 + 216);
    InflateRect(
      &rc,
      (int)(float)((float)(*(_DWORD *)(a1 + 224) - *(_DWORD *)(a1 + 216)) * -0.3125),
      (int)(float)((float)v2 * -0.3125));
    v3 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *, _QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(
           *(_QWORD *)(a1 + 88),
           &rc,
           0LL,
           0LL);
    if ( v3 >= 0 )
      sub_180533864(a1 - 16, 20, 1, 0, 0LL);
    else
      sub_180145174((int)retaddr, 1222, (int)"shell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp", v3);
  }
  sub_180088A04(v4);
}
