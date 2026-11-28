/*
 * XREFs of sub_180510BD8 @ 0x180510BD8
 * Callers:
 *     sub_18050EB50 @ 0x18050EB50 (sub_18050EB50.c)
 *     sub_18051147C @ 0x18051147C (sub_18051147C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800150B8 @ 0x1800150B8 (sub_1800150B8.c)
 *     sub_180017E10 @ 0x180017E10 (sub_180017E10.c)
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180471524 @ 0x180471524 (sub_180471524.c)
 *     sub_18050D858 @ 0x18050D858 (sub_18050D858.c)
 *     sub_18050F484 @ 0x18050F484 (sub_18050F484.c)
 *     sub_180511354 @ 0x180511354 (sub_180511354.c)
 *     sub_18052DE14 @ 0x18052DE14 (sub_18052DE14.c)
 */

__int64 __fastcall sub_180510BD8(__int64 a1, int a2, int a3)
{
  unsigned int v4; // r13d
  unsigned __int64 v5; // r12
  unsigned int v6; // r15d
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rsi
  __int64 v11; // rdi
  int v12; // eax
  int v13; // edx
  int v14; // eax
  volatile signed __int32 *v15; // rdi
  int v16; // eax
  int v17; // eax
  int v18; // edx
  unsigned __int64 v19; // rsi
  volatile signed __int32 *v20; // rdi
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23; // esi
  int v24; // eax
  __int64 v25; // rsi
  __int64 v26; // rdi
  __int64 v27; // rbx
  __int64 v28; // rdi
  __int64 v29; // rdx
  int v30; // eax
  int v31; // edx
  __int64 v32; // rcx
  unsigned int v33; // eax
  volatile signed __int32 *v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v36; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v40; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v41; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v42; // [rsp+68h] [rbp-98h] BYREF
  __int64 v43; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+78h] [rbp-88h]
  _BYTE v45[16]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v46; // [rsp+90h] [rbp-70h]
  _BYTE v47[40]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v49; // [rsp+C8h] [rbp-38h]
  _QWORD v50[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v51; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v52[16]; // [rsp+F0h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]

  v44 = a3;
  v4 = 0;
  v5 = a2;
  v36 = 0LL;
  v6 = 16;
  sub_180008184((__int64 *)&v36);
  v8 = sub_18052DE14(v7, &v36);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 1240, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v8);
    goto LABEL_61;
  }
  if ( (_DWORD)v5 != 5 )
  {
    v35 = 0LL;
    sub_180008184((__int64 *)&v35);
    v14 = sub_18050F484(a1, *(_QWORD *)(a1 + 80), v5, &v35);
    v9 = v14;
    if ( v14 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1259, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v14);
LABEL_21:
      sub_180008184((__int64 *)&v35);
      goto LABEL_61;
    }
    v15 = v35;
    v37 = 0LL;
    sub_180008184(&v37);
    v16 = (*(__int64 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)v15 + 48LL))(v15, &v37);
    v9 = v16;
    if ( v16 < 0 )
    {
      sub_1800E45D0((int)retaddr, 1262, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v16);
LABEL_20:
      sub_180008184(&v37);
      goto LABEL_21;
    }
    v42 = 0LL;
    v17 = sub_180471524(&v35, &v42);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 1265;
LABEL_19:
      sub_1800E45D0((int)retaddr, v18, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v17);
      sub_18008C238(&v42);
      goto LABEL_20;
    }
    v17 = (*(__int64 (__fastcall **)(volatile signed __int32 *, unsigned int *))(*(_QWORD *)v42 + 24LL))(v42, &v41);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = 1268;
      goto LABEL_19;
    }
    if ( !v41 )
    {
LABEL_50:
      v10 = (__int64 *)(a1 + 112);
      sub_180008184((__int64 *)(a1 + 112));
      sub_180007414(&v37);
      *(_QWORD *)(a1 + 112) = v37;
      sub_18008C238(&v42);
      sub_180008184(&v37);
      sub_180008184((__int64 *)&v35);
      goto LABEL_51;
    }
    v19 = v5;
    while ( 1 )
    {
      v38 = 0LL;
      v20 = v42;
      sub_180017E10(&v38);
      if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v20 + 32LL))(
             v20,
             v4,
             &unk_1805F11E0,
             &v38) >= 0 )
        break;
