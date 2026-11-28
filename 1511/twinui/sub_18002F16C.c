/*
 * XREFs of sub_18002F16C @ 0x18002F16C
 * Callers:
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002CE90 @ 0x18002CE90 (sub_18002CE90.c)
 *     sub_18002DE90 @ 0x18002DE90 (sub_18002DE90.c)
 *     sub_18002DEA0 @ 0x18002DEA0 (sub_18002DEA0.c)
 *     sub_18002DEB0 @ 0x18002DEB0 (sub_18002DEB0.c)
 *     sub_18002E160 @ 0x18002E160 (sub_18002E160.c)
 *     sub_18002F7E0 @ 0x18002F7E0 (sub_18002F7E0.c)
 *     sub_1800305A4 @ 0x1800305A4 (sub_1800305A4.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180030E54 @ 0x180030E54 (sub_180030E54.c)
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002F16C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 (*v7)(); // rbx
  int v8; // eax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64); // rbx
  __int64 v11; // rax
  __int64 *v12; // r12
  __int64 v13; // r15
  __int64 v14; // rax
  __int64 (*v15)(); // rbx
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // r12
  __int64 (__fastcall *v19)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64); // rdi
  int v20; // eax
  __int64 (__fastcall *v21)(__int64, __int64 *, _QWORD, _QWORD); // rdi
  int v22; // eax
  __int64 v23; // r8
  __int64 (__fastcall *v24)(__int64, _QWORD, __int64); // rdi
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // r15d
  __int64 (__fastcall *v31)(__int64, _QWORD *, _QWORD, __int64); // rdi
  int v32; // eax
  __int64 (__fastcall *v33)(__int64, __int64, __int64, __int64); // rbx
  int v34; // eax
  __int64 v36; // rdi
  __int64 v37; // rbx
  int v38; // eax
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // [rsp+40h] [rbp-29h] BYREF
  __int64 v43; // [rsp+48h] [rbp-21h] BYREF
  char v44; // [rsp+50h] [rbp-19h]
  __int64 v45; // [rsp+58h] [rbp-11h] BYREF
  __int64 v46; // [rsp+60h] [rbp-9h] BYREF
  __int64 v47; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v48[2]; // [rsp+70h] [rbp+7h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = *(_QWORD *)a1;
  v48[0] = 0LL;
  v48[1] = 0LL;
  v7 = *(__int64 (**)())(v3 + 144);
  if ( v7 == sub_18002DEA0 )
  {
    v8 = sub_18002DEA0();
  }
  else if ( v7 == sub_18002DE90 )
  {
    v8 = sub_18002DE90();
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD *))v7)(a1, a2, v48);
  }
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      174LL,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      (unsigned int)v8);
    return (unsigned int)v9;
  }
  v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL);
  if ( v10 == sub_18002F7E0 )
    v11 = sub_18002F7E0(a2);
  else
    v11 = v10(a2);
  v12 = *(__int64 **)(a1 + 88);
  v13 = v11;
  v45 = v11;
  v42 = 0LL;
  if ( !v12
    || (sub_180008184(&v42),
        v36 = *v12,
        v37 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 32LL))(a2),
        (*(int (__fastcall **)(__int64 *, __int64, __int64 *))(v36 + 24))(v12, v37, &v42) < 0) )
  {
    v14 = *(_QWORD *)a1;
    v46 = 0LL;
    v47 = 0LL;
    v15 = *(__int64 (**)())(v14 + 136);
    if ( v15 == sub_18002DEA0 )
    {
      v16 = sub_18002DEA0();
    }
    else if ( v15 == sub_18002DE90 )
    {
      v16 = sub_18002DE90();
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *))v15)(a1, a2, &v46);
    }
    v9 = v16;
    if ( v16 < 0 )
    {
      v40 = 186LL;
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 24);
      sub_180008184(&v42);
      v18 = *(_QWORD *)(a1 + 40);
      v19 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64))(*(_QWORD *)v17 + 64LL);
      if ( v19 == sub_18009AAD0 )
        v20 = sub_18009AAD0(v17, v18, v13, 0, 0LL, 0LL, (__int64)&unk_1805EE458, (__int64)&v42);
      else
        v20 = v19(v17, v18, v13, 0LL, 0LL, 0LL, (__int64)&unk_1805EE458, (__int64)&v42);
      v9 = v20;
      if ( v20 < 0 )
      {
        v40 = 187LL;
      }
      else
      {
        v21 = *(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, _QWORD))(*(_QWORD *)v42 + 24LL);
        if ( (char *)v21 == (char *)sub_18007A000 )
          v22 = sub_18007A000(v42, &v46, 0LL, 0LL);
        else
          v22 = v21(v42, &v46, 0LL, 0LL);
        v9 = v22;
        if ( v22 >= 0 )
          goto LABEL_16;
        v40 = 188LL;
      }
    }
LABEL_60:
    v39 = (unsigned int)v9;
    goto LABEL_61;
  }
  v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a1 + 128LL))(a1, a2, v42);
  v9 = v38;
  if ( v38 < 0 )
  {
    v39 = (unsigned int)v38;
    v40 = 181LL;
LABEL_61:
    sub_1800E45D0(
      retaddr,
      v40,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
      v39);
    goto LABEL_34;
  }
LABEL_16:
  v24 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v42 + 144LL);
  LOBYTE(v23) = 1;
  if ( v24 == sub_1800314B0 )
    v25 = sub_1800314B0(v42, 0LL, v23);
  else
    v25 = v24(v42, 0LL, v23);
  v9 = v25;
  if ( v25 < 0 )
  {
    v40 = 190LL;
    goto LABEL_60;
  }
  v26 = *(_QWORD *)a2;
  v46 = a2;
  (*(void (__fastcall **)(__int64))(v26 + 8))(a2);
  v47 = v42;
  if ( v42 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
  v9 = sub_180030E54(a1 + 64, v27, &v45, &v46);
  sub_180008184(&v47);
  sub_180008184(&v46);
  if ( v9 < 0 )
  {
    v40 = 191LL;
    goto LABEL_60;
  }
  v43 = 0LL;
  sub_180030648(&v43);
  v29 = v42;
  v46 = v42;
  if ( v42 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
  v43 = 0LL;
  v45 = v29;
  if ( v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
  LOBYTE(v28) = v44;
  v9 = sub_1800305A4(v28, &v45, a3, &v43);
  sub_180008184(&v46);
  if ( v9 < 0 )
  {
    v41 = 194LL;
  }
  else
  {
    v30 = *(_DWORD *)(a1 + 140);
    v31 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, __int64))(*(_QWORD *)v42 + 24LL);
    if ( (char *)v31 == (char *)sub_18007A000 )
      v32 = sub_18007A000(v42, v48, v30, v43);
    else
      v32 = v31(v42, v48, v30, v43);
    v9 = v32;
    if ( v32 < 0 )
    {
      v41 = 196LL;
    }
    else
    {
      v33 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 152LL);
      if ( v33 == sub_18002DEB0 )
      {
        v34 = sub_18002DEB0(a1, a2, v42, v43);
      }
      else if ( v33 == sub_18002E160 )
      {
        v34 = sub_18002E160(a1, a2, v42, v43);
      }
      else if ( (char *)v33 == (char *)sub_18002CE90 )
      {
        v34 = sub_18002CE90(a1, a2, v42);
      }
      else
      {
        v34 = v33(a1, a2, v42, v43);
      }
      v9 = v34;
      if ( v34 >= 0 )
        goto LABEL_33;
      v41 = 197LL;
    }
  }
  sub_1800E45D0(
    retaddr,
    v41,
    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewanimationcoordinatorbase.cpp",
    (unsigned int)v9);
LABEL_33:
  sub_180030648(&v43);
LABEL_34:
  sub_180008184(&v42);
  return (unsigned int)v9;
}
