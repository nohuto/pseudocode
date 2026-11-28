/*
 * XREFs of sub_1803FBD30 @ 0x1803FBD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803FA45C @ 0x1803FA45C (sub_1803FA45C.c)
 *     sub_1803FAB70 @ 0x1803FAB70 (sub_1803FAB70.c)
 *     sub_1803FABC8 @ 0x1803FABC8 (sub_1803FABC8.c)
 *     sub_1803FAED0 @ 0x1803FAED0 (sub_1803FAED0.c)
 *     sub_1803FB334 @ 0x1803FB334 (sub_1803FB334.c)
 *     sub_1803FBBB8 @ 0x1803FBBB8 (sub_1803FBBB8.c)
 *     sub_1803FF448 @ 0x1803FF448 (sub_1803FF448.c)
 */

__int64 __fastcall sub_1803FBD30(__int64 a1, int a2, __int64 *a3)
{
  _QWORD *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  __int64 v12; // rdi
  volatile signed __int32 *v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v18[40]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v19[40]; // [rsp+1B0h] [rbp+B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+338h] [rbp+238h]

  v6 = sub_18010F8F8();
  sub_18010D3A4((__int64)v18, v6[1], (__int64)"DragSwitchItem");
  v18[0] = off_180683428;
  sub_1803FBBB8((__int64)v18);
  v14 = *(volatile signed __int32 **)(a1 + 16);
  sub_180007414(&v14);
  sub_180088B08((__int64 *)v17, (__int64 *)&v14, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v14);
  *(_DWORD *)(a1 + 88) = a2;
  *(_OWORD *)(a1 + 92) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 108) = *((_DWORD *)a3 + 4);
  v16 = 0LL;
  v7 = sub_1803FB334(a1, &v16);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = *a3;
    v15 = 0LL;
    *(_QWORD *)(a1 + 64) = v9;
    LODWORD(v14) = v9 - v16;
    HIDWORD(v14) = *(_DWORD *)(a1 + 68) - DWORD1(v16);
    *(_QWORD *)(a1 + 56) = v14;
    v10 = sub_1803FA45C((_QWORD *)(a1 + 32), &v15);
    v8 = v10;
    if ( v10 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 48));
      v10 = sub_1803FF448(
              *(_QWORD *)(a1 + 16),
              *(_QWORD *)(a1 + 40),
              *(_QWORD *)(a1 + 32),
              (int)a1 + 56,
              *(_QWORD *)(a1 + 120));
      v8 = v10;
      if ( v10 >= 0 )
      {
        v12 = *(_QWORD *)(a1 + 48);
        v14 = *(volatile signed __int32 **)(a1 + 92);
        (*(void (__fastcall **)(__int64, volatile signed __int32 **, _QWORD, _QWORD))(*(_QWORD *)v12 + 24LL))(
          v12,
          &v14,
          0LL,
          0LL);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 216LL))(*(_QWORD *)(a1 + 40));
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 232LL))(*(_QWORD *)(a1 + 40));
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 40) + 432LL))(
          *(_QWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 24));
        sub_1803FAED0(a1, a3);
        sub_18010D660((__int64)v19, (__int64)v18, 0);
        v19[0] = off_180683428;
        sub_1803FABC8(a1 + 184, (__int64)v19);
        sub_1803FAB70(v19);
        v8 = 0;
        *(_DWORD *)(a1 + 504) = 1;
        goto LABEL_9;
      }
      v11 = 113;
    }
    else
    {
      v11 = 106;
    }
    sub_1800E45D0((int)retaddr, v11, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v10);
LABEL_9:
    sub_180008184(&v15);
    goto LABEL_10;
  }
  sub_1800E45D0((int)retaddr, 94, (int)"shell\\twinui\\multitaskingview\\lib\\dragdata.cpp", v7);
LABEL_10:
  sub_180088A04(v17);
  sub_1803FAB70(v18);
  return v8;
}
