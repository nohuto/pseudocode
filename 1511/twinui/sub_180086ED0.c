/*
 * XREFs of sub_180086ED0 @ 0x180086ED0
 * Callers:
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FEC04 @ 0x1800FEC04 (sub_1800FEC04.c)
 *     sub_1800FECF0 @ 0x1800FECF0 (sub_1800FECF0.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     GetLocaleInfoW @ 0x18014C492 (GetLocaleInfoW.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

void __fastcall sub_180086ED0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 (__fastcall *v7)(__int64, __int64 *); // r8
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  __int64 v9; // rsi
  __int64 (__fastcall *v10)(__int64); // rdi
  unsigned int v11; // edx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, unsigned int *, unsigned int, __int64); // rsi
  __int64 v14; // rdi
  int v15; // edx
  __int64 (__fastcall *v16)(__int64, unsigned int *, unsigned int, __int64); // rsi
  int v17; // r15d
  int v18; // edi
  int v19; // r9d
  int v20; // r8d
  int v21; // eax
  int v22; // edx
  int v23; // ecx
  int v24; // r8d
  __int64 v25; // rax
  int v26; // edi
  int v27; // r14d
  int v28; // r9d
  int v29; // esi
  int v30; // eax
  int v31; // edi
  int v32; // r15d
  LANGID ThreadUILanguage; // ax
  __int64 v34; // rdi
  __int64 (__fastcall *v35)(__int64, int *); // rsi
  __int64 (__fastcall *v36)(__int64, int *, unsigned int, __int64); // rsi
  __int64 v37; // rdi
  __int64 (__fastcall *v38)(__int64, unsigned int *, unsigned int, __int64); // rsi
  __int64 v39; // rdi
  __int64 (__fastcall *v40)(__int64, int *); // rsi
  __int64 (__fastcall *v41)(__int64, int *, unsigned int, __int64); // rsi
  void (__fastcall *v42)(__int64, char); // rdi
  __int64 v43; // rsi
  __int64 v44; // rax
  void (__fastcall *v45)(__int64); // rdi
  __int64 *v46; // r15
  __int64 v47; // rsi
  __int64 v48; // r14
  __int64 v49; // rsi
  __int64 (__fastcall ***v50)(_QWORD, void *, volatile signed __int32 **); // r14
  __int64 (__fastcall *v51)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64); // rdi
  __int64 v52; // rsi
  int v53; // eax
  int v54; // edi
  __int64 v55; // r14
  volatile signed __int32 *v56; // r15
  void *v57; // rax
  __int64 v58; // r14
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  __int64 v62; // r9
  int v63; // edi
  void (__fastcall *v64)(__int64); // rdi
  __int64 v65; // rax
  void (__fastcall *v66)(__int64); // rdi
  __int64 (__fastcall *v67)(); // rdi
  __int64 v68; // rcx
  volatile signed __int32 **v69; // r8
  __int64 v70; // rcx
  volatile signed __int32 **v71; // r8
  volatile signed __int32 *v72; // r14
  __int64 (__fastcall **v73)(); // rax
  __int64 (__fastcall *v74)(); // r14
  volatile signed __int32 *v75; // r14
  __int64 (__fastcall *v76)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v77; // rdi
  __int64 (__fastcall *v78)(__int64, __int64 *); // r14
  __int64 v79; // r15
  __int64 (__fastcall *v80)(__int64); // r14
  __int64 v81; // r14
  void (__fastcall *v82)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *); // r15
  void (__fastcall *v83)(__int64, char); // r14
  volatile signed __int32 *v84; // r15
  __int64 v85; // rax
  void (__fastcall *v86)(volatile signed __int32 *); // r14
  __int64 v87; // rax
  __int64 v88; // rdx
  __int64 v89; // r14
  __int64 v90; // r15
  HTHUMBNAIL *v91; // r14
  __int64 v92; // rax
  unsigned __int64 v93; // rdi
  void *v94; // rcx
  __int64 v95; // rcx
  volatile signed __int32 *v96; // r9
  __int64 v97; // r14
  __int64 v98; // rdx
  __int64 v99; // rax
  unsigned __int64 v100; // r14
  void *v101; // rcx
  __int64 (__fastcall *v102)(); // rdi
  __int64 (__fastcall *v103)(); // rdi
  __int64 (__fastcall *v104)(); // rdi
  __int64 v105; // r15
  __int64 v106; // r14
  __int64 v107; // r15
  void *v108; // r8
  _QWORD *v109; // rdi
  int (__fastcall *v110)(_QWORD *, void *); // r15
  __int64 v111; // rdx
  _QWORD *v112; // rdx
  void *v113; // r8
  _QWORD *v114; // rdi
  int (__fastcall *v115)(_QWORD *, void *); // r14
  __int64 v116; // rdx
  _QWORD *v117; // rdx
  void *v118; // r15
  _QWORD *v119; // rdi
  __int64 v120; // rdx
  _QWORD *v121; // rdx
  HTHUMBNAIL *v122; // rsi
  __int64 i; // rdi
  __int64 (__fastcall *v124)(_QWORD, _QWORD); // rdi
  __int64 v125; // rcx
  void (__fastcall *v126)(volatile signed __int32 *, __int64); // r14
  __int64 v127; // rcx
  void (__fastcall *v128)(volatile signed __int32 *, __int64); // r14
  void (__fastcall *v129)(__int64, __int64); // rdi
  __int64 v130; // rcx
  int v131; // edx
  __int64 v132; // r9
  volatile signed __int32 *v133; // rcx
  volatile signed __int32 *v134; // rcx
  __int64 v135; // rcx
  __int64 nDenominator; // [rsp+30h] [rbp-D0h]
  void (__fastcall *nDenominatora)(volatile signed __int32 *); // [rsp+30h] [rbp-D0h]
  void *nDenominatorb; // [rsp+30h] [rbp-D0h]
  void *nDenominatorc; // [rsp+30h] [rbp-D0h]
  int (__fastcall *nDenominatord)(_QWORD *, void *); // [rsp+30h] [rbp-D0h]
  int nDenominator_4; // [rsp+34h] [rbp-CCh]
  int v142; // [rsp+40h] [rbp-C0h]
  int v143; // [rsp+50h] [rbp-B0h]
  __int64 *v144; // [rsp+50h] [rbp-B0h]
  volatile signed __int32 *v145; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v146; // [rsp+68h] [rbp-98h]
  __int64 v147; // [rsp+70h] [rbp-90h]
  __int64 v148; // [rsp+78h] [rbp-88h] BYREF
  volatile signed __int32 *v149; // [rsp+80h] [rbp-80h]
  __int64 v150; // [rsp+88h] [rbp-78h] BYREF
  void *v151; // [rsp+90h] [rbp-70h] BYREF
  WCHAR LCData[4]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v153[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v154; // [rsp+C0h] [rbp-40h]
  __int128 v155; // [rsp+D0h] [rbp-30h]
  __int128 v156; // [rsp+E0h] [rbp-20h]
  __int128 v157; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v158; // [rsp+100h] [rbp+0h] BYREF
  __int64 v159; // [rsp+110h] [rbp+10h] BYREF
  int v160; // [rsp+118h] [rbp+18h]
  int v161; // [rsp+11Ch] [rbp+1Ch]
  unsigned int v162[4]; // [rsp+120h] [rbp+20h] BYREF
  __int128 v163; // [rsp+130h] [rbp+30h] BYREF
  int v164; // [rsp+140h] [rbp+40h] BYREF
  __int64 v165; // [rsp+144h] [rbp+44h]
  __int64 v166; // [rsp+14Ch] [rbp+4Ch]
  __int64 v167; // [rsp+154h] [rbp+54h]
  __int64 v168; // [rsp+15Ch] [rbp+5Ch]
  int v169; // [rsp+164h] [rbp+64h]
  _QWORD v170[5]; // [rsp+168h] [rbp+68h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v3 = *(_QWORD *)(a1 + 552);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 8LL))(*(_QWORD *)(a1 + 552));
  v153[1] = v3;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  v153[2] = 0LL;
  v7 = sub_18007D060;
  if ( !v3 )
    goto LABEL_11;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 24LL);
  if ( (char *)v8 == (char *)sub_180099830 )
  {
    v9 = *(_QWORD *)(v3 + 32);
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL);
    if ( v8 == sub_18007D060 )
    {
      if ( ++*(_DWORD *)(v9 + 116) == 1 )
      {
        v87 = *(_QWORD *)(v9 + 16);
        v150 = v87;
        if ( v87 )
        {
          if ( *(_QWORD *)(v9 + 24) )
          {
            v164 = 0;
            v165 = 0LL;
            v166 = 0LL;
            v167 = 0LL;
            v168 = 0LL;
            v169 = 0;
            (*(void (__fastcall **)(__int64, int *, __int64 (__fastcall *)(__int64, __int64 *), __int64 (__fastcall *)(_QWORD, _QWORD)))(*(_QWORD *)v87 + 40LL))(
              v150,
              &v164,
              sub_18007D060,
              sub_1800998D0);
            *(double *)(v9 + 120) = (double)SHIDWORD(v168) / (double)SHIDWORD(v167);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v9 + 24) + 72LL))(
              *(_QWORD *)(v9 + 24),
              v88,
              0LL);
          }
        }
      }
      goto LABEL_9;
    }
    v130 = *(_QWORD *)(v3 + 32);
  }
  else
  {
    v130 = v3;
  }
  ((void (__fastcall *)(__int64, __int128 *, __int64 (__fastcall *)(__int64, __int64 *), __int64 (__fastcall *)(_QWORD, _QWORD)))v8)(
    v130,
    &xmmword_1805EE448,
    sub_18007D060,
    sub_1800998D0);
LABEL_9:
  v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
  if ( v10 != sub_1800887E0 )
  {
    v125 = v3;
    goto LABEL_184;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 12), 0xFFFFFFFF) == 1 )
  {
    v124 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 136LL);
    if ( v124 == sub_1800998D0 )
      sub_1800998D0(v3, 1LL);
    else
      ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(__int64, __int64 *), __int64 (__fastcall *)(_QWORD, _QWORD)))v124)(
        v3,
        1LL,
        v7,
        sub_1800998D0);
    if ( qword_18075FC18 )
    {
      v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
      v125 = qword_18075FC18;
LABEL_184:
      v10(v125);
    }
  }
LABEL_11:
  v11 = *(_DWORD *)(a1 + 52);
  v12 = *(_QWORD *)(a1 + 80);
  v162[0] = *(_DWORD *)(a1 + 48);
  v162[2] = v162[0] + 1;
  v162[1] = v11;
  v162[3] = v11 + 1;
  v13 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v12 + 24LL);
  if ( v13 == sub_18007A000 )
    sub_18007A000(v12, v162, a2, a3);
  else
    v13(v12, v162, a2, a3);
  v14 = *(_QWORD *)(a1 + 608);
  v15 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  v161 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52);
  v160 = v15;
  v159 = 0LL;
  v16 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v14 + 24LL);
  if ( v16 == sub_18007A000 )
    sub_18007A000(v14, (unsigned int *)&v159, 0, 0LL);
  else
    v16(v14, (unsigned int *)&v159, 0, 0LL);
  v17 = *(_DWORD *)(a1 + 352);
  v18 = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48) - *(_DWORD *)(a1 + 356);
  v19 = *(_DWORD *)(a1 + 60) - *(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 364);
  v20 = *(_DWORD *)(a1 + 324);
  LODWORD(v146) = *(_DWORD *)(a1 + 56) - *(_DWORD *)(a1 + 48);
  DWORD1(v154) = *(_DWORD *)(a1 + 360);
  v21 = v18 - *(_DWORD *)(a1 + 412);
  *((_QWORD *)&v154 + 1) = __PAIR64__(v19, v18);
  v22 = v21 - *(_DWORD *)(a1 + 424);
  v157 = 0LL;
  LODWORD(v154) = v17;
  v155 = v154;
  DWORD1(v155) = *(_DWORD *)(a1 + 416) + DWORD1(v154);
  HIDWORD(v155) = *(_DWORD *)(a1 + 428) + DWORD1(v155);
  v23 = *(_DWORD *)(a1 + 376) + DWORD1(v154);
  v24 = v23 + v20;
  v156 = v154;
  v158 = 0uLL;
  v163 = 0uLL;
  LODWORD(v147) = v21;
  DWORD2(v155) = v21;
  v143 = v22;
  LODWORD(v155) = v22;
  DWORD1(v156) = v23;
  HIDWORD(v156) = v24;
  if ( *(_QWORD *)(a1 + 584) )
    DWORD2(v156) = v22;
  v25 = *(_QWORD *)(a1 + 640);
  v26 = v18 - v17;
  v27 = v24 + *(_DWORD *)(a1 + 380);
  v28 = v19 - v27;
  if ( (double)(int)v25 / (double)SHIDWORD(v25) < (double)v26 / (double)v28 )
  {
    if ( SHIDWORD(v25) >= v28 )
    {
      nDenominator_4 = v28;
      v29 = MulDiv(v28, v25, SHIDWORD(v25));
      goto LABEL_20;
    }
    goto LABEL_149;
  }
  if ( (int)v25 < v26 )
  {
LABEL_149:
    nDenominator_4 = HIDWORD(v25);
    v29 = v25;
    goto LABEL_20;
  }
  v29 = v26;
  nDenominator_4 = MulDiv(v26, SHIDWORD(v25), v25);
LABEL_20:
  DWORD1(v154) = v27;
  v30 = (v26 - v29) / 2;
  v31 = v30 + v17;
  HIDWORD(v154) = v27 + nDenominator_4;
  LODWORD(v154) = v30 + v17;
  v32 = v30 + v29 + v17;
  DWORD2(v154) = v32;
  ThreadUILanguage = GetThreadUILanguage();
  if ( GetLocaleInfoW(ThreadUILanguage, 0x20000070u, LCData, 2) > 0 && *(_DWORD *)LCData == 1 )
  {
    LODWORD(v155) = (_DWORD)v146 - v147;
    DWORD2(v155) = (_DWORD)v146 - v143;
    LODWORD(v154) = (_DWORD)v146 - v32;
    v131 = (_DWORD)v146 - v156;
    LODWORD(v156) = (_DWORD)v146 - DWORD2(v156);
    DWORD2(v156) = v131;
    DWORD2(v154) = (_DWORD)v146 - v31;
  }
  v34 = *(_QWORD *)(a1 + 584);
  v158 = v155;
  v163 = v154;
  v157 = v156;
  if ( v34 )
  {
    v35 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v34 + 104LL);
    if ( v35 == sub_18006B340 )
    {
      v36 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v34 + 512LL);
      if ( v36 == sub_1800661E0 )
        sub_1800661E0(v34, (int *)&v158, 0, 0LL);
      else
        v36(v34, (int *)&v158, 0, 0LL);
    }
    else
    {
      v35(v34, (int *)&v158);
    }
  }
  if ( *(_QWORD *)(a1 + 616) != __PAIR64__(HIDWORD(v157) - DWORD1(v157), DWORD2(v157) - (int)v157) )
  {
    v46 = (__int64 *)(a1 + 600);
    LODWORD(v147) = DWORD2(v157) - v157;
    v47 = *(_QWORD *)(a1 + 600);
    HIDWORD(v147) = HIDWORD(v157) - DWORD1(v157);
    if ( v47 )
    {
      *v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    }
    v48 = *v46;
    v49 = *(_QWORD *)(a1 + 552);
    nDenominator = v49;
    if ( *v46 )
    {
      *v46 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    }
    v50 = *(__int64 (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(a1 + 80);
    v51 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64))(*(_QWORD *)v49 + 72LL);
    if ( v51 == sub_18009A2D0 )
    {
      v52 = v147;
      v153[0] = v147;
      *v46 = 0LL;
      v145 = 0LL;
      if ( !v50 )
      {
        v55 = nDenominator;
        sub_180007414((_QWORD *)(nDenominator + 16));
        v146 = *(volatile signed __int32 **)(nDenominator + 16);
        v145 = v146;
LABEL_51:
        v144 = *(__int64 **)(v55 + 32);
        *v46 = 0LL;
        v56 = 0LL;
        v149 = 0LL;
        v148 = 0LL;
        v57 = operator new(0x250uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v151 = v57;
        v58 = (__int64)v57;
        if ( !v57 )
        {
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v151);
          sub_180008184(&v148);
          v63 = -2147024882;
          v142 = -2147024882;
          goto LABEL_73;
        }
        sub_180076E80((__int64)v57);
        *(_DWORD *)(v59 + 572) = 1;
        *(_QWORD *)v59 = &off_1805EEEC8;
        *(_QWORD *)(v59 + 16) = &off_1805EEDA0;
        *(_QWORD *)(v59 + 24) = off_1805EE928;
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
        v151 = 0LL;
        *(_QWORD *)v58 = off_1805EEA30;
        *(_QWORD *)(v58 + 16) = off_1805EE948;
        *(_QWORD *)(v58 + 24) = off_1805EE928;
        *(_QWORD *)(v58 + 576) = 0LL;
        *(_QWORD *)(v58 + 584) = v52;
        *(_BYTE *)(v58 + 424) = 1;
        v60 = *v144;
        v148 = v58;
        v61 = (*(__int64 (__fastcall **)(__int64 *))(v60 + 80))(v144);
        LOBYTE(v62) = 1;
        v142 = sub_1800FEC04(v58, v61, v153, v62);
        v63 = v142;
        if ( v142 < 0
          || (v142 = sub_18007B850((_QWORD *)v58, v153, v146, (__int64)v144, nDenominator), v63 = v142, v142 < 0) )
        {
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v151);
          sub_180008184(&v148);
LABEL_62:
          if ( v63 < 0 )
            goto LABEL_70;
          v67 = **(__int64 (__fastcall ***)())v56;
          if ( v67 != sub_180096FC0 )
          {
            v63 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, __int64))v67)(
                    v56,
                    &unk_1805EE458,
                    a1 + 600);
            v142 = v63;
            goto LABEL_70;
          }
          *(_QWORD *)(a1 + 600) = 0LL;
          if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
          {
            *v69 = v56;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v56 + 8LL))(v56);
            v63 = 0;
            v142 = 0;
            goto LABEL_70;
          }
          if ( (unsigned int)sub_180095C50(v68, &unk_1805EECC0) )
          {
            *v71 = v56;
            v63 = 0;
          }
          else
          {
            if ( (unsigned int)sub_180095C50(v70, v70) )
            {
              *v71 = v96;
              v63 = 0;
              v142 = 0;
LABEL_68:
              v72 = *v71;
              nDenominatora = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v71 + 8LL);
              if ( (char *)nDenominatora == (char *)sub_180096DC0 )
              {
                _InterlockedIncrement(v72 + 143);
                v56 = v149;
              }
              else
              {
                nDenominatora(v72);
              }
LABEL_70:
              if ( !v56 )
                goto LABEL_73;
              v73 = *(__int64 (__fastcall ***)())v56;
              v149 = 0LL;
              v74 = v73[2];
              if ( (char *)v74 != (char *)sub_180096DE0 )
              {
                ((void (__fastcall *)(volatile signed __int32 *))v74)(v56);
                goto LABEL_73;
              }
              if ( _InterlockedExchangeAdd(v56 + 143, 0xFFFFFFFF) != 1 )
                goto LABEL_73;
              v103 = *(__int64 (__fastcall **)())(*(_QWORD *)v56 + 56LL);
              if ( v103 == sub_18009BF80 )
                goto LABEL_125;
              if ( v103 == sub_1800FEB80 )
              {
                v106 = *((_QWORD *)v56 + 72);
                if ( !v106 )
                {
LABEL_125:
                  *((_DWORD *)v56 + 143) = -1073741823;
                  sub_180077060(v56);
                  operator delete((void *)v56);
LABEL_126:
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                  v63 = v142;
LABEL_73:
                  if ( v63 < 0 )
                    sub_1800E45D0(
                      retaddr,
                      73LL,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                      (unsigned int)v63);
                  v75 = v145;
                  if ( !v145 )
                    goto LABEL_78;
                  v145 = 0LL;
                  v76 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 16LL);
                  if ( (char *)v76 != (char *)sub_180096DE0 )
                    goto LABEL_134;
                  if ( _InterlockedExchangeAdd(v75 + 143, 0xFFFFFFFF) != 1 )
                  {
LABEL_78:
                    v54 = v142;
                    goto LABEL_79;
                  }
                  v104 = *(__int64 (__fastcall **)())(*(_QWORD *)v75 + 56LL);
                  if ( v104 == sub_18009BF80 )
                    goto LABEL_131;
                  if ( v104 == sub_1800FEB80 )
                  {
                    v107 = *((_QWORD *)v75 + 72);
                    if ( v107 )
                    {
                      *((_QWORD *)v75 + 72) = 0LL;
LABEL_146:
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v107 + 16LL))(v107);
                    }
                  }
                  else
                  {
                    if ( v104 != sub_1800FF2B0 )
                    {
                      if ( (char *)v104 == (char *)sub_18012BA00 )
                        sub_18012BA00(v75, 1LL);
                      else
                        ((void (__fastcall *)(volatile signed __int32 *, __int64))v104)(v75, 1LL);
                      goto LABEL_132;
                    }
                    v118 = (void *)*((_QWORD *)v75 + 74);
                    *(_QWORD *)v75 = off_1805F9E80;
                    *((_QWORD *)v75 + 2) = off_1805F9D98;
                    *((_QWORD *)v75 + 3) = off_1805EE928;
                    if ( v118 )
                    {
                      v119 = (_QWORD *)*((_QWORD *)v75 + 55);
                      nDenominatord = *(int (__fastcall **)(_QWORD *, void *))(*v119 + 120LL);
                      if ( nDenominatord == sub_18007CFB0 )
                      {
                        v120 = v119[11];
                        if ( v120 == v119[13] && (int)sub_180123E40(v119 + 10, v120 + 1) < 0 )
                        {
                          DwmUnregisterThumbnail(v118);
                        }
                        else
                        {
                          v121 = (_QWORD *)(v119[10] + 8 * v119[11]++);
                          if ( v121 )
                            *v121 = v118;
                        }
                      }
                      else
                      {
                        nDenominatord(v119, v118);
                      }
                      *((_QWORD *)v75 + 74) = 0LL;
                    }
                    v107 = *((_QWORD *)v75 + 76);
                    if ( v107 )
                    {
                      *((_QWORD *)v75 + 76) = 0LL;
                      goto LABEL_146;
                    }
                  }
LABEL_131:
                  *((_DWORD *)v75 + 143) = -1073741823;
                  sub_180077060(v75);
                  operator delete((void *)v75);
LABEL_132:
                  v75 = (volatile signed __int32 *)qword_18075FC18;
                  if ( !qword_18075FC18 )
                    goto LABEL_78;
                  v76 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_134:
                  v76(v75);
                  goto LABEL_78;
                }
                *((_QWORD *)v56 + 72) = 0LL;
LABEL_142:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v106 + 16LL))(v106);
                goto LABEL_125;
              }
              if ( v103 != sub_1800FF2B0 )
              {
                if ( (char *)v103 == (char *)sub_18012BA00 )
                  sub_18012BA00(v56, 1LL);
                else
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v103)(v56, 1LL);
                goto LABEL_126;
              }
              v113 = (void *)*((_QWORD *)v56 + 74);
              *(_QWORD *)v56 = off_1805F9E80;
              *((_QWORD *)v56 + 2) = off_1805F9D98;
              *((_QWORD *)v56 + 3) = off_1805EE928;
              nDenominatorc = v113;
              if ( !v113 )
              {
LABEL_166:
                v106 = *((_QWORD *)v56 + 76);
                if ( !v106 )
                  goto LABEL_125;
                *((_QWORD *)v56 + 76) = 0LL;
                goto LABEL_142;
              }
              v114 = (_QWORD *)*((_QWORD *)v56 + 55);
              v115 = *(int (__fastcall **)(_QWORD *, void *))(*v114 + 120LL);
              if ( v115 == sub_18007CFB0 )
              {
                v116 = v114[11];
                if ( v116 != v114[13] )
                  goto LABEL_163;
                if ( (int)sub_180123E40(v114 + 10, v116 + 1) >= 0 )
                {
                  v113 = nDenominatorc;
LABEL_163:
                  v117 = (_QWORD *)(v114[10] + 8 * v114[11]++);
                  if ( v117 )
                    *v117 = v113;
                  goto LABEL_165;
                }
                DwmUnregisterThumbnail(nDenominatorc);
              }
              else
              {
                v115(*((_QWORD **)v56 + 55), v113);
              }
LABEL_165:
              *((_QWORD *)v56 + 74) = 0LL;
              goto LABEL_166;
            }
            if ( (unsigned int)sub_180095C50(v95, &unk_1806B1248) )
            {
              v63 = 0;
              *v71 = (volatile signed __int32 *)(v132 + 8);
            }
            else
            {
              v63 = -2147467262;
            }
          }
          v142 = v63;
          if ( v63 < 0 )
            goto LABEL_70;
          goto LABEL_68;
        }
        v64 = *(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 8LL);
        if ( (char *)v64 == (char *)sub_180096DC0 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v58 + 572));
          v58 = v148;
        }
        else
        {
          v64(v58);
        }
        v65 = *(_QWORD *)v58;
        v56 = (volatile signed __int32 *)v58;
        v149 = (volatile signed __int32 *)v58;
        v148 = 0LL;
        v66 = *(void (__fastcall **)(__int64))(v65 + 16);
        if ( (char *)v66 != (char *)sub_180096DE0 )
        {
          v66(v58);
          goto LABEL_61;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 572), 0xFFFFFFFF) != 1 )
        {
LABEL_60:
          v56 = v149;
LABEL_61:
          v63 = 0;
          v142 = 0;
          goto LABEL_62;
        }
        v102 = *(__int64 (__fastcall **)())(*(_QWORD *)v58 + 56LL);
        if ( v102 == sub_18009BF80 )
          goto LABEL_121;
        if ( v102 == sub_1800FEB80 )
        {
          v105 = *(_QWORD *)(v58 + 576);
          if ( !v105 )
          {
LABEL_121:
            *(_DWORD *)(v58 + 572) = -1073741823;
            sub_180077060((_QWORD *)v58);
            operator delete((void *)v58);
            goto LABEL_122;
          }
          *(_QWORD *)(v58 + 576) = 0LL;
LABEL_138:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 16LL))(v105);
          goto LABEL_121;
        }
        if ( v102 != sub_1800FF2B0 )
        {
          if ( (char *)v102 == (char *)sub_18012BA00 )
            sub_18012BA00(v58, 1LL);
          else
            ((void (__fastcall *)(__int64, __int64))v102)(v58, 1LL);
LABEL_122:
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          goto LABEL_60;
        }
        v108 = *(void **)(v58 + 592);
        *(_QWORD *)v58 = off_1805F9E80;
        *(_QWORD *)(v58 + 16) = off_1805F9D98;
        *(_QWORD *)(v58 + 24) = off_1805EE928;
        nDenominatorb = v108;
        if ( !v108 )
        {
LABEL_157:
          v105 = *(_QWORD *)(v58 + 608);
          if ( !v105 )
            goto LABEL_121;
          *(_QWORD *)(v58 + 608) = 0LL;
          goto LABEL_138;
        }
        v109 = *(_QWORD **)(v58 + 440);
        v110 = *(int (__fastcall **)(_QWORD *, void *))(*v109 + 120LL);
        if ( v110 == sub_18007CFB0 )
        {
          v111 = v109[11];
          if ( v111 != v109[13] )
            goto LABEL_154;
          if ( (int)sub_180123E40(v109 + 10, v111 + 1) >= 0 )
          {
            v108 = nDenominatorb;
LABEL_154:
            v112 = (_QWORD *)(v109[10] + 8 * v109[11]++);
            if ( v112 )
              *v112 = v108;
            goto LABEL_156;
          }
          DwmUnregisterThumbnail(nDenominatorb);
        }
        else
        {
          v110(*(_QWORD **)(v58 + 440), v108);
        }
LABEL_156:
        *(_QWORD *)(v58 + 592) = 0LL;
        goto LABEL_157;
      }
      v53 = (**v50)(v50, &unk_1805EECC0, &v145);
      v54 = v53;
      if ( v53 >= 0 )
      {
        v55 = nDenominator;
        v146 = v145;
        goto LABEL_51;
      }
      sub_1800E45D0(retaddr, 65LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v53);
      sub_18013F450(&v145);
    }
    else
    {
      v52 = v147;
      v54 = v51(nDenominator, v50, v147, 1LL, (__int64)&unk_1805EE458, a1 + 600);
    }
LABEL_79:
    if ( v54 < 0 )
    {
      sub_1800E45D0(retaddr, 440LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v54);
      goto LABEL_28;
    }
    v77 = *(volatile signed __int32 **)(a1 + 552);
    v146 = v77;
    if ( !v77 )
      goto LABEL_86;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 8LL))(v77);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 8LL))(v77);
    v78 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v77 + 24LL);
    if ( (char *)v78 == (char *)sub_180099830 )
    {
      v79 = *((_QWORD *)v77 + 4);
      v78 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v79 + 24LL);
      if ( v78 == sub_18007D060 )
      {
        if ( ++*(_DWORD *)(v79 + 116) == 1 )
        {
          v97 = *(_QWORD *)(v79 + 16);
          if ( v97 )
          {
            if ( *(_QWORD *)(v79 + 24) )
            {
              memset(v170, 0, sizeof(v170));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v97 + 40LL))(v97, v170);
              *(double *)(v79 + 120) = (double)SLODWORD(v170[4]) / (double)SLODWORD(v170[3]);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v79 + 24) + 72LL))(
                *(_QWORD *)(v79 + 24),
                v98,
                0LL);
            }
          }
        }
        goto LABEL_84;
      }
      v133 = (volatile signed __int32 *)*((_QWORD *)v77 + 4);
    }
    else
    {
      v133 = v77;
    }
    v78((__int64)v133, (__int64 *)&xmmword_1805EE448);
LABEL_84:
    v80 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL);
    if ( v80 != sub_1800887E0 )
    {
      v127 = (__int64)v77;
      goto LABEL_195;
    }
    if ( _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
    {
      v126 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v77 + 136LL);
      if ( (char *)v126 == (char *)sub_1800998D0 )
        sub_1800998D0(v77, 1LL);
      else
        v126(v77, 1LL);
      if ( qword_18075FC18 )
      {
        v80 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v127 = qword_18075FC18;
LABEL_195:
        v80(v127);
      }
    }
LABEL_86:
    v81 = *(_QWORD *)(a1 + 600);
    if ( v81 )
    {
      v150 = a1;
      v82 = *(void (__fastcall **)(__int64, __int64 (__fastcall *)(__int64, _QWORD *, __int64), __int64 *))(*(_QWORD *)v81 + 80LL);
      if ( (char *)v82 == (char *)sub_1800FECF0 )
        sub_1800FECF0(v81, sub_18005D390, &v150);
      else
        v82(v81, sub_18005D390, &v150);
    }
    if ( !v77 )
      goto LABEL_96;
    v83 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v77 + 32LL);
    if ( (char *)v83 == (char *)sub_180099880 )
    {
      v84 = (volatile signed __int32 *)*((_QWORD *)v77 + 4);
      v83 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v84 + 32LL);
      if ( (char *)v83 == (char *)sub_18007C380 )
      {
        v85 = *(_QWORD *)v84;
        --*((_DWORD *)v84 + 29);
        v83 = *(void (__fastcall **)(__int64, char))(v85 + 40);
        if ( v83 == sub_18007CE00 )
        {
          if ( !*((_DWORD *)v84 + 29) )
          {
            v99 = *((_QWORD *)v84 + 2);
            if ( v99 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v99 + 24LL))(v99);
              *((_OWORD *)v84 + 8) = xmmword_1805EE448;
              v100 = (unsigned __int64)(8LL * *((_QWORD *)v84 + 11) + 7) >> 3;
              if ( *((_QWORD *)v84 + 10) > (unsigned __int64)(*((_QWORD *)v84 + 10) + 8LL * *((_QWORD *)v84 + 11)) )
                v100 = 0LL;
              if ( v100 )
              {
                v122 = (HTHUMBNAIL *)*((_QWORD *)v84 + 10);
                for ( i = 0LL; i != v100; ++i )
                  DwmUnregisterThumbnail(*v122++);
                v77 = v146;
                v52 = v147;
              }
              v101 = (void *)*((_QWORD *)v84 + 10);
              if ( v101 )
              {
                CoTaskMemFree(v101);
                *((_QWORD *)v84 + 10) = 0LL;
              }
              *((_QWORD *)v84 + 11) = 0LL;
              *((_QWORD *)v84 + 13) = 0LL;
            }
          }
          goto LABEL_94;
        }
      }
      v134 = v84;
    }
    else
    {
      v134 = v77;
    }
    v83((__int64)v134, 0);
LABEL_94:
    v86 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v77 + 16LL);
    if ( (char *)v86 == (char *)sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd(v77 + 3, 0xFFFFFFFF) == 1 )
      {
        v128 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v77 + 136LL);
        if ( (char *)v128 == (char *)sub_1800998D0 )
          sub_1800998D0(v77, 1LL);
        else
          v128(v77, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v86(v77);
    }
LABEL_96:
    *(_QWORD *)(a1 + 616) = v52;
  }
LABEL_28:
  v37 = *(_QWORD *)(a1 + 600);
  if ( v37 )
  {
    v38 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v37 + 24LL);
    if ( v38 == sub_18007A000 )
      sub_18007A000(*(_QWORD *)(a1 + 600), (unsigned int *)&v157, 0, 0LL);
    else
      v38(*(_QWORD *)(a1 + 600), (unsigned int *)&v157, 0, 0LL);
  }
  v39 = *(_QWORD *)(a1 + 592);
  if ( v39 )
  {
    v40 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v39 + 104LL);
    if ( v40 == sub_18006B340 )
    {
      v41 = *(__int64 (__fastcall **)(__int64, int *, unsigned int, __int64))(*(_QWORD *)v39 + 512LL);
      if ( v41 == sub_1800661E0 )
        sub_1800661E0(*(_QWORD *)(a1 + 592), (int *)&v163, 0, 0LL);
      else
        v41(*(_QWORD *)(a1 + 592), (int *)&v163, 0, 0LL);
    }
    else
    {
      v40(*(_QWORD *)(a1 + 592), (int *)&v163);
    }
  }
  if ( v3 )
  {
    v42 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v42 == (char *)sub_180099880 )
    {
      v43 = *(_QWORD *)(v3 + 32);
      v42 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v43 + 32LL);
      if ( (char *)v42 == (char *)sub_18007C380 )
      {
        v44 = *(_QWORD *)v43;
        --*(_DWORD *)(v43 + 116);
        v42 = *(void (__fastcall **)(__int64, char))(v44 + 40);
        if ( v42 == sub_18007CE00 )
        {
          if ( !*(_DWORD *)(v43 + 116) )
          {
            v89 = *(_QWORD *)(v43 + 16);
            if ( v89 )
            {
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v89 + 24LL))(*(_QWORD *)(v43 + 16));
              v90 = 0LL;
              *(_OWORD *)(v43 + 128) = xmmword_1805EE448;
              v91 = *(HTHUMBNAIL **)(v43 + 80);
              v92 = *(_QWORD *)(v43 + 88);
              v93 = (unsigned __int64)(8 * v92 + 7) >> 3;
              if ( v91 > &v91[v92] )
                v93 = 0LL;
              if ( v93 )
              {
                do
                {
                  DwmUnregisterThumbnail(*v91);
                  ++v90;
                  ++v91;
                }
                while ( v90 != v93 );
              }
              v94 = *(void **)(v43 + 80);
              if ( v94 )
              {
                CoTaskMemFree(v94);
                *(_QWORD *)(v43 + 80) = 0LL;
              }
              *(_QWORD *)(v43 + 88) = 0LL;
              *(_QWORD *)(v43 + 104) = 0LL;
            }
          }
          goto LABEL_40;
        }
      }
      v135 = v43;
    }
    else
    {
      v135 = v3;
    }
    v42(v135, 0);
LABEL_40:
    v45 = *(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v45 == (char *)sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 12), 0xFFFFFFFF) == 1 )
      {
        v129 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 136LL);
        if ( (char *)v129 == (char *)sub_1800998D0 )
          sub_1800998D0(v3, 1LL);
        else
          v129(v3, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v45(v3);
    }
  }
}
