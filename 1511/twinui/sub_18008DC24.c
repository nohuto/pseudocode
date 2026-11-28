/*
 * XREFs of sub_18008DC24 @ 0x18008DC24
 * Callers:
 *     sub_18005E7E8 @ 0x18005E7E8 (sub_18005E7E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180037010 @ 0x180037010 (sub_180037010.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_180090900 @ 0x180090900 (sub_180090900.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_18009A220 @ 0x18009A220 (sub_18009A220.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18008DC24(
        _QWORD *a1,
        __int128 *a2,
        double a3,
        int a4,
        int a5,
        volatile signed __int32 *a6,
        __int64 a7)
{
  __int128 v7; // xmm0
  __int64 v8; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, __int64); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 *v13; // r13
  __int64 (__fastcall *v14)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v15; // eax
  double **v16; // rdi
  __int64 (__fastcall *v17)(_DWORD, _DWORD, int, _DWORD, __int64, __int64); // rbx
  int v18; // eax
  __int64 v19; // rdx
  double *v20; // rbx
  __int64 (__fastcall *v21)(double *, double, int, __int64); // rdi
  int v22; // eax
  unsigned int v23; // eax
  __int64 v24; // r13
  __int64 (__fastcall *v25)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v26; // eax
  __int64 v27; // r13
  __int64 (__fastcall *v28)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v29; // eax
  __int64 (__fastcall *v30)(_QWORD *, volatile signed __int32 *); // rbx
  int v31; // eax
  __int64 v33; // rdx
  __int64 v34; // rdi
  int v35; // eax
  __int64 v36; // r9
  _DWORD v37[4]; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v38[4]; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]
  int v41; // [rsp+C0h] [rbp+60h]

  v7 = *a2;
  v8 = (__int64)(a1 + 30);
  *((double *)a1 + 32) = a3;
  *(_OWORD *)(a1 + 33) = v7;
  *((_DWORD *)a1 + 70) = a5;
  sub_180008184(a1 + 30);
  v10 = **(__int64 (__fastcall ***)(__int64, __int64, __int64))a6;
  if ( (char *)v10 == (char *)sub_180090900 )
  {
    v11 = sub_180090900(a6);
  }
  else if ( v10 == sub_180037010 )
  {
    v11 = sub_180037010((__int64)a6, (__int64)&unk_1805F74A0, v8);
  }
  else
  {
    v11 = v10((__int64)a6, (__int64)&unk_1805F74A0, v8);
  }
  v12 = v11;
  if ( v11 < 0 )
  {
    v33 = 86LL;
LABEL_43:
    v36 = v12;
    goto LABEL_44;
  }
  v13 = a1 + 10;
  sub_180008184(a1 + 10);
  v14 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a7 + 112LL);
  if ( v14 == sub_180099A10 )
    v15 = sub_180099A10(a7, 0, 1, (unsigned int)&unk_1805EE458, (__int64)(a1 + 10));
  else
    v15 = v14(a7, 0LL, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 10));
  v12 = v15;
  if ( v15 < 0 )
  {
    v33 = 93LL;
    goto LABEL_43;
  }
  if ( a3 <= 0.0 )
    goto LABEL_15;
  v16 = (double **)(a1 + 29);
  v41 = sub_180140BA4(172LL);
  sub_180008184(a1 + 29);
  v17 = *(__int64 (__fastcall **)(_DWORD, _DWORD, int, _DWORD, __int64, __int64))(*(_QWORD *)a7 + 96LL);
  if ( v17 == sub_18009A220 )
    v18 = sub_18009A220(a7, *v13, v41, 1, (__int64)&unk_1805EE458, (__int64)(a1 + 29));
  else
    v18 = v17(a7, *v13, v41, 0x100000001LL, (__int64)&unk_1805EE458, (__int64)(a1 + 29));
  v12 = v18;
  if ( v18 < 0 )
  {
    v33 = 98LL;
    goto LABEL_43;
  }
  v20 = *v16;
  v21 = *(__int64 (__fastcall **)(double *, double, int, __int64))(*(_QWORD *)*v16 + 32LL);
  if ( v21 == sub_1800795E0 )
    v22 = sub_1800795E0(v20, a3, 0, 0LL);
  else
    v22 = ((__int64 (__fastcall *)(double *, __int64, _QWORD, _QWORD))v21)(v20, v19, 0LL, 0LL);
  v12 = v22;
  if ( v22 < 0 )
  {
    v33 = 99LL;
    goto LABEL_43;
  }
  v23 = sub_180140BA4(1153LL);
  if ( HIBYTE(v23) )
  {
    v34 = a1[29];
    v37[0] = 0;
    v37[1] = 0;
    v38[1] = v23;
    v38[0] = a4;
    *(float *)&v38[2] = (float)HIBYTE(v23) / 255.0;
    v37[2] = 0;
    v35 = (*(__int64 (__fastcall **)(__int64, _DWORD *, _DWORD *))(*(_QWORD *)v34 + 208LL))(v34, v38, v37);
    v12 = v35;
    if ( v35 < 0 )
    {
      v36 = (unsigned int)v35;
      v33 = 109LL;
LABEL_44:
      sub_1800E45D0(retaddr, v33, "shell\\twinui\\multitaskingview\\lib\\scrollviewerelement.cpp", v36);
      return v12;
    }
  }
LABEL_15:
  sub_180008184(a1 + 28);
  v24 = *v13;
  v25 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a7 + 112LL);
  if ( v25 == sub_180099A10 )
    v26 = sub_180099A10(a7, v24, 1, (unsigned int)&unk_1805EE458, (__int64)(a1 + 28));
  else
    v26 = v25(a7, v24, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 28));
  v12 = v26;
  if ( v26 < 0 )
  {
    v33 = 112LL;
    goto LABEL_43;
  }
  sub_180008184(a1 + 27);
  v27 = a1[28];
  v28 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)a7 + 112LL);
  if ( v28 == sub_180099A10 )
    v29 = sub_180099A10(a7, v27, 1, (unsigned int)&unk_1805EE458, (__int64)(a1 + 27));
  else
    v29 = v28(a7, v27, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 27));
  v12 = v29;
  if ( v29 < 0 )
  {
    v33 = 113LL;
    goto LABEL_43;
  }
  v30 = *(__int64 (__fastcall **)(_QWORD *, volatile signed __int32 *))(*a1 + 64LL);
  if ( v30 == sub_180073650 )
    v31 = sub_180073650(a1, a6);
  else
    v31 = v30(a1, a6);
  v12 = v31;
  if ( v31 < 0 )
  {
    v33 = 114LL;
    goto LABEL_43;
  }
  return v12;
}
