/*
 * XREFs of sub_18007D3E0 @ 0x18007D3E0
 * Callers:
 *     sub_180081410 @ 0x180081410 (sub_180081410.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_18011EB44 @ 0x18011EB44 (sub_18011EB44.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18015892C @ 0x18015892C (sub_18015892C.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_18007D3E0(_QWORD *a1, __int128 *a2, __int64 a3, __int64 a4)
{
  __int128 *v5; // r13
  __int64 v7; // rbx
  __int64 v8; // rdi
  _QWORD *v9; // r12
  _QWORD *v10; // rsi
  volatile signed __int32 *v11; // r15
  __int64 (__fastcall *v12)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v13; // esi
  _QWORD *v14; // r12
  _QWORD *v15; // r15
  __int64 v16; // rdi
  __int64 (__fastcall ***v17)(_QWORD, void *, HTHUMBNAIL *); // rdi
  __int64 (__fastcall *v18)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v19; // eax
  __int64 v20; // rax
  volatile signed __int32 *v21; // r15
  _QWORD *v22; // rax
  volatile signed __int32 *v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // rcx
  int v26; // r9d
  void (__fastcall *v27)(volatile signed __int32 *); // rbx
  __int64 v28; // rax
  void (__fastcall *v29)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v30)(); // rbx
  volatile signed __int32 **v31; // r9
  volatile signed __int32 **v32; // r9
  void (__fastcall *v33)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v34)(); // rax
  __int64 (__fastcall *v35)(); // rbx
  __int64 v36; // rdi
  __int64 (__fastcall *v37)(); // rbx
  _QWORD *v38; // rdi
  volatile signed __int32 **v39; // r12
  __int64 v40; // rsi
  __int64 (__fastcall ***v41)(_QWORD, void *, HTHUMBNAIL *); // rsi
  __int64 (__fastcall *v42)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v43; // eax
  volatile signed __int32 *v44; // r15
  _QWORD *v45; // rax
  volatile signed __int32 *v46; // rdi
  __int64 v47; // rsi
  __int64 v48; // rcx
  int v49; // r9d
  void (__fastcall *v50)(volatile signed __int32 *); // rbx
  __int64 v51; // rax
  void (__fastcall *v52)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v53)(); // rbx
  void (__fastcall *v54)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v55)(); // rax
  __int64 (__fastcall *v56)(); // rbx
  __int64 v57; // rdi
  __int64 (__fastcall *v58)(); // rbx
  _QWORD *v59; // rcx
  __int64 v60; // rax
  __int128 v61; // xmm0
  __int64 v62; // rdi
  __int64 v63; // rbx
  __int64 v64; // rdi
  volatile signed __int32 *v65; // rax
  volatile signed __int32 *v66; // rdi
  __int64 v67; // rsi
  __int64 (__fastcall *v68)(); // r8
  __int64 v69; // rax
  __int64 (__fastcall *v70)(); // rdx
  _DWORD *(__fastcall *v71)(_DWORD *, char); // r9
  __int64 (__fastcall *v72)(volatile signed __int32 *); // rbx
  _DWORD *v73; // rsi
  __int64 v74; // rdi
  __int64 v75; // r13
  _QWORD *v76; // rdi
  _DWORD *v77; // rbx
  __int64 v78; // r15
  __int64 v79; // rax
  __int64 (__fastcall *v80)(volatile signed __int32 *); // rdi
  _DWORD *v81; // rcx
  signed __int32 v82; // eax
  unsigned int v83; // eax
  _QWORD *v84; // r15
  unsigned int v85; // edi
  __int64 (__fastcall *v86)(volatile signed __int32 *); // rdx
  __int64 v87; // rax
  __int64 (__fastcall *v88)(volatile signed __int32 *); // rbx
  _DWORD *v89; // rcx
  signed __int32 v90; // eax
  __int64 v91; // rax
  __int64 (__fastcall *v92)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v94; // r8
  volatile signed __int32 *v95; // r8
  __int64 v96; // rdi
  __int64 v97; // rax
  void *v98; // r12
  _QWORD *v99; // rax
  volatile signed __int32 *v100; // rdi
  __int64 v101; // r12
  __int64 v102; // rcx
  int v103; // r8d
  void (__fastcall *v104)(volatile signed __int32 *); // rbx
  __int64 v105; // rax
  void (__fastcall *v106)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v107)(); // rbx
  volatile signed __int32 *v108; // rbx
  void (__fastcall *v109)(_QWORD); // rdi
  __int64 (__fastcall **v110)(); // rax
  __int64 (__fastcall *v111)(); // rbx
  __int64 v112; // rdi
  __int64 (__fastcall *v113)(); // rbx
  __int64 (__fastcall *v114)(); // rbx
  __int64 v115; // r8
  __int64 (__fastcall *v116)(); // rbx
  __int64 (__fastcall *v117)(); // rbx
  __int64 v118; // rdi
  __int64 v119; // rsi
  __int64 (__fastcall *v120)(); // rbx
  __int64 (__fastcall *v121)(); // rdi
  __int64 (__fastcall *v122)(); // rbx
  __int64 v123; // rcx
  __int64 (__fastcall *v124)(); // rbx
  __int64 (__fastcall *v125)(); // rbx
  __int64 (__fastcall *v126)(); // rbx
  __int64 v127; // rcx
  __int64 (__fastcall *v128)(); // rbx
  __int64 (__fastcall *v129)(); // rbx
  __int64 v130; // rcx
  __int64 (__fastcall *v131)(); // rbx
  __int64 (__fastcall *v132)(); // rbx
  __int64 v133; // rcx
  __int64 v134; // rsi
  __int64 v135; // rdi
  __int64 v136; // rsi
  __int64 v137; // rdi
  __int64 v138; // rsi
  __int64 v139; // rdi
  void *v140; // r12
  _QWORD *v141; // rbx
  int (__fastcall *v142)(_QWORD *, void *); // r15
  __int64 v143; // rdx
  _QWORD *v144; // rdx
  __int64 v145; // r15
  void *v146; // r12
  _QWORD *v147; // rbx
  int (__fastcall *v148)(_QWORD *, void *); // r15
  __int64 v149; // rdx
  _QWORD *v150; // rdx
  __int64 v151; // r15
  void *v152; // r15
  __int64 v153; // rbx
  int (__fastcall *v154)(_QWORD *, void *); // r12
  __int64 v155; // r15
  void *v156; // r15
  _QWORD *v157; // rbx
  int (__fastcall *v158)(_QWORD *, void *); // rsi
  __int64 v159; // rdx
  _QWORD *v160; // rdx
  _QWORD *v161; // rbx
  int (__fastcall *v162)(_QWORD *, void *); // rdi
  __int64 v163; // rdx
  _QWORD *v164; // rdx
  void *v165; // r15
  _QWORD *v166; // rbx
  int (__fastcall *v167)(_QWORD *, void *); // rsi
  __int64 v168; // rdx
  _QWORD *v169; // rdx
  HTHUMBNAIL v170; // r8
  _QWORD *v171; // rbx
  int (__fastcall *v172)(_QWORD *, void *); // rdi
  __int64 v173; // rdx
  _QWORD *v174; // rdx
  void *v175; // rsi
  _QWORD *v176; // rbx
  int (__fastcall *v177)(_QWORD *, void *); // r15
  __int64 v178; // rdx
  _QWORD *v179; // rdx
  void *v180; // rbx
  __int64 v181; // rdi
  int (__fastcall *v182)(_QWORD *, void *); // r12
  __int64 v183; // r8
  __int64 v184; // rdx
  __int64 v185; // r8
  __int64 v186; // rax
  __int64 v187; // rax
  __int64 v188; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v189; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 *v190; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v191; // [rsp+48h] [rbp-B8h]
  volatile signed __int32 *v192; // [rsp+50h] [rbp-B0h]
  _QWORD *v193; // [rsp+58h] [rbp-A8h]
  _DWORD *v194; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v195; // [rsp+68h] [rbp-98h] BYREF
  volatile signed __int32 *v196; // [rsp+70h] [rbp-90h] BYREF
  _QWORD *v197; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v198; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v199; // [rsp+88h] [rbp-78h] BYREF
  __int64 v200; // [rsp+90h] [rbp-70h]
  _QWORD *v201; // [rsp+98h] [rbp-68h] BYREF
  volatile signed __int32 *v202; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v203; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v204; // [rsp+B0h] [rbp-50h] BYREF
  void *v205; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v206; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v207; // [rsp+C8h] [rbp-38h]
  __int64 v208; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v209; // [rsp+D8h] [rbp-28h]
  __int64 v210; // [rsp+E0h] [rbp-20h]
  _DWORD *v211; // [rsp+E8h] [rbp-18h]
  _QWORD v212[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v213; // [rsp+100h] [rbp+0h]
  void *retaddr; // [rsp+158h] [rbp+58h]
  HTHUMBNAIL hThumbnailId; // [rsp+168h] [rbp+68h]
  HTHUMBNAIL hThumbnailIda; // [rsp+168h] [rbp+68h]
  int hThumbnailIdb; // [rsp+168h] [rbp+68h]
  HTHUMBNAIL hThumbnailIdc; // [rsp+168h] [rbp+68h]
  __int64 v219; // [rsp+170h] [rbp+70h] BYREF
  __int64 v220; // [rsp+178h] [rbp+78h]

  v220 = a4;
  a1[26] = *((_QWORD *)a2 + 15);
  v5 = a2;
  if ( a1[27] != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v7 = a1[27];
    a1[27] = a3;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = a1[10];
  v9 = a1 + 10;
  v10 = (_QWORD *)a1[27];
  v11 = 0LL;
  if ( v8 )
  {
    *v9 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v12 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*v10 + 112LL);
  if ( v12 != sub_180099A10 )
  {
    v13 = v12(v10, 0LL, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 10));
    goto LABEL_10;
  }
  *v9 = 0LL;
  v96 = v10[2];
  v206 = 0x100000001LL;
  v200 = 0LL;
  if ( v96 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v96 + 8LL))(v96);
  v193 = (_QWORD *)v10[2];
  v200 = (__int64)v193;
  v97 = v10[4];
  *v9 = 0LL;
  v98 = 0LL;
  v191 = 0LL;
  v196 = 0LL;
  hThumbnailIdb = v97;
  v99 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v198 = v99;
  v100 = (volatile signed __int32 *)v99;
  if ( !v99 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v198);
    sub_180008184((__int64 *)&v196);
    v13 = -2147024882;
    goto LABEL_155;
  }
  sub_180076E80((__int64)v99);
  v101 = qword_18075FC18;
  *(_QWORD *)v102 = &off_1805EEEC8;
  *(_QWORD *)(v102 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v102 + 24) = off_1805EE928;
  *(_DWORD *)(v102 + 572) = 1;
  if ( v101 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v101 + 8LL))(v101);
  v103 = (int)v193;
  *(_QWORD *)v100 = &off_1805EEE88;
  v98 = 0LL;
  v196 = v100;
  *((_QWORD *)v100 + 2) = &off_1805EEDA0;
  v198 = 0LL;
  *((_QWORD *)v100 + 3) = off_1805EE928;
  v13 = sub_18009BFC0((_DWORD)v100, (unsigned int)&v206, v103, hThumbnailIdb, (__int64)v10);
  if ( v13 >= 0 )
  {
    if ( v100 )
    {
      v104 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v100 + 8LL);
      if ( (char *)v104 == (char *)sub_180096DC0 )
      {
        _InterlockedIncrement(v100 + 143);
        v100 = v196;
      }
      else
      {
        v104(v100);
      }
    }
    v191 = v100;
    v11 = v100;
    if ( !v100 )
      goto LABEL_143;
    v105 = *(_QWORD *)v100;
    v196 = 0LL;
    v106 = *(void (__fastcall **)(volatile signed __int32 *))(v105 + 16);
    if ( (char *)v106 != (char *)sub_180096DE0 )
    {
      v106(v100);
      goto LABEL_143;
    }
    if ( _InterlockedExchangeAdd(v100 + 143, 0xFFFFFFFF) != 1 )
    {
LABEL_142:
      v11 = v191;
LABEL_143:
      v13 = 0;
      goto LABEL_144;
    }
    v125 = *(__int64 (__fastcall **)())(*(_QWORD *)v100 + 56LL);
    if ( v125 == sub_18009BF80 )
      goto LABEL_207;
    if ( v125 == sub_1800FEB80 )
    {
      v134 = *((_QWORD *)v100 + 72);
      if ( v134 )
      {
        *((_QWORD *)v100 + 72) = 0LL;
LABEL_265:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v134 + 16LL))(v134);
      }
    }
    else
    {
      if ( v125 != sub_1800FF2B0 )
      {
        if ( (char *)v125 == (char *)sub_18012BA00 )
          sub_18012BA00(v100, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v125)(v100, 1LL);
LABEL_208:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_142;
      }
      v156 = (void *)*((_QWORD *)v100 + 74);
      *(_QWORD *)v100 = off_1805F9E80;
      *((_QWORD *)v100 + 2) = off_1805F9D98;
      *((_QWORD *)v100 + 3) = off_1805EE928;
      if ( v156 )
      {
        v157 = (_QWORD *)*((_QWORD *)v100 + 55);
        v158 = *(int (__fastcall **)(_QWORD *, void *))(*v157 + 120LL);
        if ( v158 == sub_18007CFB0 )
        {
          v159 = v157[11];
          if ( v159 == v157[13] && (int)sub_180123E40(v157 + 10, v159 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v156);
          }
          else
          {
            v160 = (_QWORD *)(v157[10] + 8 * v157[11]++);
            if ( v160 )
              *v160 = v156;
          }
        }
        else
        {
          v158(*((_QWORD **)v100 + 55), v156);
        }
        *((_QWORD *)v100 + 74) = 0LL;
      }
      v134 = *((_QWORD *)v100 + 76);
      if ( v134 )
      {
        *((_QWORD *)v100 + 76) = 0LL;
        goto LABEL_265;
      }
    }
LABEL_207:
    *((_DWORD *)v100 + 143) = -1073741823;
    sub_180077060(v100);
    operator delete((void *)v100);
    goto LABEL_208;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v198);
  sub_180008184((__int64 *)&v196);
LABEL_144:
  if ( v13 < 0 )
    goto LABEL_152;
  v107 = **(__int64 (__fastcall ***)())v11;
  if ( v107 != sub_180096FC0 )
  {
    v13 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD *))v107)(v11, &unk_1805EE458, a1 + 10);
    goto LABEL_152;
  }
  a1[10] = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
  {
    a1[10] = v11;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    v13 = 0;
    goto LABEL_152;
  }
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
  {
    a1[10] = v11;
    v13 = 0;
    goto LABEL_149;
  }
  if ( !(unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
  {
    if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1806B1248) )
    {
      v13 = 0;
      a1[10] = v183 + 8;
    }
    else
    {
      v13 = -2147467262;
    }
LABEL_149:
    if ( v13 < 0 )
      goto LABEL_152;
    goto LABEL_150;
  }
  a1[10] = v115;
  v13 = 0;
LABEL_150:
  v108 = (volatile signed __int32 *)a1[10];
  v109 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)v108 + 8LL);
  if ( (char *)v109 == (char *)sub_180096DC0 )
  {
    _InterlockedIncrement(v108 + 143);
    v11 = v191;
  }
  else
  {
    v109(a1[10]);
  }
LABEL_152:
  if ( !v11 )
    goto LABEL_155;
  v110 = *(__int64 (__fastcall ***)())v11;
  v191 = 0LL;
  v111 = v110[2];
  if ( (char *)v111 != (char *)sub_180096DE0 )
  {
    v127 = (__int64)v11;
    goto LABEL_214;
  }
  if ( _InterlockedExchangeAdd(v11 + 143, 0xFFFFFFFF) != 1 )
    goto LABEL_155;
  v126 = *(__int64 (__fastcall **)())(*(_QWORD *)v11 + 56LL);
  if ( v126 == sub_18009BF80 )
    goto LABEL_211;
  if ( v126 == sub_1800FEB80 )
  {
    v135 = *((_QWORD *)v11 + 72);
    if ( v135 )
    {
      *((_QWORD *)v11 + 72) = 0LL;
LABEL_269:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v135 + 16LL))(v135);
    }
  }
  else
  {
    if ( v126 != sub_1800FF2B0 )
    {
      if ( (char *)v126 == (char *)sub_18012BA00 )
        sub_18012BA00(v11, 1LL);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v126)(v11, 1LL);
      goto LABEL_212;
    }
    v98 = (void *)*((_QWORD *)v11 + 74);
    *(_QWORD *)v11 = off_1805F9E80;
    *((_QWORD *)v11 + 2) = off_1805F9D98;
    *((_QWORD *)v11 + 3) = off_1805EE928;
    if ( v98 )
    {
      v161 = (_QWORD *)*((_QWORD *)v11 + 55);
      v162 = *(int (__fastcall **)(_QWORD *, void *))(*v161 + 120LL);
      if ( v162 == sub_18007CFB0 )
      {
        v163 = v161[11];
        if ( v163 == v161[13] && (int)sub_180123E40(v161 + 10, v163 + 1) < 0 )
        {
          DwmUnregisterThumbnail(v98);
        }
        else
        {
          v164 = (_QWORD *)(v161[10] + 8 * v161[11]++);
          if ( v164 )
            *v164 = v98;
        }
      }
      else
      {
        v162(*((_QWORD **)v11 + 55), v98);
      }
      v98 = 0LL;
      *((_QWORD *)v11 + 74) = 0LL;
    }
    v135 = *((_QWORD *)v11 + 76);
    if ( v135 )
    {
      *((_QWORD *)v11 + 76) = v98;
      goto LABEL_269;
    }
  }
LABEL_211:
  *((_DWORD *)v11 + 143) = -1073741823;
  sub_180077060(v11);
  operator delete((void *)v11);
LABEL_212:
  if ( !qword_18075FC18 )
    goto LABEL_155;
  v111 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
  v127 = qword_18075FC18;
LABEL_214:
  ((void (__fastcall *)(__int64))v111)(v127);
LABEL_155:
  if ( v13 < 0 )
    sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v13);
  v112 = v200;
  if ( v200 )
  {
    v200 = (__int64)v98;
    v113 = *(__int64 (__fastcall **)())(*(_QWORD *)v112 + 16LL);
    if ( (char *)v113 == (char *)sub_180096DE0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v112 + 572), 0xFFFFFFFF) != 1 )
        goto LABEL_10;
      v114 = *(__int64 (__fastcall **)())(*(_QWORD *)v112 + 56LL);
      if ( v114 == sub_18009BF80 )
        goto LABEL_161;
      if ( v114 == sub_1800FEB80 )
      {
        v145 = *(_QWORD *)(v112 + 576);
        if ( !v145 )
          goto LABEL_161;
        *(_QWORD *)(v112 + 576) = v98;
LABEL_296:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v145 + 16LL))(v145);
LABEL_161:
        *(_DWORD *)(v112 + 572) = -1073741823;
        sub_180077060((_QWORD *)v112);
        operator delete((void *)v112);
LABEL_162:
        v112 = qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_10;
        v113 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
        goto LABEL_164;
      }
      if ( v114 == sub_1800FF2B0 )
      {
        v140 = *(void **)(v112 + 592);
        *(_QWORD *)v112 = off_1805F9E80;
        *(_QWORD *)(v112 + 16) = off_1805F9D98;
        *(_QWORD *)(v112 + 24) = off_1805EE928;
        if ( v140 )
        {
          v141 = *(_QWORD **)(v112 + 440);
          v142 = *(int (__fastcall **)(_QWORD *, void *))(*v141 + 120LL);
          if ( v142 == sub_18007CFB0 )
          {
            v143 = v141[11];
            if ( v143 == v141[13] && (int)sub_180123E40(v141 + 10, v143 + 1) < 0 )
            {
              DwmUnregisterThumbnail(v140);
            }
            else
            {
              v144 = (_QWORD *)(v141[10] + 8 * v141[11]++);
              if ( v144 )
                *v144 = v140;
            }
          }
          else
          {
            v142(*(_QWORD **)(v112 + 440), v140);
          }
          v140 = 0LL;
          *(_QWORD *)(v112 + 592) = 0LL;
        }
        v145 = *(_QWORD *)(v112 + 608);
        if ( !v145 )
          goto LABEL_161;
        *(_QWORD *)(v112 + 608) = v140;
        goto LABEL_296;
      }
      if ( (char *)v114 == (char *)sub_18012BA00 )
      {
        sub_18012BA00(v112, 1LL);
        goto LABEL_162;
      }
LABEL_424:
      ((void (__fastcall *)(__int64, __int64))v114)(v112, 1LL);
      goto LABEL_162;
    }
    if ( v113 != sub_18011DF00 )
    {
LABEL_164:
      ((void (__fastcall *)(__int64))v113)(v112);
      goto LABEL_10;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v112 + 20), 0xFFFFFFFF) == 1 )
    {
      v114 = *(__int64 (__fastcall **)())(*(_QWORD *)v112 + 40LL);
      if ( (char *)v114 == (char *)sub_18011DF80 )
      {
        sub_18011DF80(v112, 1LL);
        goto LABEL_162;
      }
      goto LABEL_424;
    }
  }
LABEL_10:
  if ( v13 < 0 )
  {
    v184 = 12LL;
LABEL_472:
    sub_1800E45D0(retaddr, v184, "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", (unsigned int)v13);
    sub_1800E45D0(
      retaddr,
      20LL,
      "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
      (unsigned int)v13);
    return (unsigned int)v13;
  }
  v14 = (_QWORD *)a1[27];
  v15 = a1 + 30;
  v16 = a1[30];
  if ( v16 )
  {
    *v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = (__int64 (__fastcall ***)(_QWORD, void *, HTHUMBNAIL *))a1[10];
  v18 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*v14 + 112LL);
  if ( v18 == sub_180099A10 )
  {
    v204 = 0x100000001LL;
    *v15 = 0LL;
    v219 = 0LL;
    if ( !v17 )
    {
      v118 = v14[2];
      if ( v118 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v118 + 8LL))(v14[2]);
      hThumbnailId = (HTHUMBNAIL)v14[2];
      v219 = (__int64)hThumbnailId;
LABEL_17:
      v20 = v14[4];
      *v15 = 0LL;
      v21 = 0LL;
      v193 = (_QWORD *)v20;
      v189 = 0LL;
      v195 = 0LL;
      v22 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v199 = v22;
      v23 = (volatile signed __int32 *)v22;
      if ( !v22 )
      {
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v199);
        sub_180008184((__int64 *)&v195);
        v13 = -2147024882;
        goto LABEL_40;
      }
      sub_180076E80((__int64)v22);
      v24 = qword_18075FC18;
      *(_QWORD *)v25 = &off_1805EEEC8;
      *(_QWORD *)(v25 + 16) = &off_1805EEDA0;
      *(_QWORD *)(v25 + 24) = off_1805EE928;
      *(_DWORD *)(v25 + 572) = 1;
      if ( v24 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
      v26 = (int)v193;
      *(_QWORD *)v23 = &off_1805EEE88;
      v195 = v23;
      *((_QWORD *)v23 + 2) = &off_1805EEDA0;
      *((_QWORD *)v23 + 3) = off_1805EE928;
      v199 = 0LL;
      v13 = sub_18009BFC0((_DWORD)v23, (unsigned int)&v204, (_DWORD)hThumbnailId, v26, (__int64)v14);
      if ( v13 < 0 )
      {
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v199);
        sub_180008184((__int64 *)&v195);
LABEL_29:
        if ( v13 < 0 )
          goto LABEL_37;
        v30 = **(__int64 (__fastcall ***)())v21;
        if ( v30 != sub_180096FC0 )
        {
          v13 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD *))v30)(v21, &unk_1805EE458, a1 + 30);
          goto LABEL_37;
        }
        a1[30] = 0LL;
        if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
        {
          *v31 = v21;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
          v13 = 0;
          goto LABEL_37;
        }
        if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
        {
          *v32 = v21;
          v13 = 0;
        }
        else
        {
          if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
          {
            *v32 = v94;
            v13 = 0;
LABEL_35:
            v33 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v32 + 8LL);
            if ( (char *)v33 == (char *)sub_180096DC0 )
            {
              _InterlockedIncrement(*v32 + 143);
              v21 = v189;
            }
            else
            {
              v33(*v32);
            }
LABEL_37:
            if ( !v21 )
              goto LABEL_40;
            v34 = *(__int64 (__fastcall ***)())v21;
            v189 = 0LL;
            v35 = v34[2];
            if ( (char *)v35 != (char *)sub_180096DE0 )
            {
              v130 = (__int64)v21;
              goto LABEL_224;
            }
            if ( _InterlockedExchangeAdd(v21 + 143, 0xFFFFFFFF) != 1 )
              goto LABEL_40;
            v129 = *(__int64 (__fastcall **)())(*(_QWORD *)v21 + 56LL);
            if ( v129 == sub_18009BF80 )
              goto LABEL_221;
            if ( v129 == sub_1800FEB80 )
            {
              v137 = *((_QWORD *)v21 + 72);
              if ( !v137 )
              {
LABEL_221:
                *((_DWORD *)v21 + 143) = -1073741823;
                sub_180077060(v21);
                operator delete((void *)v21);
LABEL_222:
                if ( !qword_18075FC18 )
                  goto LABEL_40;
                v35 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
                v130 = qword_18075FC18;
LABEL_224:
                ((void (__fastcall *)(__int64))v35)(v130);
LABEL_40:
                if ( v13 < 0 )
                  sub_1800E45D0(
                    retaddr,
                    177LL,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                    (unsigned int)v13);
                v36 = v219;
                if ( !v219 )
                  goto LABEL_45;
                v219 = 0LL;
                v37 = *(__int64 (__fastcall **)())(*(_QWORD *)v36 + 16LL);
                if ( (char *)v37 == (char *)sub_180096DE0 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 572), 0xFFFFFFFF) != 1 )
                  {
LABEL_45:
                    v15 = a1 + 30;
                    goto LABEL_46;
                  }
                  v116 = *(__int64 (__fastcall **)())(*(_QWORD *)v36 + 56LL);
                  if ( v116 == sub_18009BF80 )
                    goto LABEL_251;
                  if ( v116 == sub_1800FEB80 )
                  {
                    v151 = *(_QWORD *)(v36 + 576);
                    if ( !v151 )
                      goto LABEL_251;
                    *(_QWORD *)(v36 + 576) = 0LL;
LABEL_307:
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v151 + 16LL))(v151);
LABEL_251:
                    *(_DWORD *)(v36 + 572) = -1073741823;
                    sub_180077060((_QWORD *)v36);
                    operator delete((void *)v36);
                    goto LABEL_252;
                  }
                  if ( v116 == sub_1800FF2B0 )
                  {
                    v146 = *(void **)(v36 + 592);
                    *(_QWORD *)v36 = off_1805F9E80;
                    *(_QWORD *)(v36 + 16) = off_1805F9D98;
                    *(_QWORD *)(v36 + 24) = off_1805EE928;
                    if ( v146 )
                    {
                      v147 = *(_QWORD **)(v36 + 440);
                      v148 = *(int (__fastcall **)(_QWORD *, void *))(*v147 + 120LL);
                      if ( v148 == sub_18007CFB0 )
                      {
                        v149 = v147[11];
                        if ( v149 == v147[13] && (int)sub_180123E40(v147 + 10, v149 + 1) < 0 )
                        {
                          DwmUnregisterThumbnail(v146);
                        }
                        else
                        {
                          v150 = (_QWORD *)(v147[10] + 8 * v147[11]++);
                          if ( v150 )
                            *v150 = v146;
                        }
                      }
                      else
                      {
                        v148(*(_QWORD **)(v36 + 440), v146);
                      }
                      *(_QWORD *)(v36 + 592) = 0LL;
                    }
                    v151 = *(_QWORD *)(v36 + 608);
                    if ( !v151 )
                      goto LABEL_251;
                    *(_QWORD *)(v36 + 608) = 0LL;
                    goto LABEL_307;
                  }
                  if ( (char *)v116 == (char *)sub_18012BA00 )
                  {
                    sub_18012BA00(v36, 1LL);
                    goto LABEL_252;
                  }
                }
                else
                {
                  if ( v37 != sub_18011DF00 )
                    goto LABEL_254;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 20), 0xFFFFFFFF) != 1 )
                    goto LABEL_45;
                  v116 = *(__int64 (__fastcall **)())(*(_QWORD *)v36 + 40LL);
                  if ( (char *)v116 == (char *)sub_18011DF80 )
                  {
                    sub_18011DF80(v36, 1LL);
LABEL_252:
                    v36 = qword_18075FC18;
                    if ( !qword_18075FC18 )
                      goto LABEL_45;
                    v37 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_254:
                    ((void (__fastcall *)(__int64))v37)(v36);
                    goto LABEL_45;
                  }
                }
                ((void (__fastcall *)(__int64, __int64))v116)(v36, 1LL);
                goto LABEL_252;
              }
              *((_QWORD *)v21 + 72) = 0LL;
LABEL_277:
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 16LL))(v137);
              goto LABEL_221;
            }
            if ( v129 != sub_1800FF2B0 )
            {
              if ( (char *)v129 == (char *)sub_18012BA00 )
                sub_18012BA00(v21, 1LL);
              else
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v129)(v21, 1LL);
              goto LABEL_222;
            }
            v170 = (HTHUMBNAIL)*((_QWORD *)v21 + 74);
            *(_QWORD *)v21 = off_1805F9E80;
            *((_QWORD *)v21 + 2) = off_1805F9D98;
            *((_QWORD *)v21 + 3) = off_1805EE928;
            hThumbnailIdc = v170;
            if ( !v170 )
            {
LABEL_356:
              v137 = *((_QWORD *)v21 + 76);
              if ( !v137 )
                goto LABEL_221;
              *((_QWORD *)v21 + 76) = 0LL;
              goto LABEL_277;
            }
            v171 = (_QWORD *)*((_QWORD *)v21 + 55);
            v172 = *(int (__fastcall **)(_QWORD *, void *))(*v171 + 120LL);
            if ( v172 == sub_18007CFB0 )
            {
              v173 = v171[11];
              if ( v173 != v171[13] )
                goto LABEL_353;
              if ( (int)sub_180123E40(v171 + 10, v173 + 1) >= 0 )
              {
                v170 = hThumbnailIdc;
LABEL_353:
                v174 = (_QWORD *)(v171[10] + 8 * v171[11]++);
                if ( v174 )
                  *v174 = v170;
                goto LABEL_355;
              }
              DwmUnregisterThumbnail(hThumbnailIdc);
            }
            else
            {
              v172(*((_QWORD **)v21 + 55), v170);
            }
LABEL_355:
            *((_QWORD *)v21 + 74) = 0LL;
            goto LABEL_356;
          }
          if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1806B1248) )
          {
            v13 = 0;
            *v32 = (volatile signed __int32 *)(v185 + 8);
          }
          else
          {
            v13 = -2147467262;
          }
        }
        if ( v13 < 0 )
          goto LABEL_37;
        goto LABEL_35;
      }
      if ( v23 )
      {
        v27 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL);
        if ( (char *)v27 == (char *)sub_180096DC0 )
        {
          _InterlockedIncrement(v23 + 143);
          v23 = v195;
        }
        else
        {
          v27(v23);
        }
      }
      v189 = v23;
      v21 = v23;
      if ( !v23 )
      {
LABEL_28:
        v13 = 0;
        goto LABEL_29;
      }
      v28 = *(_QWORD *)v23;
      v195 = 0LL;
      v29 = *(void (__fastcall **)(volatile signed __int32 *))(v28 + 16);
      if ( (char *)v29 != (char *)sub_180096DE0 )
      {
        v29(v23);
        goto LABEL_28;
      }
      if ( _InterlockedExchangeAdd(v23 + 143, 0xFFFFFFFF) != 1 )
      {
LABEL_27:
        v21 = v189;
        goto LABEL_28;
      }
      v128 = *(__int64 (__fastcall **)())(*(_QWORD *)v23 + 56LL);
      if ( v128 == sub_18009BF80 )
        goto LABEL_217;
      if ( v128 == sub_1800FEB80 )
      {
        v136 = *((_QWORD *)v23 + 72);
        if ( v136 )
        {
          *((_QWORD *)v23 + 72) = 0LL;
LABEL_273:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
        }
      }
      else
      {
        if ( v128 != sub_1800FF2B0 )
        {
          if ( (char *)v128 == (char *)sub_18012BA00 )
            sub_18012BA00(v23, 1LL);
          else
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v128)(v23, 1LL);
LABEL_218:
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          goto LABEL_27;
        }
        v165 = (void *)*((_QWORD *)v23 + 74);
        *(_QWORD *)v23 = off_1805F9E80;
        *((_QWORD *)v23 + 2) = off_1805F9D98;
        *((_QWORD *)v23 + 3) = off_1805EE928;
        if ( v165 )
        {
          v166 = (_QWORD *)*((_QWORD *)v23 + 55);
          v167 = *(int (__fastcall **)(_QWORD *, void *))(*v166 + 120LL);
          if ( v167 == sub_18007CFB0 )
          {
            v168 = v166[11];
            if ( v168 == v166[13] && (int)sub_180123E40(v166 + 10, v168 + 1) < 0 )
            {
              DwmUnregisterThumbnail(v165);
            }
            else
            {
              v169 = (_QWORD *)(v166[10] + 8 * v166[11]++);
              if ( v169 )
                *v169 = v165;
            }
          }
          else
          {
            v167(*((_QWORD **)v23 + 55), v165);
          }
          *((_QWORD *)v23 + 74) = 0LL;
        }
        v136 = *((_QWORD *)v23 + 76);
        if ( v136 )
        {
          *((_QWORD *)v23 + 76) = 0LL;
          goto LABEL_273;
        }
      }
LABEL_217:
      *((_DWORD *)v23 + 143) = -1073741823;
      sub_180077060(v23);
      operator delete((void *)v23);
      goto LABEL_218;
    }
    v19 = (**v17)(v17, &unk_1805EECC0, (HTHUMBNAIL *)&v219);
    v13 = v19;
    if ( v19 >= 0 )
    {
      LODWORD(hThumbnailId) = v219;
      goto LABEL_17;
    }
    sub_1800E45D0(retaddr, 170LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v19);
    sub_18013F450(&v219);
  }
  else
  {
    v13 = v18(v14, a1[10], 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 30));
  }
LABEL_46:
  if ( v13 < 0 )
  {
    v184 = 13LL;
    goto LABEL_472;
  }
  v38 = (_QWORD *)a1[27];
  v39 = (volatile signed __int32 **)(a1 + 28);
  v40 = a1[28];
  v193 = v38;
  if ( v40 )
  {
    *v39 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 16LL))(v40);
  }
  v41 = (__int64 (__fastcall ***)(_QWORD, void *, HTHUMBNAIL *))*v15;
  v42 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*v38 + 112LL);
  if ( v42 != sub_180099A10 )
  {
    v13 = v42(v38, *v15, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 28));
    goto LABEL_81;
  }
  v208 = 0x100000001LL;
  *v39 = 0LL;
  v188 = 0LL;
  if ( v41 )
  {
    v43 = (**v41)(v41, &unk_1805EECC0, (HTHUMBNAIL *)&v188);
    v13 = v43;
    if ( v43 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        170LL,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (unsigned int)v43);
      sub_18013F450(&v188);
      goto LABEL_81;
    }
    LODWORD(hThumbnailIda) = v188;
  }
  else
  {
    v119 = v38[2];
    if ( v119 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v119 + 8LL))(v38[2]);
    hThumbnailIda = (HTHUMBNAIL)v38[2];
    v188 = (__int64)hThumbnailIda;
  }
  v44 = 0LL;
  v210 = v38[4];
  v192 = 0LL;
  v190 = 0LL;
  *v39 = 0LL;
  v45 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v201 = v45;
  v46 = (volatile signed __int32 *)v45;
  if ( !v45 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v201);
    sub_180008184((__int64 *)&v190);
    v13 = -2147024882;
    goto LABEL_76;
  }
  sub_180076E80((__int64)v45);
  v47 = qword_18075FC18;
  *(_QWORD *)v48 = &off_1805EEEC8;
  *(_QWORD *)(v48 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v48 + 24) = off_1805EE928;
  *(_DWORD *)(v48 + 572) = 1;
  if ( v47 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
  v49 = v210;
  *(_QWORD *)v46 = &off_1805EEE88;
  v190 = v46;
  *((_QWORD *)v46 + 2) = &off_1805EEDA0;
  *((_QWORD *)v46 + 3) = off_1805EE928;
  v201 = 0LL;
  v13 = sub_18009BFC0((_DWORD)v46, (unsigned int)&v208, (_DWORD)hThumbnailIda, v49, (__int64)v193);
  if ( v13 >= 0 )
  {
    if ( v46 )
    {
      v50 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v46 + 8LL);
      if ( (char *)v50 == (char *)sub_180096DC0 )
      {
        _InterlockedIncrement(v46 + 143);
        v46 = v190;
      }
      else
      {
        v50(v46);
      }
    }
    v192 = v46;
    v44 = v46;
    if ( !v46 )
      goto LABEL_64;
    v51 = *(_QWORD *)v46;
    v190 = 0LL;
    v52 = *(void (__fastcall **)(volatile signed __int32 *))(v51 + 16);
    if ( (char *)v52 != (char *)sub_180096DE0 )
    {
      v52(v46);
      goto LABEL_64;
    }
    if ( _InterlockedExchangeAdd(v46 + 143, 0xFFFFFFFF) != 1 )
    {
LABEL_63:
      v44 = v192;
LABEL_64:
      v13 = 0;
      goto LABEL_65;
    }
    v131 = *(__int64 (__fastcall **)())(*(_QWORD *)v46 + 56LL);
    if ( v131 == sub_18009BF80 )
      goto LABEL_227;
    if ( v131 == sub_1800FEB80 )
    {
      v138 = *((_QWORD *)v46 + 72);
      if ( v138 )
      {
        *((_QWORD *)v46 + 72) = 0LL;
LABEL_281:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 16LL))(v138);
      }
    }
    else
    {
      if ( v131 != sub_1800FF2B0 )
      {
        if ( (char *)v131 == (char *)sub_18012BA00 )
          sub_18012BA00(v46, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v131)(v46, 1LL);
LABEL_228:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_63;
      }
      v175 = (void *)*((_QWORD *)v46 + 74);
      *(_QWORD *)v46 = off_1805F9E80;
      *((_QWORD *)v46 + 2) = off_1805F9D98;
      *((_QWORD *)v46 + 3) = off_1805EE928;
      if ( v175 )
      {
        v176 = (_QWORD *)*((_QWORD *)v46 + 55);
        v177 = *(int (__fastcall **)(_QWORD *, void *))(*v176 + 120LL);
        if ( v177 == sub_18007CFB0 )
        {
          v178 = v176[11];
          if ( v178 == v176[13] && (int)sub_180123E40(v176 + 10, v178 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v175);
          }
          else
          {
            v179 = (_QWORD *)(v176[10] + 8 * v176[11]++);
            if ( v179 )
              *v179 = v175;
          }
        }
        else
        {
          v177(*((_QWORD **)v46 + 55), v175);
        }
        *((_QWORD *)v46 + 74) = 0LL;
      }
      v138 = *((_QWORD *)v46 + 76);
      if ( v138 )
      {
        *((_QWORD *)v46 + 76) = 0LL;
        goto LABEL_281;
      }
    }
LABEL_227:
    *((_DWORD *)v46 + 143) = -1073741823;
    sub_180077060(v46);
    operator delete((void *)v46);
    goto LABEL_228;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v201);
  sub_180008184((__int64 *)&v190);
LABEL_65:
  if ( v13 < 0 )
    goto LABEL_73;
  v53 = **(__int64 (__fastcall ***)())v44;
  if ( v53 != sub_180096FC0 )
  {
    v13 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD *))v53)(v44, &unk_1805EE458, a1 + 28);
    goto LABEL_73;
  }
  *v39 = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
  {
    *v39 = v44;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8LL))(v44);
    v13 = 0;
    goto LABEL_73;
  }
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
  {
    *v39 = v44;
    v13 = 0;
    goto LABEL_70;
  }
  if ( !(unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
  {
    v13 = sub_18015892C(v95 + 2, &unk_1805EE458, a1 + 28);
LABEL_70:
    if ( v13 < 0 )
      goto LABEL_73;
    goto LABEL_71;
  }
  *v39 = v95;
  v13 = 0;
LABEL_71:
  v54 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v39 + 8LL);
  if ( (char *)v54 == (char *)sub_180096DC0 )
  {
    _InterlockedIncrement(*v39 + 143);
    v44 = v192;
  }
  else
  {
    v54(*v39);
  }
LABEL_73:
  if ( !v44 )
    goto LABEL_76;
  v55 = *(__int64 (__fastcall ***)())v44;
  v192 = 0LL;
  v56 = v55[2];
  if ( (char *)v56 != (char *)sub_180096DE0 )
  {
    v133 = (__int64)v44;
    goto LABEL_234;
  }
  if ( _InterlockedExchangeAdd(v44 + 143, 0xFFFFFFFF) != 1 )
    goto LABEL_76;
  v132 = *(__int64 (__fastcall **)())(*(_QWORD *)v44 + 56LL);
  if ( v132 == sub_18009BF80 )
    goto LABEL_231;
  if ( v132 == sub_1800FEB80 )
  {
    v139 = *((_QWORD *)v44 + 72);
    if ( v139 )
    {
      *((_QWORD *)v44 + 72) = 0LL;
LABEL_285:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v139 + 16LL))(v139);
    }
  }
  else
  {
    if ( v132 != sub_1800FF2B0 )
    {
      if ( (char *)v132 == (char *)sub_18012BA00 )
        sub_18012BA00(v44, 1LL);
      else
        ((void (__fastcall *)(volatile signed __int32 *, __int64))v132)(v44, 1LL);
      goto LABEL_232;
    }
    v180 = (void *)*((_QWORD *)v44 + 74);
    *(_QWORD *)v44 = off_1805F9E80;
    *((_QWORD *)v44 + 2) = off_1805F9D98;
    *((_QWORD *)v44 + 3) = off_1805EE928;
    if ( v180 )
    {
      v181 = *((_QWORD *)v44 + 55);
      v182 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v181 + 120LL);
      if ( v182 == sub_18007CFB0 )
      {
        v212[0] = v180;
        if ( (int)sub_180123FD8(v181 + 80, v212) < 0 )
          DwmUnregisterThumbnail(v180);
      }
      else
      {
        v182(*((_QWORD **)v44 + 55), v180);
      }
      *((_QWORD *)v44 + 74) = 0LL;
    }
    v139 = *((_QWORD *)v44 + 76);
    if ( v139 )
    {
      *((_QWORD *)v44 + 76) = 0LL;
      goto LABEL_285;
    }
  }
LABEL_231:
  *((_DWORD *)v44 + 143) = -1073741823;
  sub_180077060(v44);
  operator delete((void *)v44);
LABEL_232:
  if ( !qword_18075FC18 )
    goto LABEL_76;
  v56 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
  v133 = qword_18075FC18;
LABEL_234:
  ((void (__fastcall *)(__int64))v56)(v133);
LABEL_76:
  if ( v13 < 0 )
    sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v13);
  v57 = v188;
  if ( v188 )
  {
    v188 = 0LL;
    v58 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 16LL);
    if ( (char *)v58 == (char *)sub_180096DE0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 572), 0xFFFFFFFF) != 1 )
        goto LABEL_81;
      v117 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 56LL);
      if ( v117 == sub_18009BF80 )
        goto LABEL_256;
      if ( v117 == sub_1800FEB80 )
      {
        v155 = *(_QWORD *)(v57 + 576);
        if ( !v155 )
          goto LABEL_256;
        *(_QWORD *)(v57 + 576) = 0LL;
LABEL_317:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v155 + 16LL))(v155);
LABEL_256:
        *(_DWORD *)(v57 + 572) = -1073741823;
        sub_180077060((_QWORD *)v57);
        operator delete((void *)v57);
        goto LABEL_257;
      }
      if ( v117 == sub_1800FF2B0 )
      {
        v152 = *(void **)(v57 + 592);
        *(_QWORD *)v57 = off_1805F9E80;
        *(_QWORD *)(v57 + 16) = off_1805F9D98;
        *(_QWORD *)(v57 + 24) = off_1805EE928;
        if ( v152 )
        {
          v153 = *(_QWORD *)(v57 + 440);
          v154 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v153 + 120LL);
          if ( v154 == sub_18007CFB0 )
          {
            v205 = v152;
            if ( (int)sub_180123FD8(v153 + 80, &v205) < 0 )
              DwmUnregisterThumbnail(v152);
          }
          else
          {
            v154(*(_QWORD **)(v57 + 440), v152);
          }
          *(_QWORD *)(v57 + 592) = 0LL;
        }
        v155 = *(_QWORD *)(v57 + 608);
        if ( !v155 )
          goto LABEL_256;
        *(_QWORD *)(v57 + 608) = 0LL;
        goto LABEL_317;
      }
      if ( (char *)v117 == (char *)sub_18012BA00 )
      {
        sub_18012BA00(v57, 1LL);
        goto LABEL_257;
      }
    }
    else
    {
      if ( v58 != sub_18011DF00 )
      {
LABEL_259:
        ((void (__fastcall *)(__int64))v58)(v57);
        goto LABEL_81;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v57 + 20), 0xFFFFFFFF) != 1 )
        goto LABEL_81;
      v117 = *(__int64 (__fastcall **)())(*(_QWORD *)v57 + 40LL);
      if ( (char *)v117 == (char *)sub_18011DF80 )
      {
        sub_18011DF80(v57, 1LL);
LABEL_257:
        v57 = qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_81;
        v58 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
        goto LABEL_259;
      }
    }
    ((void (__fastcall *)(__int64, __int64))v117)(v57, 1LL);
    goto LABEL_257;
  }
LABEL_81:
  if ( v13 < 0 )
  {
    v184 = 14LL;
    goto LABEL_472;
  }
  v59 = a1 + 34;
  v60 = 2LL;
  do
  {
    v59 += 16;
    v61 = *v5;
    v5 += 8;
    *((_OWORD *)v59 - 8) = v61;
    *((_OWORD *)v59 - 7) = *(v5 - 7);
    *((_OWORD *)v59 - 6) = *(v5 - 6);
    *((_OWORD *)v59 - 5) = *(v5 - 5);
    *((_OWORD *)v59 - 4) = *(v5 - 4);
    *((_OWORD *)v59 - 3) = *(v5 - 3);
    *((_OWORD *)v59 - 2) = *(v5 - 2);
    *((_OWORD *)v59 - 1) = *(v5 - 1);
    --v60;
  }
  while ( v60 );
  v62 = v220;
  *(_OWORD *)v59 = *v5;
  v59[2] = *((_QWORD *)v5 + 2);
  if ( a1[69] != v62 )
  {
    if ( v62 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 8LL))(v62);
    v63 = a1[69];
    a1[69] = v62;
    if ( v63 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
  }
  v64 = a1[72];
  if ( v64 )
  {
    a1[72] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
  }
  a1[72] = 0LL;
  v203 = 0LL;
  v65 = (volatile signed __int32 *)operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v202 = v65;
  v66 = v65;
  if ( v65 )
  {
    v67 = qword_18075FC18;
    *(_QWORD *)v65 = &off_180657FC0;
    *(_QWORD *)v65 = off_18060C6B0;
    *((_DWORD *)v65 + 3) = 1;
    if ( v67 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 8LL))(v67);
    v202 = 0LL;
    *(_QWORD *)v66 = off_1805FFAF8;
    *((_QWORD *)v66 + 2) = a1;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 8LL))(v66);
    a1[72] = v66;
    v68 = sub_180096360;
    v69 = *(_QWORD *)v66;
    v203 = 0LL;
    v70 = sub_18008B370;
    v71 = sub_1800077E0;
    v72 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v69 + 16);
    if ( v72 == sub_180063F60 )
    {
      if ( _InterlockedExchangeAdd(v66 + 3, 0xFFFFFFFF) == 1 )
      {
        v120 = *(__int64 (__fastcall **)())(*(_QWORD *)v66 + 32LL);
        if ( v120 == sub_180096360 || v120 == sub_180145FA0 || v120 == sub_18008B370 )
        {
          *((_DWORD *)v66 + 3) = -1073741823;
          operator delete((void *)v66);
        }
        else if ( (char *)v120 == (char *)sub_1800077E0 )
        {
          sub_1800077E0(v66, 1);
        }
        else
        {
          ((void (__fastcall *)(volatile signed __int32 *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v120)(
            v66,
            1LL,
            sub_180096360,
            sub_1800077E0);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      ((void (__fastcall *)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v72)(
        v66,
        sub_18008B370,
        sub_180096360,
        sub_1800077E0);
    }
    v73 = (_DWORD *)a1[72];
    v194 = v73;
    if ( v73 )
      (*(void (__fastcall **)(_DWORD *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v73 + 8LL))(
        v73,
        v70,
        v68,
        v71);
    v74 = a1[69];
    v212[1] = a1;
    v213 = 1;
    v211 = v73;
    if ( v73 )
      (*(void (__fastcall **)(_DWORD *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v73 + 8LL))(
        v73,
        v70,
        v68,
        v71);
    v75 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v74 + 40LL))(
            v74,
            v70,
            v68,
            v71);
    v209 = 0LL;
    v76 = 0LL;
    v77 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v77 )
    {
      v207 = v73;
      if ( v73 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v73 + 8LL))(v73);
      v78 = qword_18075FC18;
      v77[3] = 1;
      *(_QWORD *)v77 = off_1805FC528;
      if ( v78 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 8LL))(v78);
      *(_QWORD *)v77 = off_1805FFAC8;
      *((_QWORD *)v77 + 2) = v73;
      if ( v73 )
        (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v73 + 8LL))(v73);
      *((_QWORD *)v77 + 3) = 0LL;
      if ( v73 )
      {
        v79 = *(_QWORD *)v73;
        v207 = 0LL;
        v80 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v79 + 16);
        if ( v80 == sub_180063F60 )
        {
          v81 = v73 + 3;
          v82 = _InterlockedExchangeAdd(v73 + 3, 0xFFFFFFFF);
          v73 = v194;
          if ( v82 == 1 )
          {
            v121 = *(__int64 (__fastcall **)())(*(_QWORD *)v194 + 32LL);
            if ( v121 == sub_180096360 || v121 == sub_180145FA0 || v121 == sub_18008B370 )
            {
              *v81 = -1073741823;
              operator delete(v73);
            }
            else if ( (char *)v121 == (char *)sub_1800077E0 )
            {
              sub_1800077E0(v194, 1);
            }
            else
            {
              ((void (__fastcall *)(_DWORD *, __int64))v121)(v194, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
        }
        else
        {
          v80(v73);
        }
      }
      v76 = v77;
    }
    v197 = v76;
    v209 = 0LL;
    v83 = sub_18011EB44(v75 + 8, &v197);
    v84 = v197;
    v85 = v83;
    if ( v197 )
    {
      v186 = *v197;
      v197 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(v186 + 16))(v84);
    }
    if ( (v85 & 0x80000000) != 0 )
      sub_1800E45D0(retaddr, 76LL, "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h", v85);
    v86 = sub_180063F60;
    if ( !v73 )
    {
LABEL_118:
      if ( (v85 & 0x80000000) != 0 )
      {
        sub_1800E45D0(retaddr, 40LL, "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp", v85);
        v187 = *a1;
        v213 = 0;
        (*(void (__fastcall **)(_QWORD *))(v187 + 80))(a1);
        v86 = sub_180063F60;
      }
      else
      {
        v213 = 0;
        v85 = 0;
      }
      if ( v73 )
      {
        v91 = *(_QWORD *)v73;
        v194 = 0LL;
        v92 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v91 + 16);
        if ( v92 == sub_180063F60 )
        {
          if ( _InterlockedExchangeAdd(v73 + 3, 0xFFFFFFFF) != 1 )
            return v85;
          v124 = *(__int64 (__fastcall **)())(*(_QWORD *)v73 + 32LL);
          if ( v124 == sub_180096360 || v124 == sub_180145FA0 || v124 == sub_18008B370 )
          {
            v73[3] = -1073741823;
            operator delete(v73);
          }
          else if ( (char *)v124 == (char *)sub_1800077E0 )
          {
            sub_1800077E0(v73, 1);
          }
          else
          {
            ((void (__fastcall *)(_DWORD *, __int64))v124)(v73, 1LL);
          }
          v73 = (_DWORD *)qword_18075FC18;
          if ( !qword_18075FC18 )
            return v85;
          v92 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
        }
        ((void (__fastcall *)(_DWORD *, __int64 (__fastcall *)(volatile signed __int32 *)))v92)(v73, v86);
      }
      return v85;
    }
    v87 = *(_QWORD *)v73;
    v211 = 0LL;
    v88 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v87 + 16);
    if ( v88 == sub_180063F60 )
    {
      v89 = v73 + 3;
      v90 = _InterlockedExchangeAdd(v73 + 3, 0xFFFFFFFF);
      v73 = v194;
      if ( v90 != 1 )
        goto LABEL_118;
      v122 = *(__int64 (__fastcall **)())(*(_QWORD *)v194 + 32LL);
      if ( v122 == sub_180096360 || v122 == sub_180145FA0 || v122 == sub_18008B370 )
      {
        *v89 = -1073741823;
        operator delete(v73);
      }
      else if ( (char *)v122 == (char *)sub_1800077E0 )
      {
        sub_1800077E0(v194, 1);
      }
      else
      {
        ((void (__fastcall *)(_DWORD *, __int64))v122)(v194, 1LL);
      }
      if ( !qword_18075FC18 )
        goto LABEL_200;
      v88 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      v123 = qword_18075FC18;
    }
    else
    {
      v123 = (__int64)v73;
    }
    v88((volatile signed __int32 *)v123);
LABEL_200:
    v86 = sub_180063F60;
    goto LABEL_118;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v202);
  sub_180008184(&v203);
  sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
  sub_1800E45D0(retaddr, 24LL, "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp", 2147942414LL);
  return 2147942414LL;
}
