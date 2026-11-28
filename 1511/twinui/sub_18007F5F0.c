/*
 * XREFs of sub_18007F5F0 @ 0x18007F5F0
 * Callers:
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_1800788E0 @ 0x1800788E0 (sub_1800788E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FF39C @ 0x1800FF39C (sub_1800FF39C.c)
 *     sub_18011DF00 @ 0x18011DF00 (sub_18011DF00.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     unknown_libname_5 @ 0x18012C440 (unknown_libname_5.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801595FC @ 0x1801595FC (sub_1801595FC.c)
 *     sub_18015993C @ 0x18015993C (sub_18015993C.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

void __fastcall sub_18007F5F0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  __int64 v8; // rsi
  __int64 (__fastcall *v9)(__int64); // rdi
  unsigned int v10; // edx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, unsigned int *, unsigned int, __int64); // rsi
  int v13; // r15d
  __int64 v14; // r15
  double v15; // xmm7_8
  LONG v16; // eax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, unsigned int *, unsigned int, __int64); // rsi
  int v19; // eax
  int v20; // ecx
  bool v21; // zf
  __int64 **v22; // rsi
  __int64 v23; // rdi
  __int64 (__fastcall *v24)(__int64, unsigned int *, unsigned int, __int64); // rsi
  void (__fastcall *v25)(__int64, char); // rdi
  __int64 v26; // rsi
  __int64 v27; // rax
  void (__fastcall *v28)(__int64); // rdi
  _QWORD *v29; // rsi
  __int64 (__fastcall ***v30)(_QWORD, void *, HTHUMBNAIL *); // r14
  __int64 v31; // rax
  __int64 (__fastcall *v32)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rdi
  int v33; // eax
  volatile signed __int32 *v34; // rax
  volatile signed __int32 *v35; // r14
  _QWORD *v36; // rax
  volatile signed __int32 *v37; // rsi
  __int64 v38; // r15
  __int64 v39; // rcx
  int v40; // r9d
  void (__fastcall *v41)(volatile signed __int32 *); // rdi
  __int64 v42; // rax
  void (__fastcall *v43)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v44; // r9
  __int64 (__fastcall *v45)(); // rdi
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 (__fastcall *v48)(__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)); // rdi
  __int64 (__fastcall **v49)(); // rax
  __int64 (__fastcall *v50)(); // rdi
  __int64 v51; // rsi
  void (__fastcall *v52)(__int64); // rdi
  __int64 v53; // rdi
  __int64 (__fastcall *v54)(__int64, __int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)); // rsi
  int v55; // eax
  int v56; // ecx
  __int64 (__fastcall *v57)(__int64, unsigned int *, unsigned int, __int64); // rsi
  int v58; // eax
  __int64 (__fastcall ***v59)(_QWORD, void *, volatile signed __int32 **); // rsi
  __int64 (__fastcall ***v60)(_QWORD, void *, volatile signed __int32 **); // r14
  __int64 v61; // rdi
  __int64 *v62; // r14
  __int64 *v63; // r14
  __int64 v64; // r15
  __int64 *v65; // rax
  _QWORD *v66; // r15
  __int64 (__fastcall ***v67)(_QWORD, void *, volatile signed __int32 **); // r14
  __int64 (__fastcall *v68)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64); // rdi
  int v69; // eax
  int v70; // edi
  int (__fastcall *v71)(__int64 (__fastcall **)(), void *); // r14
  void *v72; // rax
  __int64 v73; // rax
  __int64 v74; // rcx
  __int64 v75; // r15
  __int64 v76; // rax
  __int64 v77; // r14
  __int64 v78; // rdi
  __int64 v79; // r8
  __int64 v80; // r14
  __int64 v81; // rax
  int v82; // r14d
  _QWORD *v83; // rdi
  __int64 v84; // r14
  int v85; // eax
  void (__fastcall *v86)(__int64); // rdi
  __int64 v87; // rax
  __int64 (__fastcall ***v88)(); // rdi
  void (__fastcall *v89)(__int64); // r14
  __int64 (__fastcall *v90)(); // r14
  __int64 v91; // rcx
  __int64 v92; // rcx
  int v93; // r14d
  void (__fastcall *v94)(__int64 *); // r15
  __int64 (__fastcall **v95)(); // rcx
  __int64 (__fastcall *v96)(); // r14
  int v97; // r15d
  volatile signed __int32 *v98; // r14
  __int64 (__fastcall *v99)(volatile signed __int32 *); // rdi
  __int64 v100; // rdx
  __int64 *v101; // rdi
  void (__fastcall *v102)(__int64 *); // rsi
  __int64 v103; // r14
  HTHUMBNAIL *v104; // r14
  __int64 v105; // rax
  unsigned __int64 v106; // rdi
  void *v107; // rcx
  __int64 v108; // rdi
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 (__fastcall ***v111)(_QWORD, void *, volatile signed __int32 **); // r8
  __int64 v112; // rcx
  __int64 *v113; // r8
  __int64 (__fastcall *v114)(); // rdi
  __int64 v115; // r14
  __int64 (__fastcall *v116)(); // rdi
  __int64 (__fastcall *v117)(); // rdi
  __int64 v118; // rcx
  __int64 (__fastcall *v119)(); // rdi
  __int64 (__fastcall *v120)(); // r14
  __int64 (__fastcall *v121)(); // rdi
  __int64 v122; // r14
  _QWORD *v123; // rsi
  __int64 v124; // r14
  __int64 (__fastcall **v125)(); // r14
  __int64 v126; // r15
  HTHUMBNAIL v127; // r8
  _QWORD *v128; // rdi
  int (__fastcall *v129)(_QWORD *, void *); // r14
  __int64 v130; // rdx
  _QWORD *v131; // rdx
  __int64 v132; // r14
  void *v133; // r15
  _QWORD *v134; // rdi
  int (__fastcall *v135)(_QWORD *, void *); // r14
  __int64 v136; // rdx
  _QWORD *v137; // rdx
  _QWORD *v138; // r8
  _QWORD *v139; // rdi
  int (__fastcall *v140)(_QWORD *, void *); // rsi
  __int64 v141; // rdx
  _QWORD *v142; // rdx
  HTHUMBNAIL v143; // r8
  _QWORD *v144; // rdi
  int (__fastcall *v145)(_QWORD *, void *); // r14
  __int64 v146; // rdx
  _QWORD *v147; // rdx
  __int64 (__fastcall **v148)(); // r14
  __int64 (__fastcall **v149)(); // r15
  void *v150; // r15
  __int64 (__fastcall **v151)(); // rdi
  __int64 (__fastcall *v152)(_QWORD, _QWORD); // rdi
  __int64 v153; // rcx
  void (__fastcall *v154)(__int64, __int64); // rdi
  __int64 v155; // rcx
  __int64 v156; // r8
  void *v157; // rcx
  __int64 v158; // r9
  __int64 v159; // rdx
  __int64 v160; // r8
  __int64 *v161; // r15
  __int64 v162; // rsi
  __int64 v163; // r14
  __int64 v164; // rdi
  int v165; // eax
  __int64 v166; // rcx
  int v167; // [rsp+48h] [rbp-C0h]
  HTHUMBNAIL hThumbnailId; // [rsp+50h] [rbp-B8h]
  HTHUMBNAIL hThumbnailIda; // [rsp+50h] [rbp-B8h]
  HTHUMBNAIL hThumbnailIdf; // [rsp+50h] [rbp-B8h]
  __int64 (__fastcall ***hThumbnailIdb)(); // [rsp+50h] [rbp-B8h]
  HTHUMBNAIL hThumbnailIdc; // [rsp+50h] [rbp-B8h]
  _QWORD *hThumbnailIdd; // [rsp+50h] [rbp-B8h]
  HTHUMBNAIL hThumbnailIde; // [rsp+50h] [rbp-B8h]
  __int64 (__fastcall ***v175[2])(_QWORD, void *, volatile signed __int32 **); // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v176; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v177; // [rsp+70h] [rbp-98h] BYREF
  __int64 v178; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v179; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v180; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v181; // [rsp+90h] [rbp-78h]
  int (__fastcall *v182)(__int64 (__fastcall **)(), void *); // [rsp+98h] [rbp-70h]
  __int64 (__fastcall ***v183)(); // [rsp+A0h] [rbp-68h]
  volatile signed __int32 *v184; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v185; // [rsp+B0h] [rbp-58h]
  __int64 v186; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v187; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v188; // [rsp+C8h] [rbp-40h]
  int v189; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD *v190; // [rsp+E0h] [rbp-28h] BYREF
  void *v191; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD *v192; // [rsp+F0h] [rbp-18h]
  int pvParam; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v194; // [rsp+FCh] [rbp-Ch]
  int v195; // [rsp+104h] [rbp-4h]
  void *v196; // [rsp+108h] [rbp+0h] BYREF
  HTHUMBNAIL v197; // [rsp+110h] [rbp+8h] BYREF
  __int64 (__fastcall **v198)(); // [rsp+118h] [rbp+10h] BYREF
  _QWORD v199[3]; // [rsp+120h] [rbp+18h] BYREF
  char v200[12]; // [rsp+138h] [rbp+30h] BYREF
  char v201[12]; // [rsp+144h] [rbp+3Ch] BYREF
  tagRECT rc; // [rsp+150h] [rbp+48h] BYREF
  unsigned int v203[4]; // [rsp+160h] [rbp+58h] BYREF
  _QWORD v204[2]; // [rsp+170h] [rbp+68h] BYREF
  __int64 v205; // [rsp+180h] [rbp+78h] BYREF
  int v206; // [rsp+188h] [rbp+80h]
  int v207; // [rsp+18Ch] [rbp+84h]
  _BYTE v208[24]; // [rsp+190h] [rbp+88h] BYREF
  __int64 v209; // [rsp+1A8h] [rbp+A0h]
  _BYTE v210[12]; // [rsp+1B0h] [rbp+A8h] BYREF
  char v211; // [rsp+1BCh] [rbp+B4h]
  _QWORD v212[5]; // [rsp+1C0h] [rbp+B8h] BYREF
  void *retaddr; // [rsp+250h] [rbp+148h]

  v3 = *(_QWORD *)(a1 + 216);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 216));
  v199[1] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v199[2] = 0LL;
  if ( !v3 )
    goto LABEL_11;
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v7 == (char *)sub_180099830 )
  {
    v8 = *(_QWORD *)(v3 + 32);
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 24LL);
    if ( v7 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v8 + 116) == 1 )
      {
        v108 = *(_QWORD *)(v8 + 16);
        v179 = (_QWORD *)v108;
        if ( v108 )
        {
          if ( *(_QWORD *)(v8 + 24) )
          {
            memset(v212, 0, sizeof(v212));
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*(_QWORD *)v108 + 40LL))(v179, v212);
            *(double *)(v8 + 120) = (double)SLODWORD(v212[4]) / (double)SLODWORD(v212[3]);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v8 + 24) + 72LL))(
              *(_QWORD *)(v8 + 24),
              v109,
              0LL);
          }
        }
      }
      goto LABEL_9;
    }
    v155 = *(_QWORD *)(v3 + 32);
  }
  else
  {
    v155 = v3;
  }
  ((void (__fastcall *)(__int64, __int128 *, __int64 (__fastcall *)(_QWORD, _QWORD)))v7)(
    v155,
    &xmmword_1805EE448,
    sub_1800998D0);
LABEL_9:
  v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
  if ( v9 != sub_1800887E0 )
  {
    v153 = v3;
    goto LABEL_278;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 12), 0xFFFFFFFF) == 1 )
  {
    v152 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 136LL);
    if ( v152 == sub_1800998D0 )
      sub_1800998D0(v3, 1LL);
    else
      ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(_QWORD, _QWORD)))v152)(v3, 1LL, sub_1800998D0);
    if ( qword_18075FC18 )
    {
      v9 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
      v153 = qword_18075FC18;
LABEL_278:
      v9(v153);
    }
  }
LABEL_11:
  v10 = *(_DWORD *)(a1 + 52);
  v11 = *(_QWORD *)(a1 + 80);
  v203[0] = *(_DWORD *)(a1 + 48);
  v203[2] = v203[0] + 1;
  v203[1] = v10;
  v203[3] = v10 + 1;
  v12 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v11 + 24LL);
  if ( v12 == sub_18007A000 )
    sub_18007A000(v11, v203, a2, a3);
  else
    v12(v11, v203, a2, a3);
  v13 = -2147024882;
  v167 = -2147024882;
  if ( *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) == *(_DWORD *)(a1 + 232)
    && *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) == *(_DWORD *)(a1 + 236) )
  {
    goto LABEL_15;
  }
  v29 = *(_QWORD **)(a1 + 216);
  v30 = *(__int64 (__fastcall ****)(_QWORD, void *, HTHUMBNAIL *))(a1 + 80);
  LODWORD(hThumbnailId) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  HIDWORD(hThumbnailId) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v175[0] = 0LL;
  v31 = *v29;
  v179 = v29;
  v32 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(v31 + 112);
  if ( v32 != sub_180099A10 )
  {
    v13 = v32(v29, v30, hThumbnailId, &unk_1805EE458, (__int64)v175);
    goto LABEL_66;
  }
  v197 = hThumbnailId;
  v175[0] = 0LL;
  v178 = 0LL;
  if ( v30 )
  {
    v33 = (**v30)(v30, &unk_1805EECC0, (HTHUMBNAIL *)&v178);
    v13 = v33;
    if ( v33 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        170LL,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (unsigned int)v33);
      sub_18013F450(&v178);
      goto LABEL_66;
    }
    LODWORD(hThumbnailIda) = v178;
    v13 = -2147024882;
  }
  else
  {
    v115 = v29[2];
    if ( v115 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v115 + 8LL))(v29[2]);
    hThumbnailIda = (HTHUMBNAIL)v29[2];
    v178 = (__int64)hThumbnailIda;
  }
  v34 = (volatile signed __int32 *)v29[4];
  v175[0] = 0LL;
  v35 = 0LL;
  v181 = 0LL;
  v184 = 0LL;
  v185 = v34;
  v36 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v190 = v36;
  v37 = (volatile signed __int32 *)v36;
  if ( v36 )
  {
    sub_180076E80((__int64)v36);
    v38 = qword_18075FC18;
    *(_QWORD *)v39 = &off_1805EEEC8;
    *(_QWORD *)(v39 + 16) = &off_1805EEDA0;
    *(_QWORD *)(v39 + 24) = off_1805EE928;
    *(_DWORD *)(v39 + 572) = 1;
    if ( v38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 8LL))(v38);
    v40 = (int)v185;
    *(_QWORD *)v37 = &off_1805EEE88;
    v184 = v37;
    *((_QWORD *)v37 + 2) = &off_1805EEDA0;
    v190 = 0LL;
    *((_QWORD *)v37 + 3) = off_1805EE928;
    v13 = sub_18009BFC0((_DWORD)v37, (unsigned int)&v197, (_DWORD)hThumbnailIda, v40, (__int64)v179);
    if ( v13 < 0 )
    {
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v190);
      sub_180008184((__int64 *)&v184);
      v44 = 0LL;
LABEL_50:
      if ( v13 < 0 )
        goto LABEL_58;
      v45 = **(__int64 (__fastcall ***)())v35;
      if ( v45 != sub_180096FC0 )
      {
        v13 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD))v45)(v35, &unk_1805EE458, v175);
LABEL_155:
        v44 = 0LL;
        goto LABEL_58;
      }
      v175[0] = 0LL;
      if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
      {
        v175[0] = (__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))v35;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
        v44 = 0LL;
        v13 = 0;
LABEL_58:
        if ( !v35 )
          goto LABEL_61;
        v49 = *(__int64 (__fastcall ***)())v35;
        v181 = v44;
        v50 = v49[2];
        if ( (char *)v50 != (char *)sub_180096DE0 )
        {
          v118 = (__int64)v35;
LABEL_177:
          ((void (__fastcall *)(__int64))v50)(v118);
          goto LABEL_61;
        }
        if ( _InterlockedExchangeAdd(v35 + 143, 0xFFFFFFFF) != 1 )
          goto LABEL_61;
        v117 = *(__int64 (__fastcall **)())(*(_QWORD *)v35 + 56LL);
        if ( v117 == sub_18009BF80 )
          goto LABEL_174;
        if ( v117 == sub_1800FEB80 )
        {
          v123 = (_QWORD *)*((_QWORD *)v35 + 72);
          if ( !v123 )
          {
LABEL_174:
            *((_DWORD *)v35 + 143) = -1073741823;
            sub_180077060(v35);
            operator delete((void *)v35);
LABEL_175:
            if ( !qword_18075FC18 )
              goto LABEL_61;
            v50 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
            v118 = qword_18075FC18;
            goto LABEL_177;
          }
          *((_QWORD *)v35 + 72) = v44;
LABEL_204:
          (*(void (__fastcall **)(_QWORD *))(*v123 + 16LL))(v123);
          goto LABEL_174;
        }
        if ( v117 != sub_1800FF2B0 )
        {
          if ( (char *)v117 == (char *)sub_18012BA00 )
            sub_18012BA00(v35, 1LL);
          else
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v117)(v35, 1LL);
          goto LABEL_175;
        }
        v138 = (_QWORD *)*((_QWORD *)v35 + 74);
        *(_QWORD *)v35 = off_1805F9E80;
        *((_QWORD *)v35 + 2) = off_1805F9D98;
        *((_QWORD *)v35 + 3) = off_1805EE928;
        hThumbnailIdd = v138;
        if ( !v138 )
        {
LABEL_247:
          v123 = (_QWORD *)*((_QWORD *)v35 + 76);
          if ( !v123 )
            goto LABEL_174;
          *((_QWORD *)v35 + 76) = v44;
          goto LABEL_204;
        }
        v139 = (_QWORD *)*((_QWORD *)v35 + 55);
        v140 = *(int (__fastcall **)(_QWORD *, void *))(*v139 + 120LL);
        if ( v140 == sub_18007CFB0 )
        {
          v141 = v139[11];
          if ( v141 != v139[13] )
            goto LABEL_244;
          if ( (int)sub_180123E40(v139 + 10, v141 + 1) >= 0 )
          {
            v138 = hThumbnailIdd;
            v44 = 0LL;
LABEL_244:
            v142 = (_QWORD *)(v139[10] + 8 * v139[11]++);
            if ( v142 )
              *v142 = v138;
            goto LABEL_246;
          }
          DwmUnregisterThumbnail(hThumbnailIdd);
        }
        else
        {
          v140(*((_QWORD **)v35 + 55), v138);
        }
        v44 = 0LL;
LABEL_246:
        *((_QWORD *)v35 + 74) = v44;
        goto LABEL_247;
      }
      if ( (unsigned int)sub_180095C50(v46, &unk_1805EECC0) )
      {
        v175[0] = (__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))v35;
        v13 = (int)v44;
      }
      else
      {
        if ( (unsigned int)sub_180095C50(v47, v47) )
        {
          v175[0] = v111;
          v13 = (int)v44;
LABEL_56:
          v48 = (__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)))(*v175[0])[1];
          if ( (char *)v48 == (char *)sub_180096DC0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v175[0] + 143);
            v35 = v181;
            goto LABEL_58;
          }
          v48(v175[0]);
          goto LABEL_155;
        }
        if ( (unsigned int)sub_180095C50(v110, &unk_1806B1248) )
        {
          v13 = (int)v44;
          v175[0] = (__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))(v156 + 8);
        }
        else
        {
          v13 = -2147467262;
        }
      }
      if ( v13 < 0 )
        goto LABEL_58;
      goto LABEL_56;
    }
    if ( v37 )
    {
      v41 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v37 + 8LL);
      if ( (char *)v41 == (char *)sub_180096DC0 )
      {
        _InterlockedIncrement(v37 + 143);
        v37 = v184;
      }
      else
      {
        v41(v37);
      }
    }
    v181 = v37;
    v35 = v37;
    if ( !v37 )
    {
LABEL_49:
      v44 = 0LL;
      v13 = 0;
      goto LABEL_50;
    }
    v42 = *(_QWORD *)v37;
    v184 = 0LL;
    v43 = *(void (__fastcall **)(volatile signed __int32 *))(v42 + 16);
    if ( (char *)v43 != (char *)sub_180096DE0 )
    {
      v43(v37);
      goto LABEL_49;
    }
    if ( _InterlockedExchangeAdd(v37 + 143, 0xFFFFFFFF) != 1 )
    {
LABEL_48:
      v35 = v181;
      goto LABEL_49;
    }
    v116 = *(__int64 (__fastcall **)())(*(_QWORD *)v37 + 56LL);
    if ( v116 == sub_18009BF80 )
      goto LABEL_170;
    if ( v116 == sub_1800FEB80 )
    {
      v122 = *((_QWORD *)v37 + 72);
      if ( v122 )
      {
        *((_QWORD *)v37 + 72) = 0LL;
LABEL_200:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v122 + 16LL))(v122);
      }
    }
    else
    {
      if ( v116 != sub_1800FF2B0 )
      {
        if ( (char *)v116 == (char *)sub_18012BA00 )
          sub_18012BA00(v37, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v116)(v37, 1LL);
LABEL_171:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_48;
      }
      v133 = (void *)*((_QWORD *)v37 + 74);
      *(_QWORD *)v37 = off_1805F9E80;
      *((_QWORD *)v37 + 2) = off_1805F9D98;
      *((_QWORD *)v37 + 3) = off_1805EE928;
      if ( v133 )
      {
        v134 = (_QWORD *)*((_QWORD *)v37 + 55);
        v135 = *(int (__fastcall **)(_QWORD *, void *))(*v134 + 120LL);
        if ( v135 == sub_18007CFB0 )
        {
          v136 = v134[11];
          if ( v136 == v134[13] && (int)sub_180123E40(v134 + 10, v136 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v133);
          }
          else
          {
            v137 = (_QWORD *)(v134[10] + 8 * v134[11]++);
            if ( v137 )
              *v137 = v133;
          }
        }
        else
        {
          v135(*((_QWORD **)v37 + 55), v133);
        }
        *((_QWORD *)v37 + 74) = 0LL;
      }
      v122 = *((_QWORD *)v37 + 76);
      if ( v122 )
      {
        *((_QWORD *)v37 + 76) = 0LL;
        goto LABEL_200;
      }
    }
LABEL_170:
    *((_DWORD *)v37 + 143) = -1073741823;
    sub_180077060(v37);
    operator delete((void *)v37);
    goto LABEL_171;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v190);
  sub_180008184((__int64 *)&v184);
LABEL_61:
  if ( v13 < 0 )
    sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v13);
  v51 = v178;
  if ( v178 )
  {
    v178 = 0LL;
    v52 = *(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL);
    if ( (char *)v52 == (char *)sub_180096DE0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 572), 0xFFFFFFFF) != 1 )
        goto LABEL_66;
      v114 = *(__int64 (__fastcall **)())(*(_QWORD *)v51 + 56LL);
      if ( v114 == sub_18009BF80 )
        goto LABEL_193;
      if ( v114 == sub_1800FEB80 )
      {
        v132 = *(_QWORD *)(v51 + 576);
        if ( !v132 )
          goto LABEL_193;
        *(_QWORD *)(v51 + 576) = 0LL;
        goto LABEL_230;
      }
      if ( v114 == sub_1800FF2B0 )
      {
        v127 = *(HTHUMBNAIL *)(v51 + 592);
        *(_QWORD *)v51 = off_1805F9E80;
        *(_QWORD *)(v51 + 16) = off_1805F9D98;
        *(_QWORD *)(v51 + 24) = off_1805EE928;
        hThumbnailIdc = v127;
        if ( !v127 )
        {
LABEL_228:
          v132 = *(_QWORD *)(v51 + 608);
          if ( !v132 )
          {
LABEL_193:
            *(_DWORD *)(v51 + 572) = -1073741823;
            sub_180077060((_QWORD *)v51);
            operator delete((void *)v51);
            goto LABEL_194;
          }
          *(_QWORD *)(v51 + 608) = 0LL;
LABEL_230:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v132 + 16LL))(v132);
          goto LABEL_193;
        }
        v128 = *(_QWORD **)(v51 + 440);
        v129 = *(int (__fastcall **)(_QWORD *, void *))(*v128 + 120LL);
        if ( v129 == sub_18007CFB0 )
        {
          v130 = v128[11];
          if ( v130 != v128[13] )
            goto LABEL_225;
          if ( (int)sub_180123E40(v128 + 10, v130 + 1) >= 0 )
          {
            v127 = hThumbnailIdc;
LABEL_225:
            v131 = (_QWORD *)(v128[10] + 8 * v128[11]++);
            if ( v131 )
              *v131 = v127;
            goto LABEL_227;
          }
          DwmUnregisterThumbnail(hThumbnailIdc);
        }
        else
        {
          v129(*(_QWORD **)(v51 + 440), v127);
        }
LABEL_227:
        *(_QWORD *)(v51 + 592) = 0LL;
        goto LABEL_228;
      }
      if ( (char *)v114 == (char *)sub_18012BA00 )
      {
        sub_18012BA00(v51, 1LL);
        goto LABEL_194;
      }
    }
    else
    {
      if ( (char *)v52 != (char *)sub_18011DF00 )
      {
LABEL_196:
        v52(v51);
        goto LABEL_66;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v51 + 20), 0xFFFFFFFF) != 1 )
        goto LABEL_66;
      v114 = *(__int64 (__fastcall **)())(*(_QWORD *)v51 + 40LL);
      if ( (char *)v114 == (char *)sub_18011DF80 )
      {
        sub_18011DF80(v51, 1LL);
LABEL_194:
        v51 = qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_66;
        v52 = *(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        goto LABEL_196;
      }
    }
    ((void (__fastcall *)(__int64, __int64))v114)(v51, 1LL);
    goto LABEL_194;
  }
LABEL_66:
  if ( v13 < 0 )
  {
    v157 = retaddr;
    v158 = (unsigned int)v13;
    v159 = 43LL;
LABEL_334:
    sub_1800E45D0(v157, v159, "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", v158);
    sub_180008184((__int64 *)v175);
LABEL_15:
    v14 = 0LL;
    goto LABEL_16;
  }
  v53 = *(_QWORD *)(a1 + 224);
  v54 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)))(*(_QWORD *)v53 + 184LL);
  if ( v54 == sub_1800788E0 )
    v55 = sub_1800788E0(v53, v175[0]);
  else
    v55 = v54(*(_QWORD *)(a1 + 224), v175[0]);
  if ( v55 < 0 )
  {
    v157 = retaddr;
    v158 = (unsigned int)v55;
    v159 = 45LL;
    goto LABEL_334;
  }
  v14 = 0LL;
  v56 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v207 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v206 = v56;
  v205 = 0LL;
  v57 = (__int64 (__fastcall *)(__int64, unsigned int *, unsigned int, __int64))(*v175[0])[3];
  if ( v57 == sub_18007A000 )
    v58 = sub_18007A000((__int64)v175[0], (unsigned int *)&v205, 0, 0LL);
  else
    v58 = v57((__int64)v175[0], (unsigned int *)&v205, 0, 0LL);
  if ( v58 < 0 )
  {
    sub_1800E45D0(retaddr, 47LL, "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", (unsigned int)v58);
    sub_180008184((__int64 *)v175);
  }
  else
  {
    v59 = v175[0];
    if ( *(__int64 (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 240) != v175[0] )
    {
      v60 = v175[0];
      if ( v175[0] )
      {
        (*((void (__fastcall **)(__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)))*v175[0] + 1))(v175[0]);
        v59 = v175[0];
      }
      v61 = *(_QWORD *)(a1 + 240);
      *(_QWORD *)(a1 + 240) = v60;
      if ( v61 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v61 + 16LL))(v61);
        v59 = v175[0];
      }
    }
    LODWORD(hThumbnailIdf) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
    HIDWORD(hThumbnailIdf) = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
    *(_QWORD *)(a1 + 232) = hThumbnailIdf;
    if ( v59 )
    {
      v175[0] = 0LL;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)))(*v59)[2])(v59);
    }
  }
LABEL_16:
  v15 = 1.0;
  GetMessageExtraInfo();
  if ( *(_DWORD *)(a1 + 88) == 1 && *(_DWORD *)(a1 + 92) == 1 && !*(_QWORD *)(a1 + 120) )
    v15 = *(double *)(a1 + 208);
  v16 = *(_DWORD *)(a1 + 236);
  rc.right = *(_DWORD *)(a1 + 232);
  *(_QWORD *)&rc.left = 0LL;
  rc.bottom = v16;
  InflateRect(&rc, (int)((double)rc.right * (1.0 - v15) * -0.5), (int)((double)v16 * (1.0 - v15) * -0.5));
  v17 = *(_QWORD *)(a1 + 240);
  v18 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v17 + 24LL);
  if ( v18 == sub_18007A000 )
    sub_18007A000(v17, (unsigned int *)&rc, 3u, 0LL);
  else
    ((void (__fastcall *)(_QWORD, tagRECT *, __int64))v18)(*(_QWORD *)(a1 + 240), &rc, 3LL);
  v19 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v20 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v21 = *(_BYTE *)(a1 + 64) == 0;
  v177 = __PAIR64__(v20, v19);
  if ( !v21 )
  {
    v22 = (__int64 **)(a1 + 568);
    if ( !*(_QWORD *)(a1 + 568) || v19 != *(_DWORD *)(a1 + 588) || v20 != *(_DWORD *)(a1 + 592) )
    {
      v62 = *v22;
      if ( *v22 )
      {
        *v22 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v62 + 16))(v62);
      }
      v63 = *v22;
      v64 = *(_QWORD *)(a1 + 552);
      v192 = *(_QWORD **)(a1 + 216);
      if ( v63 )
      {
        *v22 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v63 + 16))(v63);
      }
      v65 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v64 + 40LL))(v64);
      v66 = v192;
      v67 = *(__int64 (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 224);
      v179 = (_QWORD *)*v65;
      v68 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64))(*v192 + 64LL);
      if ( v68 != sub_18009AAD0 )
      {
        v70 = v68(v192, v67, v179, 0x40000000LL, (__int64)&v177, 0LL, (__int64)&unk_1805EE458, a1 + 568);
        goto LABEL_134;
      }
      *v22 = 0LL;
      v180 = 0LL;
      if ( v67 )
      {
        v69 = (**v67)(v67, &unk_1805EECC0, &v180);
        v70 = v69;
        if ( v69 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            37LL,
            "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
            (unsigned int)v69);
          sub_18013F450(&v180);
          goto LABEL_134;
        }
        v185 = v180;
      }
      else
      {
        sub_180007414(v66 + 2);
        v185 = (volatile signed __int32 *)v66[2];
        v180 = v185;
      }
      v199[0] = v177;
      *(_QWORD *)&v188 = v66[5];
      if ( (int)v177 <= 0 || SHIDWORD(v177) <= 0 )
        v176 = 0LL;
      else
        v176 = v199;
      v71 = (int (__fastcall *)(__int64 (__fastcall **)(), void *))v66[4];
      v182 = v71;
      hThumbnailIdb = 0LL;
      v183 = 0LL;
      *v22 = 0LL;
      v187 = 0LL;
      v72 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v191 = v72;
      if ( !v72 )
      {
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v191);
        sub_180008184(&v187);
        goto LABEL_128;
      }
      v73 = sub_1800FF39C(v72);
      v74 = *(_QWORD *)v71;
      v75 = v73;
      v191 = 0LL;
      v187 = v73;
      v76 = (*(__int64 (__fastcall **)(int (__fastcall *)(__int64 (__fastcall **)(), void *)))(v74 + 80))(v71);
      v77 = v76;
      if ( v76 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 8LL))(v76);
      v78 = *(_QWORD *)(v75 + 456);
      *(_QWORD *)(v75 + 456) = v77;
      if ( v78 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
        v22 = (__int64 **)(a1 + 568);
      }
      v79 = (__int64)v179;
      v80 = *(_QWORD *)(v75 + 456);
      *(_QWORD *)(v75 + 584) = v188;
      *(_QWORD *)(v75 + 576) = v79;
      *(_DWORD *)(v75 + 600) = 0x40000000;
      v81 = *(_QWORD *)(v75 + 128);
      *(_QWORD *)&v188 = v81;
      if ( v81 )
      {
        *(_QWORD *)(v75 + 128) = 0LL;
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v81 + 16LL))(v188);
      }
      v167 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v80 + 48LL))(v80, v75 + 128);
      v82 = v167;
      if ( v167 < 0 )
        goto LABEL_352;
      if ( v176 )
      {
        v186 = *v176;
      }
      else
      {
        v167 = dwmapi_162(*(_QWORD *)(v75 + 576), (*(_BYTE *)(v75 + 600) & 0x10) != 0, &v186);
        v82 = v167;
        if ( v167 < 0 )
          goto LABEL_352;
      }
      if ( *(_QWORD *)(v75 + 592) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v75 + 440) + 120LL))(
          *(_QWORD *)(v75 + 440),
          *(_QWORD *)(v75 + 592));
        v22 = (__int64 **)(a1 + 568);
        *(_QWORD *)(v75 + 592) = 0LL;
      }
      v83 = (_QWORD *)(v75 + 608);
      if ( *(_QWORD *)(v75 + 608) )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v75 + 128) + 136LL))(
          *(_QWORD *)(v75 + 128),
          *(_QWORD *)(v75 + 608));
        v22 = (__int64 **)(a1 + 568);
        v83 = (_QWORD *)(v75 + 608);
      }
      v84 = *v83;
      *(_QWORD *)v208 = 0LL;
      *(_QWORD *)&v208[16] = 0LL;
      memset(v210, 0, sizeof(v210));
      v209 = 0LL;
      v211 = 0;
      v85 = *(_DWORD *)(v75 + 600) | 9;
      *(_QWORD *)&v188 = 0LL;
      *(_DWORD *)v208 = v85;
      *((_QWORD *)&v188 + 1) = v186;
      *(_DWORD *)&v210[5] = 1;
      *(_OWORD *)&v208[4] = v188;
      if ( v84 )
      {
        *v83 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v84 + 16LL))(v84);
        v83 = (_QWORD *)(v75 + 608);
      }
      v167 = dwmapi_147(
               *(_QWORD *)(v75 + 584),
               *(_QWORD *)(v75 + 576),
               2LL,
               v208,
               *(_QWORD *)(v75 + 456),
               v83,
               v75 + 592);
      v82 = v167;
      if ( v167 >= 0 )
      {
        v82 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v75 + 128) + 128LL))(
                *(_QWORD *)(v75 + 128),
                *v83,
                1LL);
        v167 = v82;
        v22 = (__int64 **)(a1 + 568);
      }
      if ( v82 >= 0 )
      {
        v167 = sub_18007B850((_QWORD *)v75, &v186, v185, (__int64)v182, (__int64)v192);
        v82 = v167;
        if ( v167 >= 0 )
        {
          v86 = *(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 8LL);
          if ( (char *)v86 == (char *)sub_180096DC0 )
            _InterlockedIncrement((volatile signed __int32 *)(v75 + 572));
          else
            v86(v75);
          v87 = *(_QWORD *)v75;
          v88 = (__int64 (__fastcall ***)())v75;
          hThumbnailIdb = (__int64 (__fastcall ***)())v75;
          v183 = (__int64 (__fastcall ***)())v75;
          v187 = 0LL;
          v89 = *(void (__fastcall **)(__int64))(v87 + 16);
          if ( (char *)v89 != (char *)sub_180096DE0 )
          {
            v89(v75);
            goto LABEL_116;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 572), 0xFFFFFFFF) != 1 )
          {
LABEL_115:
            v88 = v183;
            hThumbnailIdb = v183;
LABEL_116:
            v82 = 0;
            v167 = 0;
            goto LABEL_117;
          }
          v119 = *(__int64 (__fastcall **)())(*(_QWORD *)v75 + 56LL);
          if ( v119 == sub_18009BF80 )
            goto LABEL_179;
          if ( v119 == sub_1800FEB80 )
          {
            v124 = *(_QWORD *)(v75 + 576);
            if ( !v124 )
            {
LABEL_179:
              *(_DWORD *)(v75 + 572) = -1073741823;
              sub_180077060((_QWORD *)v75);
              operator delete((void *)v75);
              goto LABEL_180;
            }
            *(_QWORD *)(v75 + 576) = 0LL;
LABEL_208:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v124 + 16LL))(v124);
            goto LABEL_179;
          }
          if ( v119 != sub_1800FF2B0 )
          {
            if ( (char *)v119 == (char *)sub_18012BA00 )
              sub_18012BA00(v75, 1LL);
            else
              ((void (__fastcall *)(__int64, __int64))v119)(v75, 1LL);
LABEL_180:
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
            goto LABEL_115;
          }
          v143 = *(HTHUMBNAIL *)(v75 + 592);
          *(_QWORD *)v75 = off_1805F9E80;
          *(_QWORD *)(v75 + 16) = off_1805F9D98;
          *(_QWORD *)(v75 + 24) = off_1805EE928;
          hThumbnailIde = v143;
          if ( !v143 )
          {
LABEL_256:
            v124 = *(_QWORD *)(v75 + 608);
            if ( !v124 )
              goto LABEL_179;
            *(_QWORD *)(v75 + 608) = 0LL;
            goto LABEL_208;
          }
          v144 = *(_QWORD **)(v75 + 440);
          v145 = *(int (__fastcall **)(_QWORD *, void *))(*v144 + 120LL);
          if ( v145 == sub_18007CFB0 )
          {
            v146 = v144[11];
            if ( v146 != v144[13] )
              goto LABEL_253;
            if ( (int)sub_180123E40(v144 + 10, v146 + 1) >= 0 )
            {
              v143 = hThumbnailIde;
LABEL_253:
              v147 = (_QWORD *)(v144[10] + 8 * v144[11]++);
              if ( v147 )
                *v147 = v143;
              goto LABEL_255;
            }
            DwmUnregisterThumbnail(hThumbnailIde);
          }
          else
          {
            v145(*(_QWORD **)(v75 + 440), v143);
          }
LABEL_255:
          *(_QWORD *)(v75 + 592) = 0LL;
          goto LABEL_256;
        }
      }
LABEL_352:
      Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v191);
      sub_180008184(&v187);
      v88 = 0LL;
LABEL_117:
      if ( v82 < 0 )
        goto LABEL_125;
      v90 = **v88;
      if ( v90 != sub_180096FC0 )
      {
        v167 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), void *, __int64 **))v90)(v88, &unk_1805EE458, v22);
        goto LABEL_125;
      }
      *v22 = 0LL;
      if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
      {
        *v22 = (__int64 *)v88;
        ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v88)[1])(hThumbnailIdb);
        v88 = hThumbnailIdb;
        v167 = 0;
        goto LABEL_125;
      }
      if ( (unsigned int)sub_180095C50(v91, &unk_1805EECC0) )
      {
        *v22 = (__int64 *)v88;
        v93 = 0;
      }
      else
      {
        if ( (unsigned int)sub_180095C50(v92, v92) )
        {
          *v22 = v113;
          v167 = 0;
LABEL_123:
          v94 = *(void (__fastcall **)(__int64 *))(**v22 + 8);
          if ( (char *)v94 == (char *)sub_180096DC0 )
          {
            _InterlockedIncrement((volatile signed __int32 *)*v22 + 143);
            v88 = v183;
            hThumbnailIdb = v183;
          }
          else
          {
            v94(*v22);
          }
LABEL_125:
          if ( !v88 )
            goto LABEL_128;
          v95 = *v88;
          v183 = 0LL;
          v96 = v95[2];
          if ( (char *)v96 != (char *)sub_180096DE0 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)()))v96)(v88);
            goto LABEL_128;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v88 + 143, 0xFFFFFFFF) != 1 )
            goto LABEL_128;
          v120 = (*v88)[7];
          if ( v120 == sub_18009BF80 )
            goto LABEL_183;
          if ( v120 == sub_1800FEB80 )
          {
            v125 = v88[72];
            if ( v125 )
            {
              v88[72] = 0LL;
LABEL_212:
              (*((void (__fastcall **)(__int64 (__fastcall **)()))*v125 + 2))(v125);
              v88 = hThumbnailIdb;
            }
          }
          else
          {
            if ( v120 != sub_1800FF2B0 )
            {
              if ( (char *)v120 == (char *)sub_18012BA00 )
                sub_18012BA00(v88, 1LL);
              else
                ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))v120)(v88, 1LL);
LABEL_184:
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_128:
              v97 = v167;
              if ( v167 < 0 )
                sub_1800E45D0(
                  retaddr,
                  53LL,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                  (unsigned int)v167);
              v98 = v180;
              if ( !v180 )
                goto LABEL_133;
              v180 = 0LL;
              v99 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v98 + 16LL);
              if ( (char *)v99 != (char *)sub_180096DE0 )
              {
                if ( (char *)v99 == (char *)sub_18011DF00 )
                {
                  sub_18011DF00(v98);
                  goto LABEL_133;
                }
                goto LABEL_191;
              }
              if ( _InterlockedExchangeAdd(v98 + 143, 0xFFFFFFFF) != 1 )
              {
LABEL_133:
                v70 = v97;
LABEL_134:
                v189 = v70;
                if ( v70 < 0 )
                {
                  sub_1801595FC(&v189);
                }
                else
                {
                  v21 = *v22 == 0LL;
                  *(_QWORD *)(a1 + 588) = v177;
                  if ( !v21 )
                  {
                    LOBYTE(v100) = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
                    if ( *(_DWORD *)(a1 + 88) == 1
                      && (*(_DWORD *)(a1 + 92) == 1 && !(unsigned __int8)unknown_libname_5(a1 + 120, v100)
                       || !(_BYTE)v100)
                      || (pvParam = 16, v194 = 0LL, v195 = 0, SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0))
                      && (v194 & 1) != 0 )
                    {
                      v161 = *v22;
                      v162 = **v22;
                      v163 = sub_180159990(a1, v201);
                      v164 = sub_18015993C(a1, v200);
                      v165 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v162 + 208))(v161, v164, v163);
                      if ( v165 < 0 )
                        sub_180145174(
                          retaddr,
                          244LL,
                          "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
                          (unsigned int)v165);
                    }
                    else
                    {
                      v101 = *v22;
                      v102 = *(void (__fastcall **)(__int64 *))(**v22 + 216);
                      if ( v102 == sub_180077AD0 )
                        sub_180077AD0(v101);
                      else
                        v102(v101);
                    }
                  }
                }
                v14 = 0LL;
                goto LABEL_23;
              }
              v121 = *(__int64 (__fastcall **)())(*(_QWORD *)v98 + 56LL);
              if ( v121 == sub_18009BF80 )
              {
                *((_DWORD *)v98 + 143) = -1073741823;
                sub_180077060(v98);
                operator delete((void *)v98);
LABEL_189:
                v98 = (volatile signed __int32 *)qword_18075FC18;
                if ( !qword_18075FC18 )
                  goto LABEL_133;
                v99 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_191:
                v99(v98);
                goto LABEL_133;
              }
              if ( v121 == sub_1800FEB80 )
              {
                v126 = *((_QWORD *)v98 + 72);
                if ( !v126 )
                {
LABEL_217:
                  *((_DWORD *)v98 + 143) = -1073741823;
                  sub_180077060(v98);
                  operator delete((void *)v98);
                  v97 = v167;
                  goto LABEL_189;
                }
                *((_QWORD *)v98 + 72) = 0LL;
              }
              else
              {
                if ( v121 != sub_1800FF2B0 )
                {
                  if ( (char *)v121 == (char *)sub_18012BA00 )
                    sub_18012BA00(v98, 1LL);
                  else
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v121)(v98, 1LL);
                  goto LABEL_189;
                }
                v150 = (void *)*((_QWORD *)v98 + 74);
                *(_QWORD *)v98 = off_1805F9E80;
                *((_QWORD *)v98 + 2) = off_1805F9D98;
                *((_QWORD *)v98 + 3) = off_1805EE928;
                if ( v150 )
                {
                  v151 = (__int64 (__fastcall **)())*((_QWORD *)v98 + 55);
                  v182 = (int (__fastcall *)(__int64 (__fastcall **)(), void *))*((_QWORD *)*v151 + 15);
                  if ( (char *)v182 == (char *)sub_18007CFB0 )
                  {
                    v196 = v150;
                    if ( (int)sub_180123FD8(v151 + 10, &v196) < 0 )
                      DwmUnregisterThumbnail(v150);
                  }
                  else
                  {
                    v182(v151, v150);
                  }
                  *((_QWORD *)v98 + 74) = 0LL;
                }
                v126 = *((_QWORD *)v98 + 76);
                if ( !v126 )
                  goto LABEL_217;
                *((_QWORD *)v98 + 76) = 0LL;
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v126 + 16LL))(v126);
              goto LABEL_217;
            }
            v148 = v88[74];
            *v88 = off_1805F9E80;
            v88[2] = off_1805F9D98;
            v88[3] = off_1805EE928;
            if ( v148 )
            {
              v149 = v88[55];
              v182 = (int (__fastcall *)(__int64 (__fastcall **)(), void *))*((_QWORD *)*v149 + 15);
              if ( (char *)v182 == (char *)sub_18007CFB0 )
              {
                v198 = v148;
                if ( (int)sub_180123FD8(v149 + 10, &v198) < 0 )
                  DwmUnregisterThumbnail(v148);
              }
              else
              {
                v182(v149, v148);
              }
              v88[74] = 0LL;
            }
            v125 = v88[76];
            if ( v125 )
            {
              v88[76] = 0LL;
              goto LABEL_212;
            }
          }
LABEL_183:
          *((_DWORD *)v88 + 143) = -1073741823;
          sub_180077060(v88);
          operator delete(v88);
          goto LABEL_184;
        }
        if ( (unsigned int)sub_180095C50(v112, &unk_1806B1248) )
        {
          v93 = 0;
          *v22 = (__int64 *)(v160 + 8);
        }
        else
        {
          v93 = -2147467262;
        }
      }
      v167 = v93;
      if ( v93 < 0 )
        goto LABEL_125;
      goto LABEL_123;
    }
  }
LABEL_23:
  v23 = *(_QWORD *)(a1 + 568);
  if ( v23 )
  {
    v204[1] = v177;
    v204[0] = 0LL;
    v24 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v23 + 24LL);
    if ( v24 == sub_18007A000 )
      sub_18007A000(v23, (unsigned int *)v204, 0, 0LL);
    else
      v24(v23, (unsigned int *)v204, 0, 0LL);
  }
  if ( v3 )
  {
    v25 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v25 == (char *)sub_180099880 )
    {
      v26 = *(_QWORD *)(v3 + 32);
      v25 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v26 + 32LL);
      if ( (char *)v25 == (char *)sub_18007C380 )
      {
        v27 = *(_QWORD *)v26;
        --*(_DWORD *)(v26 + 116);
        v25 = *(void (__fastcall **)(__int64, char))(v27 + 40);
        if ( v25 == sub_18007CE00 )
        {
          if ( !*(_DWORD *)(v26 + 116) )
          {
            v103 = *(_QWORD *)(v26 + 16);
            if ( v103 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v103 + 24LL))(*(_QWORD *)(v26 + 16));
              *(_OWORD *)(v26 + 128) = xmmword_1805EE448;
              v104 = *(HTHUMBNAIL **)(v26 + 80);
              v105 = *(_QWORD *)(v26 + 88);
              v106 = (unsigned __int64)(8 * v105 + 7) >> 3;
              if ( v104 > &v104[v105] )
                v106 = 0LL;
              if ( v106 )
              {
                do
                {
                  DwmUnregisterThumbnail(*v104);
                  ++v14;
                  ++v104;
                }
                while ( v14 != v106 );
              }
              v107 = *(void **)(v26 + 80);
              if ( v107 )
              {
                CoTaskMemFree(v107);
                *(_QWORD *)(v26 + 80) = 0LL;
              }
              *(_QWORD *)(v26 + 88) = 0LL;
              *(_QWORD *)(v26 + 104) = 0LL;
            }
          }
          goto LABEL_31;
        }
      }
      v166 = v26;
    }
    else
    {
      v166 = v3;
    }
    v25(v166, 0);
LABEL_31:
    v28 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v28 == (char *)sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 12), 0xFFFFFFFF) == 1 )
      {
        v154 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 136LL);
        if ( (char *)v154 == (char *)sub_1800998D0 )
          sub_1800998D0(v3, 1LL);
        else
          v154(v3, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v28(v3);
    }
  }
}
