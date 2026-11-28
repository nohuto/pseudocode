/*
 * XREFs of sub_1800239F0 @ 0x1800239F0
 * Callers:
 *     sub_1800310CC @ 0x1800310CC (sub_1800310CC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800239F0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // r12
  _QWORD *v4; // r13
  __int64 result; // rax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  int v12; // r15d
  int (__fastcall *v13)(_QWORD *, __int64 *); // rbx
  int v14; // eax
  __int64 (__fastcall *v15)(); // rdx
  volatile signed __int32 *v16; // r14
  __int64 (__fastcall *v17)(); // rbx
  int v18; // eax
  __int64 (__fastcall *v19)(); // rbx
  volatile signed __int32 *v20; // r14
  __int64 (__fastcall *v21)(); // rbx
  unsigned int v22; // r14d
  unsigned int i; // r13d
  __int64 v24; // rax
  int (__fastcall ***v25)(_QWORD, void *, __int64 *); // r14
  __int64 v26; // r14
  volatile signed __int32 *v27; // r12
  __int64 v28; // r14
  _DWORD *v29; // rbx
  __int64 v30; // r12
  int v31; // xmm6_4
  __int64 v32; // r15
  __int64 (__fastcall **v33)(void *, void *, _QWORD *); // rax
  _QWORD *v34; // r8
  _DWORD *v35; // r9
  __int64 v36; // rax
  __int64 (__fastcall *v37)(); // rbx
  __int64 (__fastcall *v38)(); // rbx
  __int64 v39; // r14
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // r12
  volatile signed __int32 *v43; // r14
  __int64 (__fastcall *v44)(); // rbx
  __int64 (__fastcall *v45)(); // rbx
  _QWORD *v46; // rax
  __int64 v47; // r14
  __int64 v48; // r14
  __int64 (__fastcall *v49)(); // rbx
  __int64 v50; // rcx
  __int64 (__fastcall *v51)(); // rbx
  _QWORD *v52; // [rsp+20h] [rbp-59h]
  int v53; // [rsp+20h] [rbp-59h]
  unsigned int v54; // [rsp+28h] [rbp-51h] BYREF
  volatile signed __int32 *v55; // [rsp+30h] [rbp-49h] BYREF
  volatile signed __int32 *v56; // [rsp+38h] [rbp-41h] BYREF
  __int64 v57; // [rsp+40h] [rbp-39h] BYREF
  __int64 v58; // [rsp+48h] [rbp-31h] BYREF
  __int64 v59; // [rsp+50h] [rbp-29h]
  _QWORD *v60; // [rsp+58h] [rbp-21h]
  _DWORD *v61; // [rsp+60h] [rbp-19h]
  __int128 v62; // [rsp+68h] [rbp-11h] BYREF
  char v63[16]; // [rsp+78h] [rbp-1h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *a2;
  v3 = 0LL;
  v59 = a1;
  v4 = a2;
  v60 = a2;
  v54 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v54);
  if ( (int)result < 0 )
    return result;
  v6 = 8LL * v54;
  if ( !is_mul_ok(v54, 8uLL) )
    v6 = -1LL;
  v7 = operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = 8LL * v54;
  if ( !is_mul_ok(v54, 8uLL) )
    v8 = -1LL;
  v9 = operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( !v7 || !v9 )
  {
    v12 = -2147024882;
    goto LABEL_79;
  }
  v11 = *v4;
  v12 = 0;
  v58 = 0LL;
  v13 = *(int (__fastcall **)(_QWORD *, __int64 *))(v11 + 144);
  v62 = xmmword_1805EE448;
  if ( v13(v4, &v58) < 0 || !v58 )
    goto LABEL_26;
  v56 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **, _QWORD))(*(_QWORD *)v58 + 136LL))(
          v58,
          &v56,
          0LL);
  v15 = sub_180130810;
  if ( v14 >= 0 )
  {
    v16 = v56;
    v55 = 0LL;
    v17 = **(__int64 (__fastcall ***)())v56;
    if ( v17 == sub_1800FE8A0 )
    {
      v55 = 0LL;
      if ( !(unsigned int)sub_180095C50(&unk_1805F9A40, &unk_1805F9A40) )
      {
        v18 = -2147467262;
LABEL_15:
        if ( v18 >= 0 )
        {
          if ( (*(unsigned int (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 32LL))(v3) )
            v62 = *(_OWORD *)(*(__int64 (__fastcall **)(volatile signed __int32 *, char *))(*(_QWORD *)v55 + 24LL))(
                               v55,
                               v63);
          v3 = v55;
        }
        if ( !v3 )
          goto LABEL_22;
        v55 = 0LL;
        v19 = *(__int64 (__fastcall **)())(*(_QWORD *)v3 + 16LL);
        if ( v19 == sub_1800FE810 )
        {
          if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) != 1 )
            goto LABEL_22;
          v49 = *(__int64 (__fastcall **)())(*(_QWORD *)v3 + 56LL);
          if ( v49 == sub_180130810 )
          {
            *((_DWORD *)v3 + 3) = -1073741823;
            operator delete((void *)v3);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v49)(v3, 1LL);
          }
          if ( !qword_18075FC18 )
            goto LABEL_22;
          v19 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
          v50 = qword_18075FC18;
        }
        else
        {
          v50 = (__int64)v3;
        }
        ((void (__fastcall *)(__int64))v19)(v50);
LABEL_22:
        v15 = sub_180130810;
        goto LABEL_23;
      }
      v55 = v16;
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      v18 = 0;
    }
    else
    {
      v18 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, volatile signed __int32 **))v17)(
              v56,
              &unk_1805F9A40,
              &v55);
    }
    v3 = v55;
    goto LABEL_15;
  }
LABEL_23:
  v20 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    v21 = *(__int64 (__fastcall **)())(*(_QWORD *)v20 + 16LL);
    if ( v21 == sub_1800FE810 )
    {
      if ( _InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF) != 1 )
        goto LABEL_26;
      v51 = *(__int64 (__fastcall **)())(*(_QWORD *)v20 + 56LL);
      if ( v51 == sub_180130810 )
      {
        *((_DWORD *)v20 + 3) = -1073741823;
        operator delete((void *)v20);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v51)(v20, 1LL);
      }
      v20 = (volatile signed __int32 *)qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_26;
      v21 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
    }
    ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)()))v21)(v20, v15);
  }
LABEL_26:
  v22 = v54;
  if ( !v54 )
  {
LABEL_58:
    v53 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v4 + 56LL))(v4, v7, v22);
    v12 = v53;
    if ( v53 >= 0 )
    {
      v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v59 + 40) + 24LL))(*(_QWORD *)(v59 + 40), *v10);
      v53 = v41;
      v12 = v41;
      if ( v41 < 0 )
        sub_1800E45D0(
          retaddr,
          839LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v41);
    }
    v22 = v54;
    goto LABEL_62;
  }
  for ( i = 0; i < v54; ++i )
  {
    v7[i] = 0LL;
    v10[i] = 0LL;
    v52 = &v7[i];
    if ( v12 < 0 )
      goto LABEL_56;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v59 + 56) + 184LL))(
            *(_QWORD *)(v59 + 56),
            &v10[i]);
    if ( v12 < 0 )
      goto LABEL_56;
    v24 = v62;
    if ( !(_QWORD)v62 )
      v24 = *((_QWORD *)&v62 + 1);
    if ( v24 )
    {
      v25 = (int (__fastcall ***)(_QWORD, void *, __int64 *))v10[i];
      v57 = 0LL;
      if ( (**v25)(v25, &unk_1805FE6B0, &v57) >= 0 )
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v57 + 80LL))(v57, &v62);
      v26 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
    }
    v27 = 0LL;
    v61 = 0LL;
    v28 = *(_QWORD *)(v59 + 24);
    v29 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v29 )
    {
      v30 = qword_18075FC18;
      v31 = *(_DWORD *)(v28 + 4LL * i);
      v32 = v10[i];
      *(_QWORD *)v29 = off_1805F6870;
      v29[3] = 1;
      if ( v30 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
      v29[5] = v31;
      *(_QWORD *)v29 = off_1805F68C0;
      v29[4] = 1065353216;
      *((_QWORD *)v29 + 3) = v32;
      if ( v32 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 8LL))(v32);
      v33 = *(__int64 (__fastcall ***)(void *, void *, _QWORD *))v29;
      v27 = v29;
      v61 = v29;
      if ( (char *)*v33 == (char *)sub_1800EA520 )
      {
        *v52 = 0LL;
        if ( !(unsigned int)sub_180095C50(&unk_1805F6920, &unk_1805F6920) )
        {
          v12 = -2147467262;
          goto LABEL_46;
        }
        *v34 = v29;
        v12 = (int)v35;
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v29 + 8LL))(v29);
      }
      else
      {
        v12 = (*v33)(v29, &unk_1805F6920, v52);
      }
    }
    else
    {
      v12 = -2147024882;
    }
    v35 = 0LL;
LABEL_46:
    if ( !v27 )
      goto LABEL_56;
    v36 = *(_QWORD *)v27;
    v61 = v35;
    v37 = *(__int64 (__fastcall **)())(v36 + 16);
    if ( v37 != sub_1800EA460 )
    {
      v40 = (__int64)v27;
      goto LABEL_55;
    }
    if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
    {
      v38 = *(__int64 (__fastcall **)())(*(_QWORD *)v27 + 72LL);
      if ( v38 == sub_18011ECA0 )
      {
        v39 = *((_QWORD *)v27 + 3);
        if ( v39 )
        {
          *((_QWORD *)v27 + 3) = v35;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
        }
        *((_DWORD *)v27 + 3) = -1073741823;
        operator delete((void *)v27);
      }
      else
      {
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v38)(v27, 1LL);
      }
      if ( qword_18075FC18 )
      {
        v37 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
        v40 = qword_18075FC18;
LABEL_55:
        ((void (__fastcall *)(__int64))v37)(v40);
      }
    }
LABEL_56:
    v22 = v54;
  }
  v4 = v60;
  v53 = v12;
  if ( v12 >= 0 )
    goto LABEL_58;
LABEL_62:
  v42 = 0LL;
  if ( v22 )
  {
    while ( 2 )
    {
      v43 = (volatile signed __int32 *)v7[v42];
      v7[v42] = 0LL;
      if ( v43 )
      {
        v44 = *(__int64 (__fastcall **)())(*(_QWORD *)v43 + 16LL);
        if ( v44 != sub_1800EA460 )
          goto LABEL_72;
        if ( _InterlockedExchangeAdd(v43 + 3, 0xFFFFFFFF) == 1 )
        {
          v45 = *(__int64 (__fastcall **)())(*(_QWORD *)v43 + 72LL);
          if ( v45 == sub_18011ECA0 )
          {
            v46 = (_QWORD *)*((_QWORD *)v43 + 3);
            v60 = v46;
            if ( v46 )
            {
              *((_QWORD *)v43 + 3) = 0LL;
              (*(void (__fastcall **)(_QWORD *))(*v46 + 16LL))(v60);
            }
            *((_DWORD *)v43 + 3) = -1073741823;
            operator delete((void *)v43);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v45)(v43, 1LL);
          }
          v43 = (volatile signed __int32 *)qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v44 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_72:
            ((void (__fastcall *)(volatile signed __int32 *))v44)(v43);
          }
        }
      }
      v47 = v10[v42];
      v10[v42] = 0LL;
      if ( v47 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
      v42 = (unsigned int)(v42 + 1);
      if ( (unsigned int)v42 >= v54 )
      {
        v12 = v53;
        break;
      }
      continue;
    }
  }
  v48 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
  }
LABEL_79:
  operator delete(v10);
  operator delete(v7);
  return (unsigned int)v12;
}
