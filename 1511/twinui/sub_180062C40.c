/*
 * XREFs of sub_180062C40 @ 0x180062C40
 * Callers:
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_18004A4B0 @ 0x18004A4B0 (sub_18004A4B0.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180060CF0 @ 0x180060CF0 (sub_180060CF0.c)
 *     sub_18006291C @ 0x18006291C (sub_18006291C.c)
 *     sub_180068E00 @ 0x180068E00 (sub_180068E00.c)
 *     sub_180068E70 @ 0x180068E70 (sub_180068E70.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_18008EC50 @ 0x18008EC50 (sub_18008EC50.c)
 *     sub_180090458 @ 0x180090458 (sub_180090458.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180062C40(__int64 a1, int a2, unsigned int a3)
{
  __int64 (__fastcall *v6)(__int64, int, int); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(_DWORD, _DWORD, _DWORD, unsigned int, _DWORD); // rdi
  __int64 v11; // rax
  __int64 *v12; // rcx
  void (__fastcall *v13)(__int64 *, __int64); // rdi
  void (__fastcall *v15)(__int64 *, __int64 *); // rdi
  __int64 (__fastcall *v16)(_DWORD, _DWORD, _DWORD, unsigned int, _DWORD); // r15
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  _BYTE v21[8]; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v22[24]; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+88h] [rbp+28h]
  __int64 v24; // [rsp+90h] [rbp+30h] BYREF
  __int64 *v25; // [rsp+A8h] [rbp+48h] BYREF

  v24 = *(_QWORD *)(a1 + 2464);
  sub_180007414(&v24);
  sub_180088B08(v22, &v24, &xmmword_1805EE448, 0LL);
  sub_180127748(&v24);
  v20 = 0LL;
  sub_180090458(a1 + 2504, &v20);
  v6 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)v20 + 24LL);
  if ( v6 == sub_180060CF0 )
    sub_180060CF0(v20, 1, 1);
  else
    v6(v20, 1, 1);
  v25 = 0LL;
  sub_1800905C0(&v25);
  v7 = sub_18006291C(a1, a2, (__int64)&unk_1805EEBE0, &v25);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 512LL, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", (unsigned int)v7);
    goto LABEL_13;
  }
  v24 = 0LL;
  v9 = *v25;
  if ( a3 - 7 > 1 )
  {
    v15 = *(void (__fastcall **)(__int64 *, __int64 *))(v9 + 280);
    if ( (char *)v15 == (char *)sub_180068E00 )
      sub_180068E00(v25, &v19);
    else
      v15(v25, &v19);
    if ( !v19 )
      goto LABEL_21;
    v16 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, unsigned int, _DWORD))(*v25 + 272);
    if ( v16 == sub_180068E70 )
      v17 = sub_180068E70((_DWORD)v25, (unsigned int)v21, v19, a3, 0);
    else
      v17 = v16(v25, v21, v19, a3, 0);
    sub_1800904D8(&v24, v17);
    sub_1800905C0(v21);
    if ( v24 )
      goto LABEL_20;
    if ( a2 == 1 )
    {
      if ( a3 == 5 )
      {
        a3 = 7;
        goto LABEL_21;
      }
      if ( a3 == 6 )
      {
        a3 = 8;
LABEL_21:
        v18 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, _QWORD, _QWORD, _DWORD))(*v25 + 272))(v25, v21, 0LL, a3, 0);
        sub_1800904D8(&v24, v18);
        sub_1800905C0(v21);
LABEL_20:
        v12 = &v19;
        goto LABEL_8;
      }
    }
    sub_180090544(&v24, &v19);
    goto LABEL_20;
  }
  v10 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, unsigned int, _DWORD))(v9 + 272);
  if ( v10 == sub_180068E70 )
    v11 = sub_180068E70((_DWORD)v25, (unsigned int)v21, 0, a3, 0);
  else
    v11 = v10(v25, v21, 0LL, a3, 0);
  sub_1800904D8(&v24, v11);
  v12 = (__int64 *)v21;
LABEL_8:
  sub_1800905C0(v12);
  if ( v24 )
  {
    v13 = *(void (__fastcall **)(__int64 *, __int64))(*v25 + 288);
    if ( (char *)v13 == (char *)sub_18008EC50 )
      sub_18008EC50(v25, v24);
    else
      v13(v25, v24);
    v8 = 0;
  }
  else
  {
    v8 = -2147023728;
  }
  sub_1800905C0(&v24);
LABEL_13:
  sub_1800905C0(&v25);
  sub_180008184(&v20);
  sub_180088A04(v22);
  return v8;
}
