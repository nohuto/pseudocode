/*
 * XREFs of sub_180031740 @ 0x180031740
 * Callers:
 *     sub_1800320D0 @ 0x1800320D0 (sub_1800320D0.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 *     sub_180278B00 @ 0x180278B00 (sub_180278B00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180030F78 @ 0x180030F78 (sub_180030F78.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E95D0 @ 0x1800E95D0 (sub_1800E95D0.c)
 *     sub_1800E9D80 @ 0x1800E9D80 (sub_1800E9D80.c)
 *     sub_1800FE030 @ 0x1800FE030 (sub_1800FE030.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180031740(_QWORD *a1)
{
  _QWORD *v1; // r14
  __int64 v3; // r12
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v6; // rsi
  int v7; // r13d
  volatile signed __int32 *v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  char *v11; // rax
  void *v12; // rcx
  char *v13; // rbx
  __int64 v14; // r9
  int v15; // edx
  __int64 v16; // rcx
  __int64 (__fastcall *v17)(volatile signed __int32 *, _QWORD); // rbx
  int v18; // eax
  __int64 (__fastcall *v19)(); // rbx
  __int64 (__fastcall **v20)(); // rax
  __int64 (__fastcall *v21)(); // rbx
  __int64 v22; // rax
  _QWORD *v23; // r12
  __int64 v24; // rdi
  __int64 v25; // rsi
  _QWORD *v26; // r14
  __int64 v27; // rsi
  int v28; // r13d
  __int64 v29; // r13
  __int64 v30; // r15
  char *v31; // rax
  volatile signed __int32 *v32; // rbx
  __int64 v33; // r14
  _QWORD *v34; // rax
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rax
  char *v37; // rax
  void *v38; // rcx
  char *v39; // rsi
  int v40; // edx
  __int64 v41; // rcx
  __int64 (__fastcall *v42)(volatile signed __int32 *, _QWORD); // rsi
  int v43; // eax
  __int64 (__fastcall *v44)(); // rsi
  volatile signed __int32 **v45; // r8
  volatile signed __int32 **v46; // r8
  __int64 (__fastcall **v47)(); // rax
  __int64 (__fastcall *v48)(); // rsi
  __int64 (__fastcall *v50)(__int64, char); // rbx
  __int64 v51; // rdi
  __int64 v52; // rdi
  __int64 v53; // rdi
  void *v54; // rcx
  __int64 (__fastcall *v55)(__int64, char); // rdi
  __int64 v56; // rsi
  __int64 v57; // rsi
  __int64 v58; // rsi
  __int64 v59; // rsi
  __int64 v60; // rsi
  __int64 v61; // rsi
  void *v62; // rcx
  __int64 v63; // rsi
  __int64 v64; // rsi
  __int64 v65; // rsi
  __int64 v66; // [rsp+30h] [rbp-38h] BYREF
  __int64 v67; // [rsp+38h] [rbp-30h] BYREF
  __int64 v68; // [rsp+40h] [rbp-28h] BYREF
  __int64 v69; // [rsp+48h] [rbp-20h] BYREF
  __int64 v70; // [rsp+50h] [rbp-18h]
  __int64 v71; // [rsp+58h] [rbp-10h]
  void *retaddr; // [rsp+A8h] [rbp+40h]
  int v73; // [rsp+B0h] [rbp+48h] BYREF
  _QWORD *v74; // [rsp+B8h] [rbp+50h]
  __int64 v75; // [rsp+C0h] [rbp+58h] BYREF
  __int64 v76; // [rsp+C8h] [rbp+60h] BYREF

  v1 = a1 + 62;
  if ( a1[62] )
    goto LABEL_35;
  v3 = a1[1];
  v75 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v67 = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = a1[12];
  if ( v4 )
  {
    a1[12] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *v1;
  if ( *v1 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  a1[12] = 0LL;
  v6 = a1[58];
  v73 = 2;
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, _QWORD *))(*(_QWORD *)v6 + 24LL))(v6, a1 + 66, 2LL, v1);
  if ( v7 >= 0 )
  {
    v68 = a1[57];
    v69 = a1[55];
    sub_180030F78(&v66, &v69, &v68, &v67, &v73);
    v8 = (volatile signed __int32 *)v66;
    if ( v66 )
    {
      v9 = *(int *)(v66 + 32);
      v10 = 4 * v9;
      if ( !is_mul_ok(v9, 4uLL) )
        v10 = -1LL;
      v11 = (char *)operator new(v10, (const struct std::nothrow_t *)&unk_1805F6980);
      v12 = (void *)*((_QWORD *)v8 + 3);
      v13 = v11;
      *((_QWORD *)v8 + 3) = 0LL;
      operator delete(v12);
      v14 = 0LL;
      *((_QWORD *)v8 + 3) = v13;
      if ( v13 )
      {
        v15 = 0;
        v7 = 0;
        if ( *((int *)v8 + 8) > 0 )
        {
          v16 = 0LL;
          do
          {
            *(_DWORD *)&v13[v16] = 0;
            v16 += 4LL;
            ++v15;
          }
          while ( v15 < *((_DWORD *)v8 + 8) );
        }
      }
      else
      {
        v7 = -2147024882;
      }
      if ( v7 < 0 )
        goto LABEL_29;
      v7 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(*(_QWORD *)*v1 + 224LL))(*v1, v8);
      if ( v7 >= 0 )
      {
        v17 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v8 + 24LL);
        v18 = (char *)v17 == (char *)sub_1800E95D0 ? sub_1800E95D0(v8, *v1) : v17(v8, *v1);
        v7 = v18;
        if ( v18 >= 0 )
        {
          v19 = **(__int64 (__fastcall ***)())v8;
          if ( v19 == sub_1800FE910 )
          {
            a1[12] = 0LL;
            if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &iid) )
            {
              a1[12] = v8;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
              v14 = 0LL;
              v7 = 0;
            }
            else
            {
              if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B10) )
              {
                a1[12] = v8;
                goto LABEL_28;
              }
              if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B00) )
              {
                a1[12] = v8 + 2;
LABEL_28:
                v7 = v14;
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)a1[12] + 8LL))(a1[12]);
                v14 = 0LL;
                goto LABEL_29;
              }
              v7 = -2147467262;
            }
LABEL_29:
            v20 = *(__int64 (__fastcall ***)())v8;
            v66 = v14;
            v21 = v20[2];
            if ( (char *)v21 == (char *)sub_1800FE9B0 )
            {
              if ( _InterlockedExchangeAdd(v8 + 5, 0xFFFFFFFF) == 1 )
              {
                v50 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v8 + 32LL);
                if ( (char *)v50 == (char *)sub_1800E94B0
                  || (char *)v50 == (char *)sub_1800E9CB0
                  || v50 == sub_180023920 )
                {
                  v51 = *((_QWORD *)v8 + 7);
                  if ( v51 )
                  {
                    *((_QWORD *)v8 + 7) = v14;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
                    v14 = 0LL;
                  }
                  v52 = *((_QWORD *)v8 + 6);
                  if ( v52 )
                  {
                    *((_QWORD *)v8 + 6) = v14;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                  }
                  v53 = *((_QWORD *)v8 + 5);
                  if ( v53 )
                  {
                    *((_QWORD *)v8 + 5) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
                  }
                  v54 = (void *)*((_QWORD *)v8 + 3);
                  *((_QWORD *)v8 + 3) = 0LL;
                  operator delete(v54);
                  *((_DWORD *)v8 + 5) = -1073741823;
                  operator delete((void *)v8);
                }
                else if ( (char *)v50 == (char *)sub_1800FE030 )
                {
                  sub_1800FE030(v8, 1LL);
                }
                else
                {
                  v50((__int64)v8, 1);
                }
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              }
              v3 = v75;
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *))v21)(v8);
            }
            goto LABEL_32;
          }
          v7 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD *))v19)(v8, &unk_1805F9B00, a1 + 12);
        }
      }
      v14 = 0LL;
      goto LABEL_29;
    }
    v7 = -2147024882;
  }
LABEL_32:
  sub_180008184(&v67);
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 796LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v7);
    sub_180008184(&v75);
    return (unsigned int)v7;
  }
  if ( v3 )
  {
    v22 = *(_QWORD *)v3;
    v75 = 0LL;
    (*(void (__fastcall **)(__int64))(v22 + 16))(v3);
  }
LABEL_35:
  v23 = a1 + 60;
  if ( a1[60] )
    return 0LL;
  v24 = a1[7];
  v76 = v24;
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
  v71 = v24;
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
  v25 = a1[13];
  v26 = a1 + 13;
  v74 = a1 + 13;
  if ( v25 )
  {
    *v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
  }
  v27 = *v23;
  if ( *v23 )
  {
    *v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  *v26 = 0LL;
  v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, _QWORD *))(*(_QWORD *)a1[58] + 24LL))(
          a1[58],
          a1 + 68,
          2LL,
          a1 + 60);
  if ( v28 < 0 )
    goto LABEL_74;
  v29 = a1[57];
  v30 = a1[55];
  v70 = 0LL;
  v31 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v32 = (volatile signed __int32 *)v31;
  if ( !v31 )
  {
    v28 = -2147024882;
    goto LABEL_74;
  }
  v33 = qword_18075FC18;
  *((_QWORD *)v31 + 1) = &off_180657FF8;
  v34 = v31 + 8;
  *((_DWORD *)v32 + 5) = 1;
  *(_QWORD *)v32 = off_1805F9C18;
  *v34 = off_1805F9BF0;
  if ( v33 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
    v34 = v32 + 2;
  }
  *(_QWORD *)v32 = off_1805F9C40;
  *v34 = off_1805F9BA0;
  *((_QWORD *)v32 + 3) = 0LL;
  *((_DWORD *)v32 + 8) = 2;
  *((_QWORD *)v32 + 5) = v24;
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
  *((_QWORD *)v32 + 6) = v30;
  if ( v30 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
  *((_QWORD *)v32 + 7) = v29;
  if ( v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 8LL))(v29);
  v35 = *((int *)v32 + 8);
  v36 = 4 * v35;
  if ( !is_mul_ok(v35, 4uLL) )
    v36 = -1LL;
  v37 = (char *)operator new(v36, (const struct std::nothrow_t *)&unk_1805F6980);
  v38 = (void *)*((_QWORD *)v32 + 3);
  *((_QWORD *)v32 + 3) = 0LL;
  v39 = v37;
  operator delete(v38);
  *((_QWORD *)v32 + 3) = v39;
  if ( v39 )
  {
    v40 = 0;
    v28 = 0;
    if ( *((int *)v32 + 8) > 0 )
    {
      v41 = 0LL;
      do
      {
        *(_DWORD *)&v39[v41] = 0;
        v41 += 4LL;
        ++v40;
      }
      while ( v40 < *((_DWORD *)v32 + 8) );
    }
  }
  else
  {
    v28 = -2147024882;
  }
  if ( v28 >= 0 )
  {
    v28 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(*(_QWORD *)*v23 + 224LL))(*v23, v32);
    if ( v28 >= 0 )
    {
      v42 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v32 + 24LL);
      v43 = (char *)v42 == (char *)sub_1800E9D80 ? sub_1800E9D80(v32, *v23) : v42(v32, *v23);
      v28 = v43;
      if ( v43 >= 0 )
      {
        v44 = **(__int64 (__fastcall ***)())v32;
        if ( v44 == sub_1800FE910 )
        {
          *v74 = 0LL;
          if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &iid) )
          {
            *v45 = v32;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 8LL))(v32);
            v28 = 0;
          }
          else
          {
            if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B10) )
            {
              *v46 = v32;
              goto LABEL_70;
            }
            if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B00) )
            {
              *v46 = v32 + 2;
LABEL_70:
              v28 = 0;
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v46 + 8LL))(*v46);
              goto LABEL_71;
            }
            v28 = -2147467262;
          }
        }
        else
        {
          v28 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD *))v44)(v32, &unk_1805F9B00, v74);
        }
      }
    }
  }
LABEL_71:
  v47 = *(__int64 (__fastcall ***)())v32;
  v70 = 0LL;
  v48 = v47[2];
  if ( (char *)v48 != (char *)sub_1800FE9B0 )
  {
    ((void (__fastcall *)(volatile signed __int32 *))v48)(v32);
    goto LABEL_74;
  }
  if ( _InterlockedExchangeAdd(v32 + 5, 0xFFFFFFFF) == 1 )
  {
    v55 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v32 + 32LL);
    if ( (char *)v55 == (char *)sub_1800E94B0 )
    {
      v59 = *((_QWORD *)v32 + 7);
      if ( v59 )
      {
        *((_QWORD *)v32 + 7) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
      }
      v60 = *((_QWORD *)v32 + 6);
      if ( v60 )
      {
        *((_QWORD *)v32 + 6) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 16LL))(v60);
      }
      v61 = *((_QWORD *)v32 + 5);
      if ( v61 )
      {
        *((_QWORD *)v32 + 5) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
      }
    }
    else if ( (char *)v55 == (char *)sub_1800E9CB0 )
    {
      v56 = *((_QWORD *)v32 + 7);
      if ( v56 )
      {
        *((_QWORD *)v32 + 7) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
      }
      v57 = *((_QWORD *)v32 + 6);
      if ( v57 )
      {
        *((_QWORD *)v32 + 6) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
      }
      v58 = *((_QWORD *)v32 + 5);
      if ( v58 )
      {
        *((_QWORD *)v32 + 5) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
      }
    }
    else
    {
      if ( v55 != sub_180023920 )
      {
        if ( (char *)v55 == (char *)sub_1800FE030 )
          sub_1800FE030(v32, 1LL);
        else
          v55((__int64)v32, 1);
LABEL_107:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_73;
      }
      v63 = *((_QWORD *)v32 + 7);
      if ( v63 )
      {
        *((_QWORD *)v32 + 7) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      }
      v64 = *((_QWORD *)v32 + 6);
      if ( v64 )
      {
        *((_QWORD *)v32 + 6) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
      }
      v65 = *((_QWORD *)v32 + 5);
      if ( v65 )
      {
        *((_QWORD *)v32 + 5) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65 + 16LL))(v65);
      }
    }
    v62 = (void *)*((_QWORD *)v32 + 3);
    *((_QWORD *)v32 + 3) = 0LL;
    operator delete(v62);
    *((_DWORD *)v32 + 5) = -1073741823;
    operator delete((void *)v32);
    goto LABEL_107;
  }
LABEL_73:
  v24 = v76;
LABEL_74:
  if ( v24 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  if ( v28 >= 0 )
  {
    if ( v24 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 807LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v28);
  sub_180008184(&v76);
  return (unsigned int)v28;
}