LABEL_49:
      sub_180017E10(&v38);
      if ( ++v4 >= v41 )
        goto LABEL_50;
    }
    v40 = 0LL;
    v21 = v38;
    sub_180008184((__int64 *)&v40);
    if ( (*(int (__fastcall **)(__int64, void *, volatile signed __int32 **))(*(_QWORD *)v21 + 32LL))(
           v21,
           &unk_1805F0E38,
           &v40) < 0 )
    {
LABEL_48:
      sub_180008184((__int64 *)&v40);
      goto LABEL_49;
    }
    v50[0] = 0LL;
    v50[1] = 0LL;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v38 + 72LL))(v38, 0LL, v50);
    if ( (unsigned int)sub_1800C113C(v40, *(volatile signed __int32 **)(a1 + 80)) )
    {
      if ( *(_DWORD *)(a1 + 144) == 1 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37 + 48LL))(v37)
          || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v37 + 40LL))(v37) )
        {
          v6 |= 0x200u;
        }
        if ( v19 <= 1 && !*(_BYTE *)(a1 + 288) )
        {
          v51 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 72) + 120LL))(
                             *(_QWORD *)(a1 + 72),
                             v52);
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int128 *))(*v36 + 72))(v36, 101LL, 3LL, &v51);
        }
        v22 = *v36;
        if ( v19 == 6 )
        {
          (*(void (__fastcall **)(__int64 *, __int64, _QWORD))(v22 + 112))(v36, 101LL, v6);
        }
        else if ( v44 == 6 )
        {
          (*(void (__fastcall **)(__int64 *, __int64, _QWORD *, _QWORD))(v22 + 120))(v36, 101LL, v50, v6);
        }
        else
        {
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD *, unsigned int))(v22 + 88))(
            v36,
            101LL,
            3LL,
            v50,
            v6);
        }
      }
      goto LABEL_48;
    }
    v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 80LL))(v38);
    v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 88LL))(v38);
    if ( v23 )
    {
      if ( !v24 )
      {
        v48 = 0LL;
        v49 = 0LL;
        v43 = 0LL;
        v25 = v37;
        sub_1800CA7D0(&v43);
        if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v25 + 136LL))(
               v25,
               *(_QWORD *)(a1 + 80),
               &v43,
               0LL) < 0 )
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v38 + 56LL))(v38, 0LL, &v48);
        else
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v43 + 48LL))(v43, 0LL, &v48);
        (*(void (__fastcall **)(__int64 *, _QWORD, __int64 *, _QWORD))(*v36 + 80))(v36, (unsigned int)v40, &v48, v6 | 2);
        sub_1800CA7D0(&v43);
        goto LABEL_47;
      }
    }
    else if ( !v24 )
    {
LABEL_47:
      v19 = v5;
      goto LABEL_48;
    }
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD *, unsigned int))(*v36 + 88))(
      v36,
      (unsigned int)v40,
      0LL,
      v50,
      v6);
    goto LABEL_47;
  }
  v10 = (__int64 *)(a1 + 112);
  sub_180006C98((__int64 *)(a1 + 112), (__int64 *)(a1 + 104));
  v11 = *(_QWORD *)(a1 + 112);
  v35 = 0LL;
  sub_1800150B8(&v35);
  v12 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v11 + 112LL))(v11, &v35);
  v9 = v12;
  if ( v12 >= 0 )
  {
    while ( (*(int (__fastcall **)(volatile signed __int32 *, __int64, _BYTE *))(*(_QWORD *)v35 + 24LL))(v35, 1LL, v45) >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _BYTE *, __int64))(*v36 + 80))(v36, v46, v47, 17LL);
      v9 = v12;
      if ( v12 < 0 )
      {
        v13 = 1253;
        goto LABEL_9;
      }
    }
    sub_1800150B8(&v35);
LABEL_51:
    v26 = *v10;
    v39 = 0LL;
    sub_1800CA7D0(&v39);
    (*(void (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)v26 + 152LL))(v26, &v39, 0LL);
    v27 = v39;
    if ( v39
      || (v28 = *v10,
          sub_1800CA7D0(&v39),
          (*(void (__fastcall **)(__int64, _QWORD, __int64 *, _QWORD))(*(_QWORD *)v28 + 136LL))(
            v28,
            *(_QWORD *)(a1 + 80),
            &v39,
            0LL),
          (v27 = v39) != 0) )
    {
      v48 = 0LL;
      v49 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v27 + 48LL))(v27, 0LL, &v48);
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64 *, unsigned int))(*v36 + 88))(
        v36,
        100LL,
        1LL,
        &v48,
        v6);
    }
    LOBYTE(v29) = (_DWORD)v5 == 5;
    v30 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 64) + 88LL))(*(_QWORD *)(a1 + 64), v29);
    v9 = v30;
    if ( v30 >= 0 )
    {
      v30 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, _QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(
              *(_QWORD *)(a1 + 64),
              v36,
              0LL);
      v9 = v30;
      if ( v30 >= 0 )
      {
        v33 = sub_18050D858(v32, v5);
        sub_180511354(a1, v33);
        v9 = 0;
        goto LABEL_60;
      }
      v31 = 1381;
    }
    else
    {
      v31 = 1380;
    }
    sub_1800E45D0((int)retaddr, v31, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v30);
LABEL_60:
    sub_1800CA7D0(&v39);
    goto LABEL_61;
  }
  v13 = 1249;
LABEL_9:
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v12);
  sub_1800150B8(&v35);
LABEL_61:
  sub_180008184((__int64 *)&v36);
  return v9;
}
