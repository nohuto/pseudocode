/*
 * XREFs of sub_180024A30 @ 0x180024A30
 * Callers:
 *     sub_180024660 @ 0x180024660 (sub_180024660.c)
 *     sub_18027EEE0 @ 0x18027EEE0 (sub_18027EEE0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180024B24 @ 0x180024B24 (sub_180024B24.c)
 *     sub_180025920 @ 0x180025920 (sub_180025920.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800F2BC4 @ 0x1800F2BC4 (sub_1800F2BC4.c)
 *     sub_1800F83B0 @ 0x1800F83B0 (sub_1800F83B0.c)
 *     sub_1800F83FC @ 0x1800F83FC (sub_1800F83FC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18027DEF0 @ 0x18027DEF0 (sub_18027DEF0.c)
 *     sub_18027E6E0 @ 0x18027E6E0 (sub_18027E6E0.c)
 */

__int64 __fastcall sub_180024A30(__int64 a1, __int64 *a2, char a3, char a4, tagPOINT Point, bool *a6)
{
  bool *v6; // r12
  bool v7; // r15
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64 *, __int64 *); // rbx
  int v12; // eax
  int v13; // eax
  __int64 v14; // r9
  bool v15; // bl
  unsigned __int32 v16; // edi
  __int64 v17; // rsi
  __int64 v18; // rsi
  HWND v20; // rax
  HRESULT v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdi
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // rsi
  __int64 v28; // [rsp+20h] [rbp-50h] BYREF
  __int64 v29; // [rsp+28h] [rbp-48h] BYREF
  __int64 v30; // [rsp+30h] [rbp-40h] BYREF
  __int64 v31; // [rsp+38h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-30h] BYREF
  char v33[8]; // [rsp+48h] [rbp-28h] BYREF
  __int128 v34; // [rsp+50h] [rbp-20h] BYREF
  int v35; // [rsp+60h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+28h]
  int v37; // [rsp+B0h] [rbp+40h] BYREF
  int v38; // [rsp+B8h] [rbp+48h] BYREF

  LOBYTE(v38) = a4;
  v6 = a6;
  v7 = 0;
  v29 = 0LL;
  *a6 = 0;
  if ( a3 )
    goto LABEL_2;
  v20 = (HWND)(*(__int64 (__fastcall **)(__int64 *))(*a2 + 24))(a2);
  ClientToScreen(v20, &Point);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v21 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F6A58, &stru_1805F2AB0, &ppvOut);
  v16 = v21;
  if ( v21 < 0 )
  {
    v22 = 602LL;
LABEL_21:
    sub_1800E45D0(retaddr, v22, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", (unsigned int)v21);
LABEL_30:
    sub_180008184((__int64 *)&ppvOut);
    goto LABEL_10;
  }
  sub_1800CA7D0(&v29);
  v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))sub_18027E6E0)(a1 + 104, Point, 1LL, &v29);
  v16 = v21;
  if ( v21 != -2147023728 )
  {
    if ( v21 < 0 )
    {
      v22 = 608LL;
      goto LABEL_21;
    }
    v21 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, v29, &v38);
    v16 = v21;
    if ( v21 < 0 )
    {
      v22 = 613LL;
      goto LABEL_21;
    }
    if ( v38 )
    {
      v31 = 0LL;
      v23 = v29;
      sub_1800CA7D0(&v31);
      v24 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v23 + 48LL))(
              v23,
              0LL,
              &stru_1805F6738,
              &v31);
      v16 = v24;
      if ( v24 < 0 )
      {
        sub_1800E45D0(retaddr, 619LL, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", (unsigned int)v24);
LABEL_29:
        sub_1800CA7D0(&v31);
        goto LABEL_30;
      }
      sub_1800F83FC(v33, v31);
      v35 = 11;
      v34 = xmmword_1805FE168;
      if ( (int)sub_18027DEF0(v33, &v34, &v37) >= 0 && v37 == 1 )
      {
        v7 = 1;
        v25 = (*(__int64 (__fastcall **)(__int64 *, bool **))(*a2 + 32))(a2, &a6);
        v16 = v25;
        if ( v25 < 0 )
        {
          sub_1800E45D0(retaddr, 631LL, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", (unsigned int)v25);
          sub_1800F83B0(v33);
          goto LABEL_29;
        }
        v30 = 0LL;
        sub_180008184(&v30);
        v30 = 0LL;
        if ( (int)sub_180024B24((IUnknown *)a1) >= 0 )
          v7 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v30 + 24LL))(v30) == 0;
        sub_180008184(&v30);
      }
      sub_1800F83B0(v33);
      sub_1800CA7D0(&v31);
    }
  }
  sub_180008184((__int64 *)&ppvOut);
LABEL_2:
  v10 = *a2;
  v28 = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 104);
  if ( (char *)v11 == (char *)sub_180025920 )
    v12 = sub_180025920(a2, &v28);
  else
    v12 = v11(a2, &v28);
  if ( v12 < 0 )
  {
    v7 = 0;
LABEL_7:
    *v6 = v7;
    v16 = 0;
    goto LABEL_8;
  }
  v13 = sub_1800C113C(*(_QWORD *)(a1 + 416), v28);
  v15 = v13 == 0;
  if ( *(_QWORD *)(a1 + 416) && (!v7 || !v13) )
    sub_1800F2BC4(a1, 0LL);
  if ( !v7 || !v15 )
    goto LABEL_7;
  LOBYTE(v14) = 1;
  v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v28 + 24LL))(
          v28,
          *(_QWORD *)(a1 + 8),
          v29,
          v14);
  v16 = v26;
  if ( v26 >= 0 )
  {
    v27 = v28;
    if ( *(_QWORD *)(a1 + 416) != v28 )
    {
      a6 = (bool *)v28;
      sub_180007414(&a6);
      a6 = *(bool **)(a1 + 416);
      *(_QWORD *)(a1 + 416) = v27;
      sub_1800CE624(&a6);
    }
    goto LABEL_7;
  }
  sub_1800E45D0(retaddr, 670LL, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", (unsigned int)v26);
LABEL_8:
  v17 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
LABEL_10:
  v18 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return v16;
}
