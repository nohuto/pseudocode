/*
 * XREFs of sub_1800E9D80 @ 0x1800E9D80
 * Callers:
 *     sub_180031740 @ 0x180031740 (sub_180031740.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FE8A0 @ 0x1800FE8A0 (sub_1800FE8A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800E9D80(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r14
  _QWORD *v4; // r15
  __int64 result; // rax
  unsigned __int64 v6; // rax
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  __int64 v11; // rax
  int v12; // r13d
  int (__fastcall *v13)(_QWORD *, __int64 *); // rbx
  __int64 v14; // rdx
  _QWORD *v15; // r8
  _DWORD *v16; // r9
  unsigned int v17; // eax
  __int64 v18; // r12
  _QWORD *v19; // r15
  __int64 v20; // rax
  volatile signed __int32 *v21; // r15
  __int64 v22; // r14
  _DWORD *v23; // rax
  _DWORD *v24; // rbx
  int v25; // xmm6_4
  __int64 v26; // r15
  __int64 v27; // r12
  __int64 (__fastcall **v28)(void *, _DWORD *, _QWORD *); // rax
  __int64 v29; // rax
  __int64 (__fastcall *v30)(); // rbx
  __int64 (__fastcall *v31)(); // rbx
  __int64 v32; // r14
  __int64 v33; // rcx
  __int64 v34; // r15
  int v35; // eax
  __int64 v36; // r12
  volatile signed __int32 *v37; // r14
  __int64 (__fastcall *v38)(); // rbx
  __int64 (__fastcall *v39)(); // rbx
  _QWORD *v40; // rax
  __int64 v41; // r14
  __int64 v42; // r14
  int (__fastcall ***v43)(_QWORD, void *, __int64 *); // r14
  __int64 v44; // r14
  __int64 (__fastcall *v45)(_QWORD, void *, __int64 *); // r14
  int v46; // eax
  __int64 v47; // rbx
  void (__fastcall *v48)(__int64); // r14
  __int64 (__fastcall ***v49)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v50)(_QWORD); // r14
  unsigned int v51; // [rsp+20h] [rbp-59h]
  int v52; // [rsp+20h] [rbp-59h]
  unsigned int v53; // [rsp+24h] [rbp-55h] BYREF
  __int64 v54; // [rsp+28h] [rbp-51h] BYREF
  __int64 v55; // [rsp+30h] [rbp-49h]
  __int64 (__fastcall ***v56)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-41h] BYREF
  __int64 v57; // [rsp+40h] [rbp-39h] BYREF
  __int64 v58; // [rsp+48h] [rbp-31h] BYREF
  _QWORD *v59; // [rsp+50h] [rbp-29h]
  _QWORD *v60; // [rsp+58h] [rbp-21h]
  _DWORD *v61; // [rsp+60h] [rbp-19h]
  __int128 v62; // [rsp+68h] [rbp-11h] BYREF
  char v63[16]; // [rsp+78h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *a2;
  v3 = a1;
  v55 = a1;
  v4 = a2;
  v60 = a2;
  v53 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v53);
  if ( (int)result < 0 )
    return result;
  v6 = 8LL * v53;
  if ( !is_mul_ok(v53, 8uLL) )
    v6 = -1LL;
  v7 = operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = 8LL * v53;
  if ( !is_mul_ok(v53, 8uLL) )
    v8 = -1LL;
  v9 = operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( !v7 || !v9 )
  {
    v12 = -2147024882;
    goto LABEL_61;
  }
  v11 = *v4;
  v12 = 0;
  v58 = 0LL;
  v13 = *(int (__fastcall **)(_QWORD *, __int64 *))(v11 + 144);
  v62 = xmmword_1805EE448;
  if ( v13(v4, &v58) >= 0 && v58 )
  {
    v56 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v58 + 136LL))(v58, &v56, 0LL) >= 0 )
    {
      v54 = 0LL;
      v45 = **v56;
      if ( (char *)v45 == (char *)sub_1800FE8A0 )
        v46 = sub_1800FE8A0(v56, &unk_1805F9A40, &v54);
      else
        v46 = v45(v56, &unk_1805F9A40, &v54);
      if ( v46 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v54 + 32LL))(v54) )
        v62 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v54 + 24LL))(v54, v63);
      v47 = v54;
      if ( v54 )
      {
        v54 = 0LL;
        v48 = *(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL);
        if ( (char *)v48 == (char *)sub_1800FE810 )
          sub_1800FE810(v47);
        else
          v48(v47);
      }
    }
    v49 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v56;
    if ( v56 )
    {
      v56 = 0LL;
      v50 = (void (__fastcall *)(_QWORD))(*v49)[2];
      if ( (char *)v50 == (char *)sub_1800FE810 )
        sub_1800FE810(v49);
      else
        v50(v49);
    }
    v3 = v55;
  }
  v16 = 0LL;
  v17 = 0;
  v51 = 0;
  if ( !v53 )
  {
LABEL_41:
    v52 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v4 + 56LL))(v4, v7, v53);
    v12 = v52;
    if ( v52 >= 0 )
    {
      v34 = v55;
      v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v55 + 40) + 24LL))(*(_QWORD *)(v55 + 40), *v10);
      v52 = v35;
      v12 = v35;
      if ( v35 < 0
        || (v35 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v34 + 40) + 40LL))(
                    *(_QWORD *)(v34 + 40),
                    v10[1]),
            v52 = v35,
            v12 = v35,
            v35 < 0) )
      {
        sub_1800E45D0((int)retaddr, 807, (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v35);
      }
    }
    goto LABEL_44;
  }
  while ( 1 )
  {
    v18 = v17;
    v7[v17] = v16;
    v10[v17] = v16;
    v19 = &v10[v17];
    v59 = &v7[v17];
    if ( v12 < 0 )
      goto LABEL_38;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v3 + 56) + 184LL))(
            *(_QWORD *)(v3 + 56),
            &v10[v17]);
    if ( v12 < 0 )
      goto LABEL_37;
    v20 = v62;
    if ( !(_QWORD)v62 )
      v20 = *((_QWORD *)&v62 + 1);
    if ( v20 )
    {
      v43 = (int (__fastcall ***)(_QWORD, void *, __int64 *))*v19;
      v57 = 0LL;
      if ( (**v43)(v43, &unk_1805FE6B0, &v57) >= 0 )
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v57 + 80LL))(v57, &v62);
      v44 = v57;
      if ( v57 )
      {
        v57 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
      }
    }
    v21 = 0LL;
    v61 = 0LL;
    v22 = *(_QWORD *)(v55 + 24);
    v23 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v24 = v23;
    if ( !v23 )
    {
      v12 = -2147024882;
      goto LABEL_26;
    }
    v25 = *(_DWORD *)(v22 + 4 * v18);
    v26 = v10[v18];
    v27 = qword_18075FC18;
    v23[3] = 1;
    *(_QWORD *)v23 = off_1805F6870;
    if ( v27 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 8LL))(v27);
    v24[5] = v25;
    *(_QWORD *)v24 = off_1805F68C0;
    v24[4] = 1065353216;
    *((_QWORD *)v24 + 3) = v26;
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
    v28 = *(__int64 (__fastcall ***)(void *, _DWORD *, _QWORD *))v24;
    v21 = v24;
    v61 = v24;
    if ( (char *)*v28 != (char *)sub_1800EA520 )
    {
      v12 = (*v28)(v24, dword_1805F6920, v59);
      goto LABEL_26;
    }
    *v59 = 0LL;
    if ( sub_180095C50(dword_1805F6920, dword_1805F6920) )
    {
      *v15 = v24;
      v12 = (int)v16;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v24 + 8LL))(v24);
LABEL_26:
      v16 = 0LL;
      goto LABEL_27;
    }
    v12 = -2147467262;
LABEL_27:
    if ( !v21 )
      goto LABEL_38;
    v29 = *(_QWORD *)v21;
    v61 = v16;
    v30 = *(__int64 (__fastcall **)())(v29 + 16);
    if ( v30 != sub_1800EA460 )
    {
      v33 = (__int64)v21;
      goto LABEL_36;
    }
    if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) != 1 )
      goto LABEL_38;
    v31 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 72LL);
    if ( v31 == sub_18011ECA0 )
    {
      v32 = *((_QWORD *)v21 + 3);
      if ( v32 )
      {
        *((_QWORD *)v21 + 3) = v16;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      *((_DWORD *)v21 + 3) = -1073741823;
      operator delete((void *)v21);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v31)(v21, 1LL);
    }
    if ( qword_18075FC18 )
    {
      v30 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
      v33 = qword_18075FC18;
LABEL_36:
      ((void (__fastcall *)(__int64))v30)(v33);
    }
LABEL_37:
    v16 = 0LL;
LABEL_38:
    v17 = v51 + 1;
    v51 = v17;
    if ( v17 >= v53 )
      break;
    v3 = v55;
  }
  v52 = v12;
  if ( v12 >= 0 )
  {
    v4 = v60;
    goto LABEL_41;
  }
LABEL_44:
  v36 = 0LL;
  if ( v53 )
  {
    while ( 2 )
    {
      v37 = (volatile signed __int32 *)v7[v36];
      v7[v36] = 0LL;
      if ( v37 )
      {
        v38 = *(__int64 (__fastcall **)())(*(_QWORD *)v37 + 16LL);
        if ( v38 != sub_1800EA460 )
          goto LABEL_54;
        if ( _InterlockedExchangeAdd(v37 + 3, 0xFFFFFFFF) == 1 )
        {
          v39 = *(__int64 (__fastcall **)())(*(_QWORD *)v37 + 72LL);
          if ( v39 == sub_18011ECA0 )
          {
            v40 = (_QWORD *)*((_QWORD *)v37 + 3);
            v60 = v40;
            if ( v40 )
            {
              *((_QWORD *)v37 + 3) = 0LL;
              (*(void (__fastcall **)(_QWORD *, __int64, _QWORD *, _DWORD *))(*v40 + 16LL))(v60, v14, v15, v16);
            }
            *((_DWORD *)v37 + 3) = -1073741823;
            operator delete((void *)v37);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64, _QWORD *, _DWORD *))v39)(v37, 1LL, v15, v16);
          }
          v37 = (volatile signed __int32 *)qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v38 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_54:
            ((void (__fastcall *)(volatile signed __int32 *, __int64, _QWORD *, _DWORD *))v38)(v37, v14, v15, v16);
          }
        }
      }
      v41 = v10[v36];
      v10[v36] = 0LL;
      if ( v41 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD *, _DWORD *))(*(_QWORD *)v41 + 16LL))(v41, v14, v15, v16);
      v36 = (unsigned int)(v36 + 1);
      if ( (unsigned int)v36 >= v53 )
      {
        v12 = v52;
        break;
      }
      continue;
    }
  }
  v42 = v58;
  if ( v58 )
  {
    v58 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, _DWORD *))(*(_QWORD *)v42 + 16LL))(v42, v14, v15, v16);
  }
LABEL_61:
  operator delete(v10);
  operator delete(v7);
  return (unsigned int)v12;
}
