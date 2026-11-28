/*
 * XREFs of sub_1803F0EC0 @ 0x1803F0EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002D2E4 @ 0x18002D2E4 (sub_18002D2E4.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180337104 @ 0x180337104 (sub_180337104.c)
 *     sub_1803F08D4 @ 0x1803F08D4 (sub_1803F08D4.c)
 *     sub_1803F8D0C @ 0x1803F8D0C (sub_1803F8D0C.c)
 */

__int64 __fastcall sub_1803F0EC0(__int64 a1, int *a2)
{
  __int64 v5; // r15
  __int64 v6; // rdi
  _DWORD *v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  __int128 v11; // xmm0
  int v12; // r8d
  __int64 *v13; // rsi
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rax
  int v16; // r13d
  __int64 (__fastcall ***v17)(_QWORD, void *, __int64 *); // rdi
  __m128i v18; // xmm0
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  volatile signed __int32 *v23; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+28h] [rbp-58h] BYREF
  int v25; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+34h] [rbp-4Ch]
  __m128i v27; // [rsp+38h] [rbp-48h] BYREF
  __int128 v28; // [rsp+48h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+58h] [rbp-28h] BYREF
  char v30[16]; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+38h]

  if ( *(_QWORD *)(a1 - 184) )
  {
    v5 = a1 - 200;
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 - 200) + 120LL))(a1 - 200, &v25);
    if ( !*(_BYTE *)(a1 + 732) )
    {
      v6 = *(_QWORD *)(a1 - 40);
      *(_BYTE *)(a1 + 732) = 1;
      v7 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v6 + 88LL))(v6, &v28);
      v8 = (v7[3] - v7[1]) / 2;
      LODWORD(v24) = *v7 + (v7[2] - *v7) / 2;
      HIDWORD(v24) = v7[1] + v8;
      HIDWORD(v23) = HIDWORD(v24) - v26;
      LODWORD(v23) = v24 - v25;
      *(_QWORD *)(a1 + 724) = v23;
    }
    v9 = MulDiv(*a2, *(_DWORD *)(a1 - 144) - *(_DWORD *)(a1 - 152), *(_DWORD *)(a1 + 640));
    v10 = MulDiv(a2[1], *(_DWORD *)(a1 - 140) - *(_DWORD *)(a1 - 148), *(_DWORD *)(a1 + 644));
    v11 = *(_OWORD *)(a1 + 592);
    *(_DWORD *)(a1 + 724) += v9;
    *(_DWORD *)(a1 + 728) += v10;
    v28 = v11;
    sub_1803F08D4((int *)(a1 + 724), (int *)&v28);
    sub_1803F8D0C(a1 + 560, a1 + 724, &v24);
    v12 = *(_DWORD *)(a1 + 564);
    rc = *(tagRECT *)(*(_QWORD *)(a1 + 608) + 56 * v24 + 8);
    InflateRect(&rc, 0, v12);
    sub_1803F08D4((int *)(a1 + 724), &rc.left);
    v13 = *(__int64 **)(a1 - 192);
    v14 = 0LL;
    v15 = *(_QWORD *)(a1 - 184);
    v16 = 0x7FFFFFFF;
    v23 = 0LL;
    *(_QWORD *)&v28 = &v13[v15];
    if ( v13 != (__int64 *)v28 )
    {
      while ( 1 )
      {
        v24 = 0LL;
        sub_18002D2E4((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v13, &v24);
        v17 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))*v13;
        v27.m128i_i64[0] = *(_QWORD *)(a1 + 724);
        v27.m128i_i32[0] += v25;
        v27.m128i_i32[1] += v26;
        if ( ((unsigned __int8 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __m128i *))(*v17)[14])(
               v17,
               &v27) )
        {
          break;
        }
        v27 = *(__m128i *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)*v13 + 88LL))(*v13, v30);
        v18 = v27;
        v27.m128i_i32[2] -= v25;
        v27.m128i_i32[3] -= v26;
        v27.m128i_i32[1] -= v26;
        v27.m128i_i32[0] = _mm_cvtsi128_si32(v18) - v25;
        v19 = sub_180337104(&v27, (_DWORD *)(a1 + 724));
        if ( v19 < v16 )
        {
          v16 = v19;
          sub_180090544((__int64 *)&v23, v13);
        }
        sub_180008184(&v24);
        if ( ++v13 == (__int64 *)v28 )
          goto LABEL_12;
      }
      sub_180090544((__int64 *)&v23, v13);
      sub_180008184(&v24);
LABEL_12:
      v14 = v23;
    }
    if ( !(unsigned __int8)sub_180097790(v14, *(volatile signed __int32 **)(a1 - 40)) )
      (*(void (__fastcall **)(__int64, volatile signed __int32 *))(*(_QWORD *)v5 + 288LL))(v5, v14);
    sub_1800905C0(&v23, v20, v21, v22);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 498, (int)"shell\\twinui\\multitaskingview\\lib\\grid.cpp", -2147019873);
    return 2147947423LL;
  }
}
