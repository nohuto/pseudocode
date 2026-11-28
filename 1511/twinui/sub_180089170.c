/*
 * XREFs of sub_180089170 @ 0x180089170
 * Callers:
 *     sub_180066140 @ 0x180066140 (sub_180066140.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FEC04 @ 0x1800FEC04 (sub_1800FEC04.c)
 *     sub_18011F550 @ 0x18011F550 (sub_18011F550.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

void __fastcall sub_180089170(__int64 a1)
{
  __int64 v1; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(volatile signed __int32 *); // rbx
  unsigned int v6; // edx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, unsigned int *, unsigned int, __int64); // rsi
  int v9; // eax
  int v10; // ecx
  unsigned __int64 v11; // rsi
  double **v12; // r14
  __int64 v13; // r13
  double *v14; // r13
  _QWORD *v15; // rbx
  __int64 (__fastcall ***v16)(_QWORD, void *, volatile signed __int32 **); // r13
  int v17; // eax
  int v18; // ebx
  volatile signed __int32 *v19; // r13
  void *v20; // rax
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r9
  int v26; // ebx
  void (__fastcall *v27)(__int64); // rbx
  __int64 v28; // rax
  volatile signed __int32 *v29; // r9
  void (__fastcall *v30)(__int64); // rbx
  __int64 (__fastcall *v31)(); // rbx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 (__fastcall **v34)(); // rax
  volatile signed __int32 *v35; // r13
  __int64 (__fastcall *v36)(volatile signed __int32 *); // rbx
  _QWORD *v37; // rbx
  __int64 (__fastcall *v38)(_QWORD *, void *, _DWORD **); // r13
  _DWORD *v39; // r13
  __int64 (__fastcall *v40)(_DWORD *, void *, _DWORD **); // rbx
  __int64 v41; // rdx
  int v42; // r13d
  bool (__fastcall *v43)(__int64); // r13
  double *v44; // rbx
  __int64 (__fastcall *v45)(double *, double, int, __int64); // r14
  _DWORD *v46; // r14
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, unsigned int *, unsigned int, __int64); // rsi
  void (__fastcall *v49)(__int64, char); // rbx
  __int64 v50; // rsi
  __int64 v51; // rax
  __int64 (__fastcall *v52)(volatile signed __int32 *); // rbx
  __int64 v53; // rcx
  double *v54; // r8
  __int64 v55; // r14
  __int64 v56; // rdx
  __int64 v57; // r14
  __int64 v58; // r15
  HTHUMBNAIL *v59; // r14
  __int64 v60; // rax
  unsigned __int64 v61; // rbx
  void *v62; // rcx
  __int64 (__fastcall *v63)(); // rbx
  __int64 (__fastcall *v64)(); // rbx
  __int64 (__fastcall *v65)(); // rbx
  __int64 v66; // r13
  __int64 v67; // rax
  __int64 v68; // rax
  void *v69; // r13
  _QWORD *v70; // rbx
  __int64 v71; // rdx
  _QWORD *v72; // rdx
  __int64 v73; // r13
  HTHUMBNAIL v74; // r8
  _QWORD *v75; // rbx
  __int64 v76; // rdx
  _QWORD *v77; // rdx
  __int64 v78; // rax
  HTHUMBNAIL v79; // r8
  _QWORD *v80; // rbx
  __int64 v81; // rdx
  _QWORD *v82; // rdx
  __int64 v83; // rax
  void (__fastcall *v84)(__int64, __int64); // rbx
  __int64 v85; // rcx
  void (__fastcall *v86)(__int64, __int64); // rbx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r14
  __int64 v90; // rcx
  int v91; // [rsp+30h] [rbp-99h]
  __int64 (__fastcall *v92)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // [rsp+38h] [rbp-91h]
  volatile signed __int32 *v93; // [rsp+38h] [rbp-91h]
  __int64 (__fastcall *v94)(); // [rsp+38h] [rbp-91h]
  int (__fastcall *v95)(_QWORD *, void *); // [rsp+38h] [rbp-91h]
  int (__fastcall *v96)(_QWORD *, void *); // [rsp+38h] [rbp-91h]
  int (__fastcall *v97)(_QWORD *, void *); // [rsp+38h] [rbp-91h]
  HTHUMBNAIL hThumbnailId; // [rsp+40h] [rbp-89h]
  __int64 *hThumbnailIda; // [rsp+40h] [rbp-89h]
  void (__fastcall *hThumbnailIdb)(double *); // [rsp+40h] [rbp-89h]
  HTHUMBNAIL hThumbnailIdc; // [rsp+40h] [rbp-89h]
  HTHUMBNAIL hThumbnailIdd; // [rsp+40h] [rbp-89h]
  _DWORD *v103; // [rsp+48h] [rbp-81h] BYREF
  volatile signed __int32 *v104; // [rsp+50h] [rbp-79h] BYREF
  _QWORD *v105; // [rsp+58h] [rbp-71h]
  volatile signed __int32 *v106; // [rsp+60h] [rbp-69h]
  __int64 v107; // [rsp+68h] [rbp-61h] BYREF
  void *v108; // [rsp+70h] [rbp-59h] BYREF
  HTHUMBNAIL v109; // [rsp+78h] [rbp-51h] BYREF
  _QWORD v110[3]; // [rsp+80h] [rbp-49h] BYREF
  unsigned int v111[4]; // [rsp+98h] [rbp-31h] BYREF
  __int64 v112; // [rsp+A8h] [rbp-21h] BYREF
  int v113; // [rsp+B0h] [rbp-19h]
  int v114; // [rsp+B4h] [rbp-15h]
  _QWORD v115[5]; // [rsp+B8h] [rbp-11h] BYREF
  void *retaddr; // [rsp+128h] [rbp+5Fh]

  v1 = *(_QWORD *)(a1 + 360);
  if ( v1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 8LL))(*(_QWORD *)(a1 + 360));
  v110[1] = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v110[2] = 0LL;
  if ( !v1 )
    goto LABEL_11;
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 24LL);
  if ( (char *)v3 == (char *)sub_180099830 )
  {
    v4 = *(_QWORD *)(v1 + 32);
    v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL);
    if ( v3 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v4 + 116) == 1 )
      {
        v55 = *(_QWORD *)(v4 + 16);
        if ( v55 )
        {
          if ( *(_QWORD *)(v4 + 24) )
          {
            memset(v115, 0, sizeof(v115));
            (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v55 + 40LL))(v55, v115);
            *(double *)(v4 + 120) = (double)SLODWORD(v115[4]) / (double)SLODWORD(v115[3]);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v4 + 24) + 72LL))(
              *(_QWORD *)(v4 + 24),
              v56,
              0LL);
          }
        }
      }
      goto LABEL_9;
    }
    v87 = *(_QWORD *)(v1 + 32);
  }
  else
  {
    v87 = v1;
  }
  v3(v87, (__int64 *)&xmmword_1805EE448);
LABEL_9:
  v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
  if ( v5 != sub_1800887E0 )
  {
    v85 = v1;
    goto LABEL_151;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF) == 1 )
  {
    v84 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 136LL);
    if ( (char *)v84 == (char *)sub_1800998D0 )
      sub_1800998D0(v1, 1LL);
    else
      v84(v1, 1LL);
    if ( qword_18075FC18 )
    {
      v5 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      v85 = qword_18075FC18;
LABEL_151:
      v5((volatile signed __int32 *)v85);
    }
  }
LABEL_11:
  v6 = *(_DWORD *)(a1 + 52);
  v7 = *(_QWORD *)(a1 + 80);
  v111[0] = *(_DWORD *)(a1 + 48);
  v111[2] = v111[0] + 1;
  v111[1] = v6;
  v111[3] = v6 + 1;
  v8 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v7 + 24LL);
  if ( v8 == sub_18007A000 )
    sub_18007A000(v7, v111, 0, 0LL);
  else
    v8(v7, v111, 0, 0LL);
  v9 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v10 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  hThumbnailId = (HTHUMBNAIL)__PAIR64__(v10, v9);
  v112 = 0LL;
  v113 = v9;
  v114 = v10;
  if ( *(_QWORD *)(a1 + 384) == __PAIR64__(v10, v9) )
    goto LABEL_67;
  v11 = __PAIR64__(v10, v9);
  v12 = (double **)(a1 + 376);
  v13 = *(_QWORD *)(a1 + 376);
  if ( v13 )
  {
    *v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = *v12;
  v15 = *(_QWORD **)(a1 + 360);
  v105 = v15;
  if ( v14 )
  {
    *v12 = 0LL;
    (*(void (__fastcall **)(double *))(*(_QWORD *)v14 + 16LL))(v14);
    v15 = v105;
  }
  v16 = *(__int64 (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 80);
  v92 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*v15 + 72LL);
  if ( v92 != sub_18009A2D0 )
  {
    v18 = v92(v15, v16, hThumbnailId, 1LL, (__int64)&unk_1805EE458, a1 + 376);
    goto LABEL_50;
  }
  v109 = hThumbnailId;
  *v12 = 0LL;
  v104 = 0LL;
  if ( v16 )
  {
    v17 = (**v16)(v16, &unk_1805EECC0, &v104);
    v18 = v17;
    if ( v17 < 0 )
    {
      sub_1800E45D0(retaddr, 65LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v17);
      sub_18013F450(&v104);
      goto LABEL_50;
    }
    v93 = v104;
  }
  else
  {
    sub_180007414(v15 + 2);
    v93 = (volatile signed __int32 *)v15[2];
    v104 = v93;
  }
  v19 = 0LL;
  v106 = 0LL;
  v107 = 0LL;
  hThumbnailIda = (__int64 *)v105[4];
  *v12 = 0LL;
  v20 = operator new(0x250uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v108 = v20;
  v21 = (__int64)v20;
  if ( !v20 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v108);
    sub_180008184(&v107);
    v26 = -2147024882;
    v12 = (double **)(a1 + 376);
    v91 = -2147024882;
    goto LABEL_44;
  }
  sub_180076E80((__int64)v20);
  *(_DWORD *)(v22 + 572) = 1;
  *(_QWORD *)v22 = &off_1805EEEC8;
  *(_QWORD *)(v22 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v22 + 24) = off_1805EE928;
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
  v108 = 0LL;
  *(_QWORD *)v21 = off_1805EEA30;
  *(_QWORD *)(v21 + 16) = off_1805EE948;
  *(_QWORD *)(v21 + 24) = off_1805EE928;
  *(_QWORD *)(v21 + 576) = 0LL;
  *(_QWORD *)(v21 + 584) = v11;
  *(_BYTE *)(v21 + 424) = 1;
  v23 = *hThumbnailIda;
  v107 = v21;
  v24 = (*(__int64 (__fastcall **)(__int64 *))(v23 + 80))(hThumbnailIda);
  LOBYTE(v25) = 1;
  v91 = sub_1800FEC04(v21, v24, &v109, v25);
  v26 = v91;
  if ( v91 >= 0 )
  {
    v91 = sub_18007B850((_QWORD *)v21, (__int64 *)&v109, v93, (__int64)hThumbnailIda, (__int64)v105);
    v26 = v91;
    if ( v91 >= 0 )
    {
      v27 = *(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL);
      if ( (char *)v27 == (char *)sub_180096DC0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 572));
        v21 = v107;
      }
      else
      {
        v27(v21);
      }
      v28 = *(_QWORD *)v21;
      v29 = 0LL;
      v19 = (volatile signed __int32 *)v21;
      v106 = (volatile signed __int32 *)v21;
      v107 = 0LL;
      v30 = *(void (__fastcall **)(__int64))(v28 + 16);
      if ( (char *)v30 != (char *)sub_180096DE0 )
      {
        v30(v21);
        goto LABEL_96;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 572), 0xFFFFFFFF) != 1 )
      {
LABEL_31:
        v19 = v106;
LABEL_32:
        v26 = 0;
        v91 = 0;
        goto LABEL_33;
      }
      v63 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 56LL);
      if ( v63 != sub_18009BF80 )
      {
        if ( v63 == sub_1800FEB80 )
        {
          v66 = *(_QWORD *)(v21 + 576);
          if ( v66 )
          {
            *(_QWORD *)(v21 + 576) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v66 + 16LL))(v66);
          }
        }
        else
        {
          if ( v63 != sub_1800FF2B0 )
          {
            if ( (char *)v63 == (char *)sub_18012BA00 )
              sub_18012BA00(v21, 1LL);
            else
              ((void (__fastcall *)(__int64, __int64))v63)(v21, 1LL);
            goto LABEL_94;
          }
          v69 = *(void **)(v21 + 592);
          *(_QWORD *)v21 = off_1805F9E80;
          *(_QWORD *)(v21 + 16) = off_1805F9D98;
          *(_QWORD *)(v21 + 24) = off_1805EE928;
          if ( v69 )
          {
            v70 = *(_QWORD **)(v21 + 440);
            v95 = *(int (__fastcall **)(_QWORD *, void *))(*v70 + 120LL);
            if ( v95 == sub_18007CFB0 )
            {
              v71 = v70[11];
              if ( v71 == v70[13] && (int)sub_180123E40(v70 + 10, v71 + 1) < 0 )
              {
                DwmUnregisterThumbnail(v69);
              }
              else
              {
                v72 = (_QWORD *)(v70[10] + 8 * v70[11]++);
                if ( v72 )
                  *v72 = v69;
              }
            }
            else
            {
              v95(v70, v69);
            }
            *(_QWORD *)(v21 + 592) = 0LL;
          }
          v73 = *(_QWORD *)(v21 + 608);
          if ( v73 )
          {
            *(_QWORD *)(v21 + 608) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
          }
        }
      }
      *(_DWORD *)(v21 + 572) = -1073741823;
      sub_180077060((_QWORD *)v21);
      operator delete((void *)v21);
LABEL_94:
      if ( !qword_18075FC18 )
      {
        v29 = 0LL;
        goto LABEL_31;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      v19 = v106;
LABEL_96:
      v29 = 0LL;
      goto LABEL_32;
    }
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v108);
  sub_180008184(&v107);
  v29 = 0LL;
LABEL_33:
  if ( v26 < 0 )
  {
    v12 = (double **)(a1 + 376);
    goto LABEL_41;
  }
  v31 = **(__int64 (__fastcall ***)())v19;
  if ( v31 != sub_180096FC0 )
  {
    v12 = (double **)(a1 + 376);
    v26 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, __int64))v31)(v19, &unk_1805EE458, a1 + 376);
    v91 = v26;
    v29 = 0LL;
    goto LABEL_41;
  }
  v12 = (double **)(a1 + 376);
  *(_QWORD *)(a1 + 376) = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
  {
    *v12 = (double *)v19;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    v29 = 0LL;
    v26 = 0;
    v91 = 0;
    goto LABEL_41;
  }
  if ( (unsigned int)sub_180095C50(v32, &unk_1805EECC0) )
  {
    *v12 = (double *)v19;
    v26 = (int)v29;
    goto LABEL_38;
  }
  if ( !(unsigned int)sub_180095C50(v33, v33) )
  {
    if ( (unsigned int)sub_180095C50(v53, &unk_1806B1248) )
    {
      v26 = (int)v29;
      *v12 = (double *)(v88 + 8);
    }
    else
    {
      v26 = -2147467262;
    }
LABEL_38:
    v91 = v26;
    if ( v26 < 0 )
      goto LABEL_41;
    goto LABEL_39;
  }
  v26 = (int)v29;
  *v12 = v54;
  v91 = (int)v29;
LABEL_39:
  hThumbnailIdb = *(void (__fastcall **)(double *))(*(_QWORD *)*v12 + 8LL);
  if ( (char *)hThumbnailIdb == (char *)sub_180096DC0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)*v12 + 143);
    v19 = v106;
  }
  else
  {
    hThumbnailIdb(*v12);
    v29 = 0LL;
  }
LABEL_41:
  if ( !v19 )
    goto LABEL_44;
  v34 = *(__int64 (__fastcall ***)())v19;
  v106 = v29;
  v94 = v34[2];
  if ( (char *)v94 != (char *)sub_180096DE0 )
  {
    ((void (__fastcall *)(volatile signed __int32 *))v94)(v19);
    goto LABEL_44;
  }
  if ( _InterlockedExchangeAdd(v19 + 143, 0xFFFFFFFF) != 1 )
    goto LABEL_44;
  v64 = *(__int64 (__fastcall **)())(*(_QWORD *)v19 + 56LL);
  if ( v64 == sub_18009BF80 )
    goto LABEL_98;
  if ( v64 != sub_1800FEB80 )
  {
    if ( v64 != sub_1800FF2B0 )
    {
      if ( (char *)v64 == (char *)sub_18012BA00 )
        sub_18012BA00(v19, 1LL);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v64)(v19, 1LL);
      goto LABEL_99;
    }
    v74 = (HTHUMBNAIL)*((_QWORD *)v19 + 74);
    *(_QWORD *)v19 = off_1805F9E80;
    *((_QWORD *)v19 + 2) = off_1805F9D98;
    *((_QWORD *)v19 + 3) = off_1805EE928;
    hThumbnailIdc = v74;
    if ( !v74 )
      goto LABEL_134;
    v75 = (_QWORD *)*((_QWORD *)v19 + 55);
    v96 = *(int (__fastcall **)(_QWORD *, void *))(*v75 + 120LL);
    if ( v96 == sub_18007CFB0 )
    {
      v76 = v75[11];
      if ( v76 != v75[13] )
        goto LABEL_131;
      if ( (int)sub_180123E40(v75 + 10, v76 + 1) >= 0 )
      {
        v74 = hThumbnailIdc;
        v29 = 0LL;
LABEL_131:
        v77 = (_QWORD *)(v75[10] + 8 * v75[11]++);
        if ( v77 )
          *v77 = v74;
        goto LABEL_133;
      }
      DwmUnregisterThumbnail(hThumbnailIdc);
    }
    else
    {
      v96(v75, v74);
    }
    v29 = 0LL;
LABEL_133:
    *((_QWORD *)v19 + 74) = v29;
LABEL_134:
    v78 = *((_QWORD *)v19 + 76);
    if ( v78 )
    {
      *((_QWORD *)v19 + 76) = v29;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
    }
    goto LABEL_98;
  }
  v67 = *((_QWORD *)v19 + 72);
  if ( v67 )
  {
    *((_QWORD *)v19 + 72) = v29;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
LABEL_98:
  *((_DWORD *)v19 + 143) = -1073741823;
  sub_180077060(v19);
  operator delete((void *)v19);
LABEL_99:
  if ( qword_18075FC18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
  v26 = v91;
LABEL_44:
  if ( v26 < 0 )
    sub_1800E45D0(retaddr, 73LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v26);
  v35 = v104;
  if ( !v104 )
    goto LABEL_49;
  v104 = 0LL;
  v36 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 16LL);
  if ( (char *)v36 != (char *)sub_180096DE0 )
    goto LABEL_107;
  if ( _InterlockedExchangeAdd(v35 + 143, 0xFFFFFFFF) == 1 )
  {
    v65 = *(__int64 (__fastcall **)())(*(_QWORD *)v35 + 56LL);
    if ( v65 == sub_18009BF80 )
    {
LABEL_104:
      *((_DWORD *)v35 + 143) = -1073741823;
      sub_180077060(v35);
      operator delete((void *)v35);
LABEL_105:
      v35 = (volatile signed __int32 *)qword_18075FC18;
      if ( !qword_18075FC18 )
        goto LABEL_49;
      v36 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_107:
      v36(v35);
      goto LABEL_49;
    }
    if ( v65 == sub_1800FEB80 )
    {
      v68 = *((_QWORD *)v35 + 72);
      if ( v68 )
      {
        *((_QWORD *)v35 + 72) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
      }
      goto LABEL_104;
    }
    if ( v65 != sub_1800FF2B0 )
    {
      if ( (char *)v65 == (char *)sub_18012BA00 )
        sub_18012BA00(v35, 1LL);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v65)(v35, 1LL);
      goto LABEL_105;
    }
    v79 = (HTHUMBNAIL)*((_QWORD *)v35 + 74);
    *(_QWORD *)v35 = off_1805F9E80;
    *((_QWORD *)v35 + 2) = off_1805F9D98;
    *((_QWORD *)v35 + 3) = off_1805EE928;
    hThumbnailIdd = v79;
    if ( !v79 )
    {
LABEL_143:
      v83 = *((_QWORD *)v35 + 76);
      if ( v83 )
      {
        *((_QWORD *)v35 + 76) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
      }
      goto LABEL_104;
    }
    v80 = (_QWORD *)*((_QWORD *)v35 + 55);
    v97 = *(int (__fastcall **)(_QWORD *, void *))(*v80 + 120LL);
    if ( v97 == sub_18007CFB0 )
    {
      v81 = v80[11];
      if ( v81 != v80[13] )
        goto LABEL_140;
      if ( (int)sub_180123E40(v80 + 10, v81 + 1) >= 0 )
      {
        v79 = hThumbnailIdd;
LABEL_140:
        v82 = (_QWORD *)(v80[10] + 8 * v80[11]++);
        if ( v82 )
          *v82 = v79;
        goto LABEL_142;
      }
      DwmUnregisterThumbnail(hThumbnailIdd);
    }
    else
    {
      v97(v80, v79);
    }
LABEL_142:
    *((_QWORD *)v35 + 74) = 0LL;
    goto LABEL_143;
  }
LABEL_49:
  v18 = v91;
LABEL_50:
  if ( v18 >= 0 )
  {
    if ( *v12 )
    {
      v37 = *(_QWORD **)(a1 + 368);
      v103 = 0LL;
      v38 = *(__int64 (__fastcall **)(_QWORD *, void *, _DWORD **))(*v37 + 24LL);
      if ( (char *)v38 != (char *)sub_18008B3A0 )
      {
        v42 = v38(v37, &unk_1805EE478, &v103);
        goto LABEL_205;
      }
      v39 = (_DWORD *)v37[2];
      if ( v39 )
      {
        v40 = **(__int64 (__fastcall ***)(_DWORD *, void *, _DWORD **))v39;
        if ( (char *)v40 == (char *)sub_180096730 )
        {
          v103 = 0LL;
          if ( (unsigned int)sub_180095C50(&unk_1805EE478, &iid) )
          {
            v103 = v39;
            (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v39 + 8LL))(v39);
            v42 = 0;
          }
          else
          {
            v42 = sub_18011F550(v39 + 50, &unk_1805EE478, &v103);
            if ( v42 >= 0 )
            {
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v103 + 8LL))(v103);
              v12 = (double **)(a1 + 376);
            }
          }
        }
        else
        {
          v42 = v40(v39, &unk_1805EE478, &v103);
        }
        if ( v42 >= 0 )
          goto LABEL_59;
        sub_1800E45D0(retaddr, 32LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v42);
LABEL_205:
        if ( v42 < 0 )
          goto LABEL_64;
LABEL_59:
        if ( (*(_BYTE *)(a1 + 348) & 1) == 0 )
        {
          v43 = *(bool (__fastcall **)(__int64))(*(_QWORD *)v103 + 32LL);
          if ( v43 == sub_1800884D0 )
          {
            if ( *(v103 - 32) != 1 )
              goto LABEL_62;
          }
          else if ( !v43((__int64)v103) )
          {
LABEL_62:
            v44 = *v12;
            v45 = *(__int64 (__fastcall **)(double *, double, int, __int64))(*(_QWORD *)*v12 + 32LL);
            if ( v45 == sub_1800795E0 )
              sub_1800795E0(v44, 0.0, 0, 0LL);
            else
              ((void (__fastcall *)(double *, __int64, _QWORD, _QWORD))v45)(v44, v41, 0LL, 0LL);
LABEL_64:
            v46 = v103;
            if ( v103 )
            {
              v103 = 0LL;
              (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v46 + 16LL))(v46);
            }
            goto LABEL_66;
          }
        }
        (*(void (__fastcall **)(double *, __int64, _QWORD, _QWORD))(*(_QWORD *)*v12 + 32LL))(*v12, v41, 0LL, 0LL);
        v89 = *(_QWORD *)(a1 + 376);
        v110[0] = a1;
        (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), _QWORD *))(*(_QWORD *)v89 + 80LL))(
          v89,
          sub_1803F6040,
          v110);
        goto LABEL_64;
      }
    }
LABEL_66:
    *(_QWORD *)(a1 + 384) = v11;
    goto LABEL_67;
  }
  sub_1800E45D0(retaddr, 136LL, "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp", (unsigned int)v18);
LABEL_67:
  v47 = *(_QWORD *)(a1 + 376);
  if ( v47 )
  {
    v48 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v47 + 24LL);
    if ( v48 == sub_18007A000 )
      sub_18007A000(*(_QWORD *)(a1 + 376), (unsigned int *)&v112, 0, 0LL);
    else
      v48(*(_QWORD *)(a1 + 376), (unsigned int *)&v112, 0, 0LL);
  }
  if ( !v1 )
    return;
  v49 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v1 + 32LL);
  if ( (char *)v49 == (char *)sub_180099880 )
  {
    v50 = *(_QWORD *)(v1 + 32);
    v49 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v50 + 32LL);
    if ( (char *)v49 == (char *)sub_18007C380 )
    {
      v51 = *(_QWORD *)v50;
      --*(_DWORD *)(v50 + 116);
      v49 = *(void (__fastcall **)(__int64, char))(v51 + 40);
      if ( v49 == sub_18007CE00 )
      {
        if ( !*(_DWORD *)(v50 + 116) )
        {
          v57 = *(_QWORD *)(v50 + 16);
          if ( v57 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v57 + 24LL))(*(_QWORD *)(v50 + 16));
            v58 = 0LL;
            *(_OWORD *)(v50 + 128) = xmmword_1805EE448;
            v59 = *(HTHUMBNAIL **)(v50 + 80);
            v60 = *(_QWORD *)(v50 + 88);
            v61 = (unsigned __int64)(8 * v60 + 7) >> 3;
            if ( v59 > &v59[v60] )
              v61 = 0LL;
            if ( v61 )
            {
              do
              {
                DwmUnregisterThumbnail(*v59);
                ++v58;
                ++v59;
              }
              while ( v58 != v61 );
            }
            v62 = *(void **)(v50 + 80);
            if ( v62 )
            {
              CoTaskMemFree(v62);
              *(_QWORD *)(v50 + 80) = 0LL;
            }
            *(_QWORD *)(v50 + 88) = 0LL;
            *(_QWORD *)(v50 + 104) = 0LL;
          }
        }
        goto LABEL_75;
      }
    }
    v90 = v50;
  }
  else
  {
    v90 = v1;
  }
  v49(v90, 0);
LABEL_75:
  v52 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL);
  if ( v52 != sub_1800887E0 )
  {
LABEL_162:
    v52((volatile signed __int32 *)v1);
    return;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF) == 1 )
  {
    v86 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 136LL);
    if ( (char *)v86 == (char *)sub_1800998D0 )
      sub_1800998D0(v1, 1LL);
    else
      v86(v1, 1LL);
    v1 = qword_18075FC18;
    if ( qword_18075FC18 )
    {
      v52 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      goto LABEL_162;
    }
  }
}
