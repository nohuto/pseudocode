/*
 * XREFs of sub_180076790 @ 0x180076790
 * Callers:
 *     sub_180031334 @ 0x180031334 (sub_180031334.c)
 *     sub_1800313C8 @ 0x1800313C8 (sub_1800313C8.c)
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_180079BC0 @ 0x180079BC0 (sub_180079BC0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18027A3BC @ 0x18027A3BC (sub_18027A3BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DFA00 @ 0x1801DFA00 (sub_1801DFA00.c)
 */

__int64 __fastcall sub_180076790(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        char a9)
{
  __int64 *v9; // rdi
  double v11; // xmm11_8
  __int64 v12; // rax
  unsigned __int8 (__fastcall *v13)(__int64 *); // rbx
  _BYTE *v14; // rbx
  __int64 (__fastcall *v15)(); // rdi
  char v16; // di
  _QWORD *v17; // r8
  int v18; // r14d
  unsigned int v19; // ecx
  double *v20; // rax
  __int64 v21; // rcx
  float v23; // xmm6_4
  float v24; // xmm7_4
  float v25; // xmm8_4
  _QWORD *v26; // rdi
  float v27; // xmm9_4
  __int64 *v28; // rsi
  __int64 v29; // rdi
  __int64 v30; // rax
  volatile signed __int32 *v31; // rdi
  __int64 (__fastcall *v32)(__int64 *, void *, volatile signed __int32 **); // rbx
  volatile signed __int32 *v33; // rbx
  __int64 (__fastcall *v34)(); // rdi
  void (__fastcall *v35)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v36; // rdi
  void (__fastcall *v37)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v38)(); // rbx
  __int64 v39; // r15
  int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rdi
  int v44; // eax
  int v45; // eax
  __int64 v46; // rdi
  __int64 (__fastcall *v47)(); // rdi
  char v48; // [rsp+50h] [rbp-B0h]
  __int64 *v49; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v50; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  int v52; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v53; // [rsp+78h] [rbp-88h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v57[4]; // [rsp+98h] [rbp-68h] BYREF
  void *retaddr; // [rsp+168h] [rbp+68h]

  v9 = *(__int64 **)(a1 + 440);
  v11 = 1.0;
  v49 = a5;
  v12 = *v9;
  v51 = a1;
  v54 = a4;
  v52 = a3;
  v13 = *(unsigned __int8 (__fastcall **)(__int64 *))(v12 + 128);
  LODWORD(v50) = a2;
  v55 = a7;
  v48 = 0;
  if ( v13(v9) )
  {
    v14 = *(_BYTE **)(a1 + 440);
    v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v14 + 136LL);
    if ( v15 != sub_18007CF00 )
    {
      if ( !((unsigned __int8 (__fastcall *)(_QWORD))v15)(*(_QWORD *)(a1 + 440)) )
        goto LABEL_4;
      goto LABEL_72;
    }
    if ( v14[145] && (GetKeyState(16) < 0 || (GetKeyState(145) & 1) != 0) )
LABEL_72:
      v11 = 10.0;
  }
  else if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 440) + 152LL))(*(_QWORD *)(a1 + 440)) )
  {
    v48 = 1;
  }
  else
  {
    LODWORD(v50) = 0;
    v52 = 0;
  }
LABEL_4:
  v16 = a9;
  v18 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)a6 + 40LL))(a6, v57, a8);
  if ( v18 < 0 )
    return (unsigned int)v18;
  if ( !a9 )
  {
    v19 = 0;
    if ( a8 )
    {
      v17 = v57;
      v20 = (double *)v57;
      while ( !v16 )
      {
        v16 = fabs(*(double *)((char *)v20 + a7 - (_QWORD)v57) - *v20) > 0.0001;
        ++v19;
        ++v20;
        if ( v19 >= a8 )
          goto LABEL_10;
      }
    }
    else
    {
LABEL_10:
      if ( !v16 )
      {
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)a6 + 72LL))(a6, v57, a8);
        if ( v18 < 0 )
          return (unsigned int)v18;
        v21 = 0LL;
        if ( a8 < 2 )
        {
LABEL_16:
          if ( (unsigned int)v21 < a8 )
          {
            if ( !v16 && fabs(*(double *)(a7 + 8 * v21) - *(double *)&v57[v21]) <= 0.0001 )
              return (unsigned int)v18;
          }
          else if ( !v16 )
          {
            return (unsigned int)v18;
          }
        }
        else
        {
          while ( !v16 && fabs(*(double *)(a7 + 8 * v21) - *(double *)&v57[v21]) <= 0.0001 )
          {
            v16 = fabs(*(double *)(a7 + 8 * v21 + 8) - *(double *)&v57[v21 + 1]) > 0.0001;
            v21 = (unsigned int)(v21 + 2);
            if ( (unsigned int)v21 >= a8 - 1 )
              goto LABEL_16;
          }
        }
      }
    }
  }
  v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD *, __int64 *))(*v49 + 32))(v49, -1LL, v17, &v56);
  if ( v18 < 0 )
    return (unsigned int)v18;
  if ( v52 && v54 && *(_DWORD *)v54 == 1 )
  {
    if ( v48 )
    {
      v18 = sub_1801DFA00(v51, (int)((double)v52 * v11 * 0.001), v55, a8, a6, (__int64)v49, v56);
      v28 = v49;
    }
    else
    {
      v23 = *(float *)(v54 + 16);
      v24 = *(float *)(v54 + 12);
      v25 = *(float *)(v54 + 8);
      v26 = *(_QWORD **)(v51 + 472);
      v27 = *(float *)(v54 + 4);
      v54 = 0LL;
      v18 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64 *))(*v26 + 168LL))(
              v26,
              *v26,
              v55,
              a8,
              v27,
              v25,
              v24,
              v23,
              &v54);
      v28 = v49;
      if ( v18 >= 0 )
        v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(*v49 + 48))(v49, a6, v54, v56);
      v29 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
    }
    if ( v18 < 0 )
      return (unsigned int)v18;
    v30 = *v28;
    v49 = 0LL;
    v18 = (*(__int64 (__fastcall **)(__int64 *, __int64 **, _QWORD))(v30 + 136))(v28, &v49, 0LL);
    if ( v18 < 0 )
      goto LABEL_43;
    v31 = (volatile signed __int32 *)v49;
    v50 = 0LL;
    v32 = *(__int64 (__fastcall **)(__int64 *, void *, volatile signed __int32 **))*v49;
    if ( (char *)v32 == (char *)sub_1800FE8A0 )
    {
      v33 = 0LL;
      v50 = 0LL;
      if ( !(unsigned int)sub_180095C50(&unk_1805F9A40, &unk_1805F9A40) )
      {
        v18 = -2147467262;
        goto LABEL_36;
      }
      v50 = v31;
      v18 = 0;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
    }
    else
    {
      v18 = v32(v49, &unk_1805F9A40, &v50);
    }
    v33 = v50;
