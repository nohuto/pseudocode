/*
 * XREFs of sub_1800183BC @ 0x1800183BC
 * Callers:
 *     sub_18001850C @ 0x18001850C (sub_18001850C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180012E00 @ 0x180012E00 (sub_180012E00.c)
 *     sub_180012FC0 @ 0x180012FC0 (sub_180012FC0.c)
 *     sub_180013770 @ 0x180013770 (sub_180013770.c)
 *     sub_180017AC0 @ 0x180017AC0 (sub_180017AC0.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800183BC(__int64 a1, __int64 *a2)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, __int64 *); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, int); // rdi
  unsigned int v9; // eax
  unsigned int v10; // r15d
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, int, int, __int64, __int64 *); // rdi
  int v13; // eax
  __int64 (__fastcall *v14)(__int64, __int64, __int64 *); // rdi
  int v15; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  int v21; // r13d
  __int64 v22; // rsi
  int v23; // eax
  unsigned int v24; // esi
  __int64 v25; // rdi
  int v26; // eax
  __int64 v27; // rdi
  int v28; // eax
  __int64 v29; // rax
  __int64 v30; // [rsp+30h] [rbp-10h] BYREF
  __int64 v31; // [rsp+38h] [rbp-8h] BYREF
  void *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v33; // [rsp+80h] [rbp+40h] BYREF
  __int64 v34; // [rsp+88h] [rbp+48h] BYREF
  __int64 v35; // [rsp+90h] [rbp+50h] BYREF
  __int64 v36; // [rsp+98h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 128);
  v35 = 0LL;
  sub_180008184(&v35);
  v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 56LL);
  if ( v5 == sub_180017AC0 )
    v6 = sub_180017AC0(v4, &v35);
  else
    v6 = v5(v4, &v35);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 335LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v6);
    goto LABEL_14;
  }
  v8 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v35 + 80LL);
  if ( v8 == sub_180012E00 )
    v9 = sub_180012E00(v35, 1);
  else
    v9 = v8(v35, 1);
  v10 = v9;
  if ( v9 == 1 )
  {
    v11 = v35;
    v33 = 0LL;
    sub_1800CA7D0(&v33);
    v12 = *(__int64 (__fastcall **)(__int64, int, int, __int64, __int64 *))(*(_QWORD *)v11 + 96LL);
    if ( v12 == sub_180012FC0 )
      v13 = sub_180012FC0(v11, 0, v10, (__int64)&unk_18060B958, &v33);
    else
      v13 = v12(v11, 0, 1, (__int64)&unk_18060B958, &v33);
    v7 = v13;
    if ( v13 < 0 )
    {
      v17 = 340LL;
    }
    else
    {
      v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v33 + 40LL);
      if ( v14 == sub_180013770 )
        v15 = sub_180013770(v33, (__int64)&unk_1805F0E38, a2);
      else
        v15 = v14(v33, (__int64)&unk_1805F0E38, a2);
      v7 = v15;
      if ( v15 >= 0 )
        goto LABEL_13;
      v17 = 341LL;
    }
    sub_1800E45D0(retaddr, v17, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", v7);
LABEL_13:
    sub_1800CA7D0(&v33);
    goto LABEL_14;
  }
  if ( v9 <= 1 )
  {
LABEL_16:
    v7 = -2147467259;
    goto LABEL_14;
  }
  v18 = *(_QWORD *)(a1 + 136);
  v36 = 0LL;
  sub_18008C238(&v36);
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, &v36);
  v7 = v19;
  if ( v19 < 0 )
  {
    v20 = 347LL;
LABEL_29:
    sub_1800E45D0(retaddr, v20, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v19);
    goto LABEL_45;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v36 + 24LL))(v36, &v33);
  v7 = v19;
  if ( v19 < 0 )
  {
    v20 = 349LL;
    goto LABEL_29;
  }
  v21 = v33;
  if ( !(_DWORD)v33 )
  {
LABEL_39:
    sub_18008C238(&v36);
    goto LABEL_16;
  }
  while ( 1 )
  {
    v34 = 0LL;
    v22 = v36;
    sub_180008184(&v34);
    v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v22 + 32LL))(
            v22,
            (unsigned int)(v21 - 1),
            &unk_1805F0E38,
            &v34);
    if ( v23 >= 0 )
      break;
    sub_180145174(retaddr, 353LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v23);
LABEL_38:
    sub_180008184(&v34);
    if ( !--v21 )
      goto LABEL_39;
  }
  v24 = 0;
  if ( !v10 )
    goto LABEL_38;
  while ( 1 )
  {
    v31 = 0LL;
    v25 = v35;
    sub_1800CA7D0(&v31);
    v26 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, void *, __int64 *))(*(_QWORD *)v25 + 96LL))(
            v25,
            v24,
            1LL,
            &unk_18060B958,
            &v31);
    v7 = v26;
    if ( v26 < 0 )
      break;
    v30 = 0LL;
    v27 = v31;
    sub_180008184(&v30);
    v28 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v27 + 40LL))(v27, &unk_1805F0E38, &v30);
    v7 = v28;
    if ( v28 < 0 )
    {
      sub_1800E45D0(retaddr, 360LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v28);
      goto LABEL_42;
    }
    if ( (unsigned int)sub_1800C113C(v30, v34) )
    {
      v29 = v34;
      v34 = 0LL;
      v7 = 0;
      *a2 = v29;
LABEL_42:
      sub_180008184(&v30);
      goto LABEL_44;
    }
    sub_180008184(&v30);
    sub_1800CA7D0(&v31);
    if ( ++v24 >= v10 )
      goto LABEL_38;
  }
  sub_1800E45D0(retaddr, 358LL, "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp", (unsigned int)v26);
LABEL_44:
  sub_1800CA7D0(&v31);
  sub_180008184(&v34);
LABEL_45:
  sub_18008C238(&v36);
LABEL_14:
  sub_180008184(&v35);
  return v7;
}
