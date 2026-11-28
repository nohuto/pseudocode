/*
 * XREFs of sub_180235290 @ 0x180235290
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9CC0 @ 0x1800A9CC0 (sub_1800A9CC0.c)
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180119998 @ 0x180119998 (sub_180119998.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180234ED4 @ 0x180234ED4 (sub_180234ED4.c)
 *     sub_1802361A8 @ 0x1802361A8 (sub_1802361A8.c)
 *     sub_180236360 @ 0x180236360 (sub_180236360.c)
 *     sub_180236520 @ 0x180236520 (sub_180236520.c)
 *     sub_18023659C @ 0x18023659C (sub_18023659C.c)
 *     sub_1803E0A28 @ 0x1803E0A28 (sub_1803E0A28.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180235290(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // r8
  int v12; // eax
  int v13; // edx
  int v14; // eax
  int v15; // edx
  __int64 v16; // rsi
  int v17; // eax
  int v18; // edx
  DWORD v20[4]; // [rsp+20h] [rbp-99h] BYREF
  __int128 v21; // [rsp+30h] [rbp-89h] BYREF
  __int64 v22; // [rsp+40h] [rbp-79h] BYREF
  _RTL_CRITICAL_SECTION *v23; // [rsp+48h] [rbp-71h] BYREF
  int v24; // [rsp+50h] [rbp-69h] BYREF
  __int64 v25; // [rsp+58h] [rbp-61h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-59h] BYREF
  volatile signed __int64 *v27; // [rsp+68h] [rbp-51h] BYREF
  int v28; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v29[3]; // [rsp+78h] [rbp-41h] BYREF
  __int128 v30; // [rsp+90h] [rbp-29h] BYREF
  HSTRING_HEADER v31; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v32; // [rsp+B8h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v34; // [rsp+D8h] [rbp+1Fh]
  _UNKNOWN *retaddr; // [rsp+118h] [rbp+5Fh]

  v29[1] = -2LL;
  v22 = 0LL;
  sub_180008184(&v22);
  v6 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))a2)(a2, &unk_1805EF1A8, &v22);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 221;
LABEL_38:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
    goto LABEL_40;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 48LL))(a3, &v28);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 224;
    goto LABEL_38;
  }
  if ( v28 )
  {
    if ( v28 != 4 )
      goto LABEL_39;
    v20[0] = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)a2 + 48LL))(a2, v20);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 280;
      goto LABEL_38;
    }
    sub_1800C6098(a1 + 120, (__int64)&v23);
    v16 = a1 + 184;
    v17 = sub_1802361A8(v16, v20[0], v29);
    v7 = v17;
    if ( v17 >= 0 )
    {
      v17 = sub_180236520(v16, v20[0], 0LL);
      v7 = v17;
      if ( v17 >= 0 )
      {
        sub_18014542C(&v23);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 72LL))(v22, v29[0]);
        v6 = sub_18023659C(v16, v20[0]);
        v7 = v6;
        if ( v6 < 0 )
        {
          v8 = 292;
          goto LABEL_38;
        }
        goto LABEL_39;
      }
      v18 = 288;
    }
    else
    {
      v18 = 285;
    }
    sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v17);
    sub_18014542C(&v23);
    goto LABEL_40;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 120LL))(a2, 4LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 229;
    goto LABEL_38;
  }
  v24 = 0;
  v26 = 0;
  v25 = 0LL;
  sub_1800CA7D0(&v25);
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 56LL))(a3, &v25);
  sub_1800A978C(&v27, v25);
  sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806AC918);
  v10 = sub_1800A9CC0(&v27, v34, v9, (__int64)&v24);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v20[0] = 0;
    sub_1800AD470(&v31, (const WCHAR **)&off_1806AC8D8);
    v12 = sub_1800A9CC0(&v27, v32, v11, (__int64)v20);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 245;
LABEL_19:
      sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v12);
LABEL_25:
      v32 = 0LL;
      goto LABEL_26;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 48LL))(a2, &v26);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 248;
      goto LABEL_19;
    }
    LODWORD(v21) = 1;
    if ( v24 )
    {
      DWORD1(v21) = v24;
    }
    else
    {
      DWORD1(v21) = v20[0];
      sub_180234ED4(a1, v20[0]);
    }
    v12 = sub_180236360(a1 + 184, &v21, v20[0], a2);
    v7 = v12;
    if ( v12 < 0 )
    {
      v13 = 264;
      goto LABEL_19;
    }
    sub_1800C6098(a1 + 120, (__int64)&v23);
    *(_QWORD *)&v21 = sub_1802350E0;
    DWORD2(v21) = 0;
    v30 = v21;
    sub_1803E0A28(&v21, a1, &v30);
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v22 + 64LL))(v22, v21, v29);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 271;
LABEL_24:
      sub_1800E45D0((int)retaddr, v15, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v14);
      sub_180119998((__int64 *)&v21);
      sub_18014542C(&v23);
      goto LABEL_25;
    }
    v14 = sub_180236520(a1 + 184, v26, v29[0]);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 272;
      goto LABEL_24;
    }
    sub_180119998((__int64 *)&v21);
    sub_18014542C(&v23);
    v32 = 0LL;
    v34 = 0LL;
    sub_18010C694(&v27);
    sub_1800CA7D0(&v25);
LABEL_39:
    v7 = 0;
    goto LABEL_40;
  }
  sub_1800E45D0((int)retaddr, 240, (int)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v10);
LABEL_26:
  v34 = 0LL;
  sub_18010C694(&v27);
  sub_1800CA7D0(&v25);
LABEL_40:
  sub_180008184(&v22);
  return v7;
}