LABEL_36:
    if ( v18 >= 0 )
    {
      v34 = *(__int64 (__fastcall **)())(*(_QWORD *)v33 + 48LL);
      if ( v34 == sub_180130850 )
        *((_BYTE *)v33 + 36) = 1;
      else
        ((void (__fastcall *)(volatile signed __int32 *))v34)(v33);
      v33 = v50;
    }
    if ( v33 )
    {
      v50 = 0LL;
      v35 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 16LL);
      if ( (char *)v35 == (char *)sub_1800FE810 )
      {
        if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
        {
          v47 = *(__int64 (__fastcall **)())(*(_QWORD *)v33 + 56LL);
          if ( v47 == sub_180130810 )
          {
            *((_DWORD *)v33 + 3) = -1073741823;
            operator delete((void *)v33);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v47)(v33, 1LL);
          }
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        v35(v33);
      }
    }
LABEL_43:
    v36 = (volatile signed __int32 *)v49;
    if ( v49 )
    {
      v49 = 0LL;
      v37 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL);
      if ( (char *)v37 != (char *)sub_1800FE810 )
      {
LABEL_60:
        v37(v36);
        return (unsigned int)v18;
      }
      if ( _InterlockedExchangeAdd(v36 + 3, 0xFFFFFFFF) == 1 )
      {
        v38 = *(__int64 (__fastcall **)())(*(_QWORD *)v36 + 56LL);
        if ( v38 == sub_180130810 )
        {
          *((_DWORD *)v36 + 3) = -1073741823;
          operator delete((void *)v36);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v38)(v36, 1LL);
        }
        v36 = (volatile signed __int32 *)qword_18075FC18;
        if ( qword_18075FC18 )
        {
LABEL_59:
          v37 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 16LL);
          goto LABEL_60;
        }
      }
    }
    return (unsigned int)v18;
  }
  v39 = v56;
  v53 = 0LL;
  v40 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, volatile signed __int32 **))(**(_QWORD **)(v51 + 472) + 32LL))(
          *(_QWORD *)(v51 + 472),
          v55,
          a8,
          &v53);
  v18 = v40;
  if ( v40 < 0 )
  {
    sub_1800E45D0(retaddr, 1581LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v40);
    sub_180008184((__int64 *)&v53);
    return (unsigned int)v18;
  }
  v41 = (*(__int64 (__fastcall **)(__int64 *, __int64, volatile signed __int32 *, __int64))(*v49 + 48))(
          v49,
          a6,
          v53,
          v39);
  v18 = v41;
  if ( v41 < 0 )
  {
    sub_1800E45D0(retaddr, 1582LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v41);
    sub_180008184((__int64 *)&v53);
    return (unsigned int)v18;
  }
  v43 = *(_QWORD *)(v51 + 472);
  v51 = 0LL;
  v44 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v43 + 40LL))(v43, v42, &v51);
  v18 = v44;
  if ( v44 < 0 )
  {
    sub_1800E45D0(retaddr, 1585LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v44);
    sub_180008184(&v51);
    sub_180008184((__int64 *)&v53);
    return (unsigned int)v18;
  }
  v45 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64))(*v49 + 48))(v49, a6, v51, v39);
  v18 = v45;
  if ( v45 < 0 )
    sub_1800E45D0(retaddr, 1586LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v45);
  v46 = v51;
  if ( v51 )
  {
    v51 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
  }
  v36 = v53;
  if ( v53 )
  {
    v53 = 0LL;
    goto LABEL_59;
  }
  return (unsigned int)v18;
}
