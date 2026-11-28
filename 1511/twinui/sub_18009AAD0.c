/*
 * XREFs of sub_18009AAD0 @ 0x18009AAD0
 * Callers:
 *     sub_18002AA00 @ 0x18002AA00 (sub_18002AA00.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FF39C @ 0x1800FF39C (sub_1800FF39C.c)
 *     sub_18011DF00 @ 0x18011DF00 (sub_18011DF00.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18009AAD0(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, _DWORD *, volatile signed __int32 **),
        unsigned __int64 a3,
        int a4,
        void **a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // rsi
  int v10; // eax
  int v11; // esi
  int v12; // eax
  int v13; // ecx
  __int64 v14; // r14
  unsigned __int64 *v15; // r13
  _QWORD *v16; // rbx
  __int64 v17; // r15
  void *v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rbx
  int v24; // eax
  __int64 v25; // r14
  __int64 v26; // rsi
  __int64 v27; // r8
  __int128 *v28; // rdx
  _QWORD *v29; // r13
  int v30; // ecx
  __int64 v31; // rsi
  void **v32; // r14
  __int64 (__fastcall *v33)(__int64); // rbx
  __int64 v34; // rax
  __int64 (__fastcall *v35)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v36)(__int64, _DWORD *, _QWORD *); // rbx
  _DWORD *v37; // rcx
  _DWORD *v38; // rcx
  __int64 *v39; // r9
  _DWORD *v40; // rcx
  __int64 *v41; // r9
  __int64 (__fastcall *v42)(__int64); // rdi
  __int64 (__fastcall **v43)(__int64, _DWORD *, _QWORD *); // rax
  __int64 (__fastcall *v44)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v45; // rdi
  __int64 (__fastcall *v46)(volatile signed __int32 *); // rbx
  _DWORD *v48; // rcx
  __int64 v49; // r8
  __int64 (__fastcall *v50)(); // rbx
  __int64 (__fastcall *v51)(); // rbx
  __int64 (__fastcall *v52)(); // rbx
  __int128 v53; // xmm0
  __int64 v54; // rsi
  __int64 v55; // rdi
  __int64 v56; // r14
  void *v57; // rsi
  _QWORD *v58; // rbx
  int (__fastcall *v59)(_QWORD *, void *); // r14
  __int64 v60; // rdx
  _QWORD *v61; // rdx
  void *v62; // rdi
  _QWORD *v63; // rbx
  int (__fastcall *v64)(_QWORD *, void *); // r14
  __int64 v65; // rdx
  _QWORD *v66; // rdx
  void *v67; // r14
  _QWORD *v68; // rbx
  int (__fastcall *v69)(_QWORD *, void *); // r15
  __int64 v70; // rdx
  _QWORD *v71; // rdx
  __int64 v72; // r9
  __int64 v73; // rdx
  __int64 v74; // r8
  unsigned __int64 v75; // [rsp+40h] [rbp-A9h] BYREF
  int v76; // [rsp+48h] [rbp-A1h]
  void *v77; // [rsp+50h] [rbp-99h] BYREF
  __int64 v78; // [rsp+58h] [rbp-91h]
  volatile signed __int32 *v79; // [rsp+60h] [rbp-89h] BYREF
  void *v80; // [rsp+68h] [rbp-81h] BYREF
  __int128 v81; // [rsp+70h] [rbp-79h]
  __int64 v82; // [rsp+80h] [rbp-69h] BYREF
  _QWORD *v83; // [rsp+88h] [rbp-61h]
  volatile signed __int32 *v84; // [rsp+90h] [rbp-59h]
  __int64 v85; // [rsp+98h] [rbp-51h]
  _QWORD *v86; // [rsp+A0h] [rbp-49h]
  _QWORD *v87; // [rsp+A8h] [rbp-41h]
  int v88; // [rsp+B0h] [rbp-39h] BYREF
  __int128 v89; // [rsp+B4h] [rbp-35h]
  _BYTE v90[24]; // [rsp+C4h] [rbp-25h] BYREF
  char v91; // [rsp+DCh] [rbp-Dh]
  void *retaddr; // [rsp+128h] [rbp+3Fh]

  v8 = a8;
  *(_QWORD *)&v81 = a6;
  v85 = a7;
  *a8 = 0LL;
  v76 = a4;
  v75 = a3;
  v87 = a1;
  v83 = a8;
  v79 = 0LL;
  if ( a2 )
  {
    v10 = (**a2)(a2, dword_1805EECC0, &v79);
    v11 = v10;
    if ( v10 < 0 )
    {
      v72 = (unsigned int)v10;
      v73 = 37LL;
      goto LABEL_143;
    }
    v8 = v83;
    v84 = v79;
  }
  else
  {
    sub_180007414(a1 + 2);
    v84 = (volatile signed __int32 *)a1[2];
    v79 = v84;
  }
  v12 = 0;
  v13 = 0;
  v80 = 0LL;
  if ( a5 )
  {
    v77 = *a5;
    v12 = (int)v77;
    v80 = v77;
    v13 = HIDWORD(v77);
  }
  v14 = a1[5];
  if ( v12 <= 0 || v13 <= 0 )
    v15 = 0LL;
  else
    v15 = (unsigned __int64 *)&v80;
  v16 = (_QWORD *)a1[4];
  v86 = v16;
  *v8 = 0LL;
  v17 = 0LL;
  v78 = 0LL;
  v82 = 0LL;
  v18 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v77 = v18;
  if ( !v18 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v77);
    sub_180008184(&v82);
    v11 = -2147024882;
    goto LABEL_48;
  }
  v19 = sub_1800FF39C(v18);
  v82 = v19;
  v20 = *v16;
  v77 = 0LL;
  v21 = (*(__int64 (__fastcall **)(_QWORD *))(v20 + 80))(v86);
  v22 = v21;
  if ( v21 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
  v23 = *(_QWORD *)(v19 + 456);
  *(_QWORD *)(v19 + 456) = v22;
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  *(_QWORD *)(v19 + 576) = v75;
  v24 = v76;
  *(_QWORD *)(v19 + 584) = v14;
  v25 = *(_QWORD *)(v19 + 456);
  *(_DWORD *)(v19 + 600) = v24;
  v26 = *(_QWORD *)(v19 + 128);
  if ( v26 )
  {
    *(_QWORD *)(v19 + 128) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v25 + 48LL))(v25, v19 + 128);
  if ( v11 < 0 )
    goto LABEL_131;
  v28 = (__int128 *)v81;
  if ( v15 )
  {
    v75 = *v15;
  }
  else if ( (_QWORD)v81 )
  {
    v75 = __PAIR64__(*(_DWORD *)(v81 + 12) - *(_DWORD *)(v81 + 4), *(_DWORD *)(v81 + 8) - *(_DWORD *)v81);
  }
  else
  {
    v11 = dwmapi_162(*(_QWORD *)(v19 + 576), (*(_BYTE *)(v19 + 600) & 0x10) != 0, &v75);
    if ( v11 < 0 )
      goto LABEL_131;
    v28 = (__int128 *)v81;
  }
  if ( *(_QWORD *)(v19 + 592) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v19 + 440) + 120LL))(
      *(_QWORD *)(v19 + 440),
      *(_QWORD *)(v19 + 592));
    v28 = (__int128 *)v81;
    *(_QWORD *)(v19 + 592) = 0LL;
  }
  v29 = (_QWORD *)(v19 + 608);
  if ( *(_QWORD *)(v19 + 608) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(**(_QWORD **)(v19 + 128) + 136LL))(
      *(_QWORD *)(v19 + 128),
      *(_QWORD *)(v19 + 608),
      v27,
      0LL);
    v28 = (__int128 *)v81;
  }
  v30 = *(_DWORD *)(v19 + 600) | 9;
  memset(v90, 0, sizeof(v90));
  *(_QWORD *)&v81 = 0LL;
  v91 = 0;
  *((_QWORD *)&v81 + 1) = v75;
  v88 = v30;
  *(_DWORD *)&v90[17] = 1;
  v89 = v81;
  if ( v28 )
  {
    v53 = *v28;
    v88 = v30 | 2;
    *(_OWORD *)v90 = v53;
  }
  v31 = *v29;
  if ( *v29 )
  {
    *v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  v32 = (void **)(v19 + 592);
  v11 = dwmapi_147(
          *(_QWORD *)(v19 + 584),
          *(_QWORD *)(v19 + 576),
          2LL,
          &v88,
          *(_QWORD *)(v19 + 456),
          v19 + 608,
          v19 + 592);
  if ( v11 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v19 + 128) + 128LL))(
            *(_QWORD *)(v19 + 128),
            *v29,
            1LL);
    v32 = (void **)(v19 + 592);
  }
  if ( v11 >= 0 )
  {
    v11 = sub_18007B850((_QWORD *)v19, (__int64 *)&v75, v84, (__int64)v86, (__int64)v87);
    if ( v11 >= 0 )
    {
      v33 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL);
      if ( v33 == sub_180096DC0 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 572));
      else
        v33(v19);
      v34 = *(_QWORD *)v19;
      v17 = v19;
      v78 = v19;
      v82 = 0LL;
      v35 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v34 + 16);
      if ( v35 != sub_180096DE0 )
      {
        v35((volatile signed __int32 *)v19);
        goto LABEL_36;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v19 + 572), 0xFFFFFFFF) != 1 )
        goto LABEL_35;
      v50 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 56LL);
      if ( v50 == sub_18009BF80 )
        goto LABEL_61;
      if ( v50 == sub_1800FEB80 )
      {
        v54 = *(_QWORD *)(v19 + 576);
        if ( v54 )
        {
          *(_QWORD *)(v19 + 576) = 0LL;
LABEL_77:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
        }
      }
      else
      {
        if ( v50 != sub_1800FF2B0 )
        {
          if ( (char *)v50 == (char *)sub_18012BA00 )
            sub_18012BA00(v19, 1LL);
          else
            ((void (__fastcall *)(__int64, __int64))v50)(v19, 1LL);
LABEL_62:
          if ( qword_18075FC18 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            v17 = v78;
            goto LABEL_36;
          }
LABEL_35:
          v17 = v78;
LABEL_36:
          v11 = 0;
          goto LABEL_37;
        }
        v57 = *v32;
        *(_QWORD *)v19 = off_1805F9E80;
        *(_QWORD *)(v19 + 16) = off_1805F9D98;
        *(_QWORD *)(v19 + 24) = off_1805EE928;
        if ( v57 )
        {
          v58 = *(_QWORD **)(v19 + 440);
          v59 = *(int (__fastcall **)(_QWORD *, void *))(*v58 + 120LL);
          if ( v59 == sub_18007CFB0 )
          {
            v60 = v58[11];
            if ( v60 == v58[13] && (int)sub_180123E40(v58 + 10, v60 + 1) < 0 )
            {
              DwmUnregisterThumbnail(v57);
            }
            else
            {
              v61 = (_QWORD *)(v58[10] + 8 * v58[11]++);
              if ( v61 )
                *v61 = v57;
            }
          }
          else
          {
            v59(*(_QWORD **)(v19 + 440), v57);
          }
          *(_QWORD *)(v19 + 592) = 0LL;
        }
        v54 = *v29;
        if ( *v29 )
        {
          *v29 = 0LL;
          goto LABEL_77;
        }
      }
LABEL_61:
      *(_DWORD *)(v19 + 572) = -1073741823;
      sub_180077060((_QWORD *)v19);
      operator delete((void *)v19);
      goto LABEL_62;
    }
  }
LABEL_131:
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v77);
  sub_180008184(&v82);
LABEL_37:
  if ( v11 < 0 )
    goto LABEL_45;
  v36 = **(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v17;
  if ( v36 != sub_180096FC0 )
  {
    v11 = v36(v17, (_DWORD *)v85, v83);
    goto LABEL_45;
  }
  v37 = (_DWORD *)v85;
  *v83 = 0LL;
  if ( sub_180095C50(v37, &iid) )
  {
    *v39 = v17;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
    v11 = 0;
    goto LABEL_45;
  }
  if ( sub_180095C50(v38, dword_1805EECC0) )
  {
    *v41 = v17;
    v11 = 0;
    goto LABEL_42;
  }
  if ( !sub_180095C50(v40, dword_1805EE458) )
  {
    if ( sub_180095C50(v48, dword_1806B1248) )
    {
      v11 = 0;
      *v41 = v74 + 8;
    }
    else
    {
      v11 = -2147467262;
    }
LABEL_42:
    if ( v11 < 0 )
      goto LABEL_45;
    goto LABEL_43;
  }
  *v41 = v49;
  v11 = 0;
LABEL_43:
  v42 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v41 + 8LL);
  if ( v42 == sub_180096DC0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*v41 + 572));
    v17 = v78;
  }
  else
  {
    v42(*v41);
  }
LABEL_45:
  if ( !v17 )
    goto LABEL_48;
  v43 = *(__int64 (__fastcall ***)(__int64, _DWORD *, _QWORD *))v17;
  v78 = 0LL;
  v44 = (__int64 (__fastcall *)(volatile signed __int32 *))v43[2];
  if ( v44 != sub_180096DE0 )
  {
    v44((volatile signed __int32 *)v17);
    goto LABEL_48;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 572), 0xFFFFFFFF) == 1 )
  {
    v51 = *(__int64 (__fastcall **)())(*(_QWORD *)v17 + 56LL);
    if ( v51 == sub_18009BF80 )
      goto LABEL_65;
    if ( v51 == sub_1800FEB80 )
    {
      v55 = *(_QWORD *)(v17 + 576);
      if ( !v55 )
        goto LABEL_65;
      *(_QWORD *)(v17 + 576) = 0LL;
    }
    else
    {
      if ( v51 != sub_1800FF2B0 )
      {
        if ( (char *)v51 == (char *)sub_18012BA00 )
          sub_18012BA00(v17, 1LL);
        else
          ((void (__fastcall *)(__int64, __int64))v51)(v17, 1LL);
LABEL_66:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_48;
      }
      v62 = *(void **)(v17 + 592);
      *(_QWORD *)v17 = off_1805F9E80;
      *(_QWORD *)(v17 + 16) = off_1805F9D98;
      *(_QWORD *)(v17 + 24) = off_1805EE928;
      if ( v62 )
      {
        v63 = *(_QWORD **)(v17 + 440);
        v64 = *(int (__fastcall **)(_QWORD *, void *))(*v63 + 120LL);
        if ( v64 == sub_18007CFB0 )
        {
          v65 = v63[11];
          if ( v65 == v63[13] && (int)sub_180123E40(v63 + 10, v65 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v62);
          }
          else
          {
            v66 = (_QWORD *)(v63[10] + 8 * v63[11]++);
            if ( v66 )
              *v66 = v62;
          }
        }
        else
        {
          v64(*(_QWORD **)(v17 + 440), v62);
        }
        *(_QWORD *)(v17 + 592) = 0LL;
      }
      v55 = *(_QWORD *)(v17 + 608);
      if ( !v55 )
      {
LABEL_65:
        *(_DWORD *)(v17 + 572) = -1073741823;
        sub_180077060((_QWORD *)v17);
        operator delete((void *)v17);
        goto LABEL_66;
      }
      *(_QWORD *)(v17 + 608) = 0LL;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v55 + 16LL))(v55);
    goto LABEL_65;
  }
LABEL_48:
  if ( v11 >= 0 )
    goto LABEL_49;
  v72 = (unsigned int)v11;
  v73 = 53LL;
LABEL_143:
  sub_1800E45D0(retaddr, v73, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", v72);
LABEL_49:
  v45 = v79;
  if ( v79 )
  {
    v79 = 0LL;
    v46 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 16LL);
    if ( v46 != sub_180096DE0 )
    {
      if ( (char *)v46 == (char *)sub_18011DF00 )
      {
        sub_18011DF00(v45);
        return (unsigned int)v11;
      }
      goto LABEL_72;
    }
    if ( _InterlockedExchangeAdd(v45 + 143, 0xFFFFFFFF) != 1 )
      return (unsigned int)v11;
    v52 = *(__int64 (__fastcall **)())(*(_QWORD *)v45 + 56LL);
    if ( v52 == sub_18009BF80 )
      goto LABEL_69;
    if ( v52 == sub_1800FEB80 )
    {
      v56 = *((_QWORD *)v45 + 72);
      if ( v56 )
      {
        *((_QWORD *)v45 + 72) = 0LL;
LABEL_85:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v56 + 16LL))(v56);
      }
    }
    else
    {
      if ( v52 != sub_1800FF2B0 )
      {
        if ( (char *)v52 == (char *)sub_18012BA00 )
          sub_18012BA00(v45, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v52)(v45, 1LL);
        goto LABEL_70;
      }
      v67 = (void *)*((_QWORD *)v45 + 74);
      *(_QWORD *)v45 = off_1805F9E80;
      *((_QWORD *)v45 + 2) = off_1805F9D98;
      *((_QWORD *)v45 + 3) = off_1805EE928;
      if ( v67 )
      {
        v68 = (_QWORD *)*((_QWORD *)v45 + 55);
        v69 = *(int (__fastcall **)(_QWORD *, void *))(*v68 + 120LL);
        if ( v69 == sub_18007CFB0 )
        {
          v70 = v68[11];
          if ( v70 == v68[13] && (int)sub_180123E40(v68 + 10, v70 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v67);
          }
          else
          {
            v71 = (_QWORD *)(v68[10] + 8 * v68[11]++);
            if ( v71 )
              *v71 = v67;
          }
        }
        else
        {
          v69(*((_QWORD **)v45 + 55), v67);
        }
        *((_QWORD *)v45 + 74) = 0LL;
      }
      v56 = *((_QWORD *)v45 + 76);
      if ( v56 )
      {
        *((_QWORD *)v45 + 76) = 0LL;
        goto LABEL_85;
      }
    }
LABEL_69:
    *((_DWORD *)v45 + 143) = -1073741823;
    sub_180077060(v45);
    operator delete((void *)v45);
LABEL_70:
    v45 = (volatile signed __int32 *)qword_18075FC18;
    if ( !qword_18075FC18 )
      return (unsigned int)v11;
    v46 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_72:
    v46(v45);
  }
  return (unsigned int)v11;
}
