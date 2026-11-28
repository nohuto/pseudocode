/*
 * XREFs of sub_1800FE190 @ 0x1800FE190
 * Callers:
 *     sub_18007C1E0 @ 0x18007C1E0 (sub_18007C1E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800FE810 @ 0x1800FE810 (sub_1800FE810.c)
 *     sub_1800FE8A0 @ 0x1800FE8A0 (sub_1800FE8A0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800FE190(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r15
  _QWORD *v4; // r12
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
  __int64 (__fastcall *v16)(_QWORD, void *, __int64 *); // r14
  int v17; // eax
  __int64 v18; // rbx
  void (__fastcall *v19)(__int64); // r14
  __int64 (__fastcall ***v20)(_QWORD, _QWORD, _QWORD); // rbx
  void (__fastcall *v21)(_QWORD); // r14
  unsigned int v22; // r14d
  _DWORD *v23; // r9
  unsigned int v24; // eax
  __int64 v25; // r12
  int (__fastcall ****v26)(_QWORD, void *, __int64 *); // r15
  __int64 v27; // rax
  volatile signed __int32 *v28; // r15
  __int64 v29; // r14
  _DWORD *v30; // rax
  _DWORD *v31; // rbx
  int v32; // xmm6_4
  __int64 v33; // r15
  __int64 v34; // r12
  __int64 (__fastcall **v35)(__int64 *, _DWORD *, __int64 **); // rax
  __int64 v36; // rax
  __int64 (__fastcall *v37)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v38)(); // rbx
  __int64 v39; // r14
  __int64 v40; // rcx
  __int64 v41; // r12
  volatile signed __int32 *v42; // r14
  __int64 (__fastcall *v43)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v44)(); // rbx
  _QWORD *v45; // rax
  __int64 v46; // r14
  __int64 v47; // r14
  int (__fastcall ***v48)(_QWORD, void *, __int64 *); // r14
  unsigned int v49; // [rsp+20h] [rbp-59h]
  int v50; // [rsp+20h] [rbp-59h]
  unsigned int v51; // [rsp+24h] [rbp-55h] BYREF
  __int64 v52; // [rsp+28h] [rbp-51h] BYREF
  __int64 v53; // [rsp+30h] [rbp-49h] BYREF
  __int64 **v54; // [rsp+38h] [rbp-41h]
  __int64 (__fastcall ***v55)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-39h] BYREF
  __int64 v56; // [rsp+48h] [rbp-31h] BYREF
  __int64 v57; // [rsp+50h] [rbp-29h]
  _QWORD *v58; // [rsp+58h] [rbp-21h]
  _DWORD *v59; // [rsp+60h] [rbp-19h]
  __int128 v60; // [rsp+68h] [rbp-11h] BYREF
  char v61[16]; // [rsp+78h] [rbp-1h] BYREF

  v2 = *a2;
  v3 = a1;
  v57 = a1;
  v4 = a2;
  v58 = a2;
  v51 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(v2 + 24))(a2, &v51);
  if ( (int)result < 0 )
    return result;
  v6 = 8LL * v51;
  if ( !is_mul_ok(v51, 8uLL) )
    v6 = -1LL;
  v7 = operator new(v6, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = 8LL * v51;
  if ( !is_mul_ok(v51, 8uLL) )
    v8 = -1LL;
  v9 = operator new(v8, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( !v7 || !v9 )
  {
    v12 = -2147024882;
    goto LABEL_74;
  }
  v11 = *v4;
  v12 = 0;
  v56 = 0LL;
  v13 = *(int (__fastcall **)(_QWORD *, __int64 *))(v11 + 144);
  v60 = xmmword_1805EE448;
  if ( v13(v4, &v56) >= 0 && v56 )
  {
    v55 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v56 + 136LL))(v56, &v55, 0LL) >= 0 )
    {
      v52 = 0LL;
      v16 = **v55;
      if ( (char *)v16 == (char *)sub_1800FE8A0 )
        v17 = sub_1800FE8A0(v55, &unk_1805F9A40, &v52);
      else
        v17 = v16(v55, &unk_1805F9A40, &v52);
      if ( v17 >= 0 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v52 + 32LL))(v52) )
        v60 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v52 + 24LL))(v52, v61);
      v18 = v52;
      if ( v52 )
      {
        v52 = 0LL;
        v19 = *(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL);
        if ( (char *)v19 == (char *)sub_1800FE810 )
          sub_1800FE810(v18);
        else
          v19(v18);
      }
    }
    v20 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v55;
    if ( v55 )
    {
      v55 = 0LL;
      v21 = (void (__fastcall *)(_QWORD))(*v20)[2];
      if ( (char *)v21 == (char *)sub_1800FE810 )
        sub_1800FE810(v20);
      else
        v21(v20);
    }
  }
  v22 = v51;
  v23 = 0LL;
  v24 = 0;
  v49 = 0;
  if ( !v51 )
  {
LABEL_51:
    v50 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD *, _QWORD))(*v4 + 56LL))(v4, v7, v22);
    v12 = v50;
    if ( v50 >= 0 )
    {
      v50 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 40) + 24LL))(*(_QWORD *)(v3 + 40), *v10);
      v12 = v50;
      if ( v50 >= 0 )
      {
        v50 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 40) + 40LL))(*(_QWORD *)(v3 + 40), v10[1]);
        v12 = v50;
        if ( v50 >= 0 )
        {
          v50 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 40) + 56LL))(
                  *(_QWORD *)(v3 + 40),
                  v10[2]);
          v12 = v50;
          if ( v50 >= 0 )
          {
            v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 40) + 72LL))(
                    *(_QWORD *)(v3 + 40),
                    v10[3]);
            v50 = v12;
          }
        }
      }
    }
    v22 = v51;
    goto LABEL_57;
  }
  do
  {
    v25 = v24;
    v7[v24] = v23;
    v10[v24] = v23;
    v26 = (int (__fastcall ****)(_QWORD, void *, __int64 *))&v10[v24];
    v54 = (__int64 **)&v7[v24];
    if ( v12 < 0 )
      goto LABEL_48;
    v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)(v57 + 56) + 184LL))(
            *(_QWORD *)(v57 + 56),
            &v10[v24]);
    if ( v12 < 0 )
      goto LABEL_47;
    v27 = v60;
    if ( !(_QWORD)v60 )
      v27 = *((_QWORD *)&v60 + 1);
    if ( v27 )
    {
      v48 = *v26;
      v53 = 0LL;
      sub_180008184(&v53);
      if ( (**v48)(v48, &unk_1805FE6B0, &v53) >= 0 )
        (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v53 + 80LL))(v53, &v60);
      sub_180008184(&v53);
    }
    v28 = 0LL;
    v59 = 0LL;
    v29 = *(_QWORD *)(v57 + 24);
    v30 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v31 = v30;
    if ( !v30 )
    {
      v12 = -2147024882;
      goto LABEL_36;
    }
    v32 = *(_DWORD *)(v29 + 4 * v25);
    v33 = v10[v25];
    v34 = qword_18075FC18;
    v30[3] = 1;
    *(_QWORD *)v30 = off_1805F6870;
    if ( v34 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 8LL))(v34);
    v31[5] = v32;
    *(_QWORD *)v31 = off_1805F68C0;
    v31[4] = 1065353216;
    *((_QWORD *)v31 + 3) = v33;
    if ( v33 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
    v35 = *(__int64 (__fastcall ***)(__int64 *, _DWORD *, __int64 **))v31;
    v28 = v31;
    v59 = v31;
    if ( *v35 != sub_1800EA520 )
    {
      v12 = (*v35)((__int64 *)v31, dword_1805F6920, v54);
      goto LABEL_36;
    }
    *v54 = 0LL;
    if ( sub_180095C50(dword_1805F6920, dword_1805F6920) )
    {
      *v15 = v31;
      v12 = (int)v23;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v31 + 8LL))(v31);
LABEL_36:
      v23 = 0LL;
      goto LABEL_37;
    }
    v12 = -2147467262;
LABEL_37:
    if ( !v28 )
      goto LABEL_48;
    v36 = *(_QWORD *)v28;
    v59 = v23;
    v37 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v36 + 16);
    if ( v37 != sub_1800EA460 )
    {
      v40 = (__int64)v28;
      goto LABEL_46;
    }
    if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) != 1 )
      goto LABEL_48;
    v38 = *(__int64 (__fastcall **)())(*(_QWORD *)v28 + 72LL);
    if ( v38 == sub_18011ECA0 )
    {
      v39 = *((_QWORD *)v28 + 3);
      if ( v39 )
      {
        *((_QWORD *)v28 + 3) = v23;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
      }
      *((_DWORD *)v28 + 3) = -1073741823;
      operator delete((void *)v28);
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64))v38)(v28, 1LL);
    }
    if ( qword_18075FC18 )
    {
      v37 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      v40 = qword_18075FC18;
LABEL_46:
      v37((volatile signed __int32 *)v40);
    }
LABEL_47:
    v23 = 0LL;
LABEL_48:
    v22 = v51;
    v24 = v49 + 1;
    v49 = v24;
  }
  while ( v24 < v51 );
  v50 = v12;
  if ( v12 >= 0 )
  {
    v3 = v57;
    v4 = v58;
    goto LABEL_51;
  }
LABEL_57:
  v41 = 0LL;
  if ( v22 )
  {
    while ( 2 )
    {
      v42 = (volatile signed __int32 *)v7[v41];
      v7[v41] = 0LL;
      if ( v42 )
      {
        v43 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v42 + 16LL);
        if ( v43 != sub_1800EA460 )
          goto LABEL_67;
        if ( _InterlockedExchangeAdd(v42 + 3, 0xFFFFFFFF) == 1 )
        {
          v44 = *(__int64 (__fastcall **)())(*(_QWORD *)v42 + 72LL);
          if ( v44 == sub_18011ECA0 )
          {
            v45 = (_QWORD *)*((_QWORD *)v42 + 3);
            v58 = v45;
            if ( v45 )
            {
              *((_QWORD *)v42 + 3) = 0LL;
              (*(void (__fastcall **)(_QWORD *, __int64, _QWORD *, _DWORD *))(*v45 + 16LL))(v58, v14, v15, v23);
            }
            *((_DWORD *)v42 + 3) = -1073741823;
            operator delete((void *)v42);
          }
          else
          {
            ((void (__fastcall *)(volatile signed __int32 *, __int64, _QWORD *, _DWORD *))v44)(v42, 1LL, v15, v23);
          }
          v42 = (volatile signed __int32 *)qword_18075FC18;
          if ( qword_18075FC18 )
          {
            v43 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_67:
            ((void (__fastcall *)(volatile signed __int32 *, __int64, _QWORD *, _DWORD *))v43)(v42, v14, v15, v23);
          }
        }
      }
      v46 = v10[v41];
      v10[v41] = 0LL;
      if ( v46 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD *, _DWORD *))(*(_QWORD *)v46 + 16LL))(v46, v14, v15, v23);
      v41 = (unsigned int)(v41 + 1);
      if ( (unsigned int)v41 >= v51 )
      {
        v12 = v50;
        break;
      }
      continue;
    }
  }
  v47 = v56;
  if ( v56 )
  {
    v56 = 0LL;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, _DWORD *))(*(_QWORD *)v47 + 16LL))(v47, v14, v15, v23);
  }
LABEL_74:
  operator delete(v10);
  operator delete(v7);
  return (unsigned int)v12;
}
