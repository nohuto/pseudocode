/*
 * XREFs of sub_18003E200 @ 0x18003E200
 * Callers:
 *     sub_18003DF60 @ 0x18003DF60 (sub_18003DF60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18003E4B0 @ 0x18003E4B0 (sub_18003E4B0.c)
 *     sub_18003E5B0 @ 0x18003E5B0 (sub_18003E5B0.c)
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_18008BD20 @ 0x18008BD20 (sub_18008BD20.c)
 *     sub_18008C148 @ 0x18008C148 (sub_18008C148.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     sub_1800E1D20 @ 0x1800E1D20 (sub_1800E1D20.c)
 *     sub_1800E2208 @ 0x1800E2208 (sub_1800E2208.c)
 *     sub_1800E2DFC @ 0x1800E2DFC (sub_1800E2DFC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18003E200(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // esi
  __int64 v5; // r15
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  __int64 (__fastcall *v12)(_QWORD, void *, __int64 *); // rdi
  int v13; // eax
  unsigned int v14; // r14d
  __int64 v15; // r13
  __int64 (__fastcall ***v16)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v17)(_QWORD, _QWORD, _QWORD); // rdi
  int v18; // eax
  __int64 v19; // r12
  int v20; // eax
  int v21; // r15d
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64); // rbx
  int v24; // eax
  void (__fastcall *v25)(__int64, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v26)(_QWORD, void *, __int64 *); // rdi
  int v27; // eax
  int v28; // eax
  __int64 v30; // rdx
  __int64 v31; // r9
  int v32; // eax
  int v33; // eax
  __int64 v34; // rdx
  __int64 (__fastcall ***v35)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-38h] BYREF
  __int64 v36; // [rsp+38h] [rbp-30h] BYREF
  __int64 v37; // [rsp+40h] [rbp-28h] BYREF
  __int64 v38; // [rsp+48h] [rbp-20h] BYREF
  __int64 v39[3]; // [rsp+50h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+40h]
  unsigned int v44; // [rsp+C8h] [rbp+60h] BYREF

  v39[1] = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = a1;
  v38 = 0LL;
  v6 = *(_QWORD *)(a1 + 64);
  sub_18008C238(&v38);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v38);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 309LL, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v7);
    goto LABEL_31;
  }
  v35 = 0LL;
  sub_18012B434(&v35);
  v11 = sub_18008C148(v10, v9, &v35);
  v8 = v11;
  if ( v11 < 0 )
  {
    v30 = 312LL;
LABEL_37:
    v31 = (unsigned int)v11;
    goto LABEL_38;
  }
  v12 = (*v35)[6];
  if ( (char *)v12 == (char *)sub_18003E5B0 )
    v13 = sub_18003E5B0(v35, v38);
  else
    v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), __int64))v12)(v35, v38);
  v8 = v13;
  if ( v13 < 0 )
  {
    v31 = (unsigned int)v13;
    v30 = 313LL;
LABEL_38:
    sub_1800E45D0(retaddr, v30, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", v31);
    goto LABEL_30;
  }
  v11 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), unsigned int *))(*v35)[3])(
          v35,
          &v44);
  v8 = v11;
  if ( v11 < 0 )
  {
    v30 = 316LL;
    goto LABEL_37;
  }
  if ( !v44 )
    goto LABEL_22;
  v14 = v44 - 1;
  v15 = v44;
  do
  {
    v36 = 0LL;
    v16 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v35;
    sub_180008184(&v36);
    v17 = (*v16)[4];
    if ( (char *)v17 == (char *)sub_18008BB90 )
      v18 = sub_18008BB90(v16, v14, &unk_1805F0E38, &v36);
    else
      v18 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD), _QWORD, void *, __int64 *))v17)(
              v16,
              v14,
              &unk_1805F0E38,
              &v36);
    if ( v18 < 0 )
    {
      sub_180145174(
        retaddr,
        321LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v18);
LABEL_47:
      v33 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*v35)[7])(v35, v14);
      if ( v33 < 0 )
        sub_180145174(
          retaddr,
          348LL,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (unsigned int)v33);
      goto LABEL_20;
    }
    v39[0] = 0LL;
    sub_180008184(v39);
    v19 = v5 - 64;
    v20 = sub_1800E1D20(v5 - 64, v36, v39);
    v21 = v20;
    if ( v20 < 0 )
    {
      sub_180145174(
        retaddr,
        325LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v20);
    }
    else
    {
      v22 = v39[0];
      v23 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v39[0] + 24LL);
      if ( v23 == sub_1800E17D0 )
        v24 = sub_1800E17D0(v39[0]);
      else
        v24 = v23(v39[0]);
      if ( v24 != v4 )
      {
        v32 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*v35)[7])(v35, v14);
        if ( v32 < 0 )
          sub_180145174(
            retaddr,
            332LL,
            "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
            (unsigned int)v32);
        v4 = a2;
      }
      v25 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 56LL);
      if ( (char *)v25 == (char *)sub_18003E4B0 )
        sub_18003E4B0(v22, v4, a3);
      else
        v25(v22, v4, a3);
      sub_1800E2208(v19, v36);
    }
    sub_180008184(v39);
    if ( v21 < 0 )
      goto LABEL_47;
LABEL_20:
    sub_180008184(&v36);
    --v14;
    --v15;
    v5 = a1;
  }
  while ( v15 );
  v3 = a3;
LABEL_22:
  v37 = 0LL;
  sub_18008C238(&v37);
  v26 = **v35;
  if ( (char *)v26 == (char *)sub_18008BD20 )
    v27 = sub_18008BD20(v35, &unk_1805EF050, &v37);
  else
    v27 = v26(v35, &unk_1805EF050, &v37);
  v8 = v27;
  if ( v27 < 0 )
  {
    v34 = 354LL;
  }
  else
  {
    v28 = sub_1800E2DFC((int)v5 - 64, v37, 0, 0, v4, v3);
    v8 = v28;
    if ( v28 < 0 )
      sub_1800E45D0(
        retaddr,
        625LL,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (unsigned int)v28);
    else
      v8 = 0;
    if ( v8 >= 0 )
    {
      v8 = 0;
      goto LABEL_29;
    }
    v34 = 355LL;
  }
  sub_1800E45D0(retaddr, v34, "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp", (unsigned int)v8);
LABEL_29:
  sub_18008C238(&v37);
LABEL_30:
  sub_18012B434(&v35);
LABEL_31:
  sub_18008C238(&v38);
  return (unsigned int)v8;
}
