/*
 * XREFs of sub_180084950 @ 0x180084950
 * Callers:
 *     sub_18008E520 @ 0x18008E520 (sub_18008E520.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_18006B2C0 @ 0x18006B2C0 (sub_18006B2C0.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_1800788E0 @ 0x1800788E0 (sub_1800788E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_18007B850 @ 0x18007B850 (sub_18007B850.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FF39C @ 0x1800FF39C (sub_1800FF39C.c)
 *     sub_18011DF00 @ 0x18011DF00 (sub_18011DF00.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     unknown_libname_5 @ 0x18012C440 (unknown_libname_5.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18015892C @ 0x18015892C (sub_18015892C.c)
 *     sub_1801595FC @ 0x1801595FC (sub_1801595FC.c)
 *     sub_18015993C @ 0x18015993C (sub_18015993C.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180084950(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // r14
  __int64 (__fastcall *v3)(_QWORD, _QWORD); // rbx
  __int64 v4; // rsi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rbx
  __int64 (__fastcall *v6)(__int64); // rbx
  __int64 v7; // r13
  __int64 (__fastcall *v8)(__int64); // rbx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rsi
  __int64 v11; // r14
  void (__fastcall *v12)(__int64); // rsi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, unsigned int *, unsigned int, __int64); // rsi
  void (__fastcall *v15)(__int64, unsigned int, __int64); // rbx
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rsi
  __int64 v18; // r14
  __int64 (__fastcall *v19)(__int64); // rsi
  unsigned int v20; // ecx
  __int64 v21; // rsi
  __int64 (__fastcall *v22)(__int64, unsigned int *, unsigned int, __int64); // r14
  double v23; // xmm7_8
  __int64 (__fastcall *v24)(__int64, unsigned int *, unsigned int, __int64); // r14
  int v25; // eax
  int v26; // ecx
  bool v27; // zf
  __int64 **v28; // r15
  __int64 v29; // rsi
  __int64 (__fastcall *v30)(__int64, unsigned int *, unsigned int, __int64); // r14
  void (__fastcall *v31)(__int64, char); // rsi
  __int64 v32; // r14
  __int64 v33; // rax
  void (__fastcall *v34)(__int64); // rsi
  __int64 v35; // rdx
  __int64 v36; // rsi
  __int64 (__fastcall *v37)(__int64, unsigned int *, unsigned int, __int64); // r15
  void (__fastcall *v38)(__int64, _QWORD, _QWORD); // rbx
  void (__fastcall *v39)(__int64, _QWORD); // rbx
  __int64 v40; // rax
  _QWORD *v42; // rsi
  __int64 (__fastcall ***v43)(_QWORD, void *, __int64 *); // r14
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // rax
  void (__fastcall *v47)(__int64, void *); // rax
  volatile signed __int32 *v48; // rax
  volatile signed __int32 *v49; // r14
  volatile signed __int32 *v50; // r14
  void (__fastcall *v51)(volatile signed __int32 *); // rsi
  volatile signed __int32 *v52; // rsi
  int v53; // r14d
  __int64 (__fastcall *v54)(); // r14
  int v55; // edx
  void (__fastcall *v56)(volatile signed __int32 *); // r14
  __int64 (__fastcall **v57)(); // rax
  __int64 v58; // r14
  __int64 (__fastcall *v59)(__int64); // rsi
  int v60; // edx
  __int64 (__fastcall *v61)(__int64, __int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)); // r14
  int v62; // eax
  int v63; // ecx
  __int64 (__fastcall *v64)(__int64, unsigned int *, unsigned int, __int64); // r14
  int v65; // eax
  volatile signed __int32 *v66; // r14
  volatile signed __int32 *v67; // rax
  __int64 v68; // rsi
  __int64 *v69; // r14
  __int64 *v70; // r14
  __int64 v71; // rax
  _QWORD *v72; // rcx
  void (__fastcall **v73)(__int64, void *); // rax
  __int64 (__fastcall ***v74)(_QWORD, void *, volatile signed __int32 **); // r14
  __int64 (__fastcall *v75)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64); // rsi
  int v76; // eax
  int v77; // esi
  void *v78; // rax
  __int64 v79; // r14
  __int64 v80; // rax
  __int64 v81; // rsi
  void (__fastcall *v82)(__int64, void *); // r8
  __int64 v83; // rax
  __int64 v84; // rcx
  int v85; // eax
  unsigned __int64 *v86; // rsi
  __int64 v87; // rax
  int v88; // eax
  __int128 v89; // xmm0
  unsigned __int64 v90; // rax
  int v91; // eax
  int v92; // r14d
  volatile signed __int32 *v93; // r14
  void (__fastcall *v94)(volatile signed __int32 *); // rsi
  __int64 (__fastcall ***v95)(); // rsi
  __int64 (__fastcall *v96)(); // r14
  int v97; // r14d
  __int64 *v98; // r14
  __int64 (__fastcall **v99)(); // rcx
  __int64 (__fastcall *v100)(); // r14
  volatile signed __int32 *v101; // r14
  __int64 (__fastcall *v102)(volatile signed __int32 *); // rsi
  bool v103; // si
  void (__fastcall *v104)(__int64 *); // r14
  __int64 v105; // r15
  HTHUMBNAIL *v106; // r15
  unsigned __int64 v107; // rsi
  void *v108; // rcx
  __int64 v109; // rsi
  __int64 v110; // r14
  HTHUMBNAIL *v111; // rsi
  __int64 v112; // rax
  unsigned __int64 v113; // rbx
  void *v114; // rcx
  __int64 v115; // r15
  __int64 v116; // rdx
  __int64 v117; // r15
  __int64 v118; // rdx
  __int64 v119; // rsi
  __int64 v120; // rdx
  __int64 v121; // r14
  __int64 (__fastcall *v122)(); // rsi
  __int64 (__fastcall *v123)(); // rsi
  __int64 (__fastcall *v124)(); // rax
  __int64 (__fastcall *v125)(); // rsi
  __int64 (__fastcall *v126)(); // r14
  __int64 (__fastcall *v127)(); // rsi
  __int64 (__fastcall **v128)(); // r14
  __int64 (__fastcall **v129)(); // rcx
  __int64 (__fastcall **v130)(); // r14
  void *v131; // rcx
  _QWORD *v132; // rsi
  __int64 v133; // rax
  __int64 i; // rdi
  void *v135; // rsi
  __int64 v136; // rcx
  __int64 v137; // rax
  __int64 (__fastcall *v138)(_QWORD, _QWORD); // rbx
  __int64 v139; // rcx
  void (__fastcall *v140)(__int64, __int64); // rsi
  void (__fastcall *v141)(__int64, __int64); // rsi
  __int64 v142; // rcx
  __int64 v143; // rax
  void *v144; // rsi
  __int64 v145; // rcx
  __int64 v146; // rax
  __int64 v147; // rax
  void *v148; // rcx
  void (__fastcall *v149)(__int64, void *); // rdx
  __int64 v150; // rax
  __int64 v151; // rax
  __int64 v152; // rax
  void *v153; // rsi
  __int64 v154; // rcx
  __int64 v155; // rax
  __int64 v156; // rax
  void (__fastcall *v157)(__int64, __int64); // rsi
  __int64 v158; // rcx
  __int64 v159; // rcx
  __int64 *v160; // r12
  __int64 v161; // r14
  __int64 v162; // r15
  __int64 v163; // rsi
  int v164; // eax
  __int64 v165; // rcx
  __int64 (__fastcall *v166)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v167; // [rsp+48h] [rbp-C0h]
  void (__fastcall *v168)(volatile signed __int32 *); // [rsp+48h] [rbp-C0h]
  __int64 (__fastcall *v169)(); // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v170; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v171; // [rsp+48h] [rbp-C0h]
  int (__fastcall *v172)(_QWORD *, void *); // [rsp+48h] [rbp-C0h]
  int (__fastcall *v173)(_QWORD *, void *); // [rsp+48h] [rbp-C0h]
  int (__fastcall *v174)(_QWORD *, void *); // [rsp+48h] [rbp-C0h]
  int v175; // [rsp+50h] [rbp-B8h]
  __int64 v176; // [rsp+50h] [rbp-B8h]
  __int64 v177; // [rsp+50h] [rbp-B8h]
  __int64 v178; // [rsp+58h] [rbp-B0h]
  volatile signed __int32 *v179; // [rsp+58h] [rbp-B0h]
  __int64 (__fastcall ***v180)(); // [rsp+58h] [rbp-B0h]
  int v181; // [rsp+60h] [rbp-A8h]
  int v182; // [rsp+60h] [rbp-A8h]
  _QWORD *v183; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v184; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD *v185; // [rsp+70h] [rbp-98h]
  void (__fastcall *v186)(__int64, void *); // [rsp+80h] [rbp-88h]
  __int64 v187; // [rsp+88h] [rbp-80h]
  volatile signed __int32 *v188; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v189; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 *v190; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v191; // [rsp+A8h] [rbp-60h] BYREF
  volatile signed __int32 *v192; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v193; // [rsp+B8h] [rbp-50h] BYREF
  void *v194; // [rsp+C0h] [rbp-48h] BYREF
  volatile signed __int32 *v195; // [rsp+C8h] [rbp-40h] BYREF
  volatile signed __int32 *v196; // [rsp+D0h] [rbp-38h]
  int v197; // [rsp+D8h] [rbp-30h] BYREF
  __int64 (__fastcall ***v198)(); // [rsp+E0h] [rbp-28h]
  unsigned __int64 v199; // [rsp+E8h] [rbp-20h] BYREF
  HTHUMBNAIL v200; // [rsp+F0h] [rbp-18h] BYREF
  HTHUMBNAIL v201; // [rsp+F8h] [rbp-10h] BYREF
  HTHUMBNAIL v202; // [rsp+100h] [rbp-8h] BYREF
  HTHUMBNAIL v203; // [rsp+108h] [rbp+0h] BYREF
  HTHUMBNAIL v204; // [rsp+110h] [rbp+8h] BYREF
  HTHUMBNAIL hThumbnailId; // [rsp+118h] [rbp+10h] BYREF
  __int64 v206; // [rsp+120h] [rbp+18h] BYREF
  __int64 v207; // [rsp+128h] [rbp+20h] BYREF
  int pvParam; // [rsp+130h] [rbp+28h] BYREF
  __int64 v209; // [rsp+134h] [rbp+2Ch]
  int v210; // [rsp+13Ch] [rbp+34h]
  unsigned __int64 v211; // [rsp+140h] [rbp+38h] BYREF
  __int64 v212; // [rsp+148h] [rbp+40h] BYREF
  __int64 v213; // [rsp+150h] [rbp+48h]
  __int64 v214; // [rsp+158h] [rbp+50h]
  _QWORD v215[4]; // [rsp+160h] [rbp+58h] BYREF
  char v216[12]; // [rsp+180h] [rbp+78h] BYREF
  char v217[12]; // [rsp+18Ch] [rbp+84h] BYREF
  __int128 v218; // [rsp+198h] [rbp+90h]
  tagRECT rc; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v220; // [rsp+1B8h] [rbp+B0h] BYREF
  int v221; // [rsp+1C0h] [rbp+B8h]
  int v222; // [rsp+1C4h] [rbp+BCh]
  _QWORD v223[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  unsigned int v224[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v225[5]; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v226[5]; // [rsp+210h] [rbp+108h] BYREF
  _QWORD v227[5]; // [rsp+238h] [rbp+130h] BYREF
  _DWORD v228[12]; // [rsp+260h] [rbp+158h] BYREF
  void *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v1 = *(_QWORD *)(a1 + 552);
  v2 = a1;
  v213 = a1;
  v214 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v206 = v1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  v207 = 0LL;
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 24LL);
    if ( v3 == sub_180099830 )
    {
      v4 = *(_QWORD *)(v1 + 32);
      v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL);
      if ( v5 == sub_18007D060 )
      {
        if ( ++*(_DWORD *)(v4 + 116) == 1 )
        {
          v115 = *(_QWORD *)(v4 + 16);
          if ( v115 )
          {
            if ( *(_QWORD *)(v4 + 24) )
            {
              memset(v225, 0, sizeof(v225));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v115 + 40LL))(v115, v225);
              *(double *)(v4 + 120) = (double)SLODWORD(v225[4]) / (double)SLODWORD(v225[3]);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v4 + 24) + 72LL))(
                *(_QWORD *)(v4 + 24),
                v116,
                0LL);
            }
          }
        }
      }
      else
      {
        ((void (__fastcall *)(_QWORD, __int128 *, __int64 (__fastcall *)(_QWORD, _QWORD)))v5)(
          *(_QWORD *)(v1 + 32),
          &xmmword_1805EE448,
          sub_1800998D0);
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int128 *, __int64 (__fastcall *)(_QWORD, _QWORD)))v3)(
        v1,
        &xmmword_1805EE448,
        sub_1800998D0);
    }
    v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL);
    if ( v6 != sub_1800887E0 )
    {
      v139 = v1;
      goto LABEL_313;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF) == 1 )
    {
      v138 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 136LL);
      if ( v138 == sub_1800998D0 )
        sub_1800998D0(v1, 1LL);
      else
        ((void (__fastcall *)(__int64, __int64, __int64 (__fastcall *)(_QWORD, _QWORD)))v138)(v1, 1LL, sub_1800998D0);
      if ( qword_18075FC18 )
      {
        v6 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v139 = qword_18075FC18;
LABEL_313:
        v6(v139);
      }
    }
  }
  sub_18006B2C0(v2);
  v7 = *(_QWORD *)(v2 + 592);
  v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 136LL);
  if ( v8 != sub_18007F4A0 )
  {
    v8(*(_QWORD *)(v2 + 592));
    goto LABEL_61;
  }
  v9 = *(_QWORD *)(v7 + 216);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(v7 + 216));
  v215[0] = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  v215[1] = 0LL;
  if ( v9 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL);
    if ( (char *)v10 == (char *)sub_180099830 )
    {
      v11 = *(_QWORD *)(v9 + 32);
      v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL);
      if ( v10 == sub_18007D060 )
      {
        if ( ++*(_DWORD *)(v11 + 116) == 1 )
        {
          v117 = *(_QWORD *)(v11 + 16);
          if ( v117 )
          {
            if ( *(_QWORD *)(v11 + 24) )
            {
              memset(v227, 0, sizeof(v227));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v117 + 40LL))(v117, v227);
              *(double *)(v11 + 120) = (double)SLODWORD(v227[4]) / (double)SLODWORD(v227[3]);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v11 + 24) + 72LL))(
                *(_QWORD *)(v11 + 24),
                v118,
                0LL);
            }
          }
        }
        goto LABEL_20;
      }
      v158 = *(_QWORD *)(v9 + 32);
    }
    else
    {
      v158 = v9;
    }
    v10(v158, (__int64 *)&xmmword_1805EE448);
LABEL_20:
    v12 = *(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v12 == (char *)sub_1800887E0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 12), 0xFFFFFFFF) == 1 )
      {
        v140 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 136LL);
        if ( (char *)v140 == (char *)sub_1800998D0 )
          sub_1800998D0(v9, 1LL);
        else
          v140(v9, 1LL);
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
    }
    else
    {
      v12(v9);
    }
  }
  sub_18006B2C0(v7);
  if ( !(unsigned __int8)sub_1800DA714(v7 + 48) )
  {
    v13 = *(_QWORD *)(v7 + 80);
    if ( v13 )
    {
      v14 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v13 + 24LL);
      if ( v14 == sub_18007A000 )
        sub_18007A000(*(_QWORD *)(v7 + 80), (unsigned int *)(v7 + 48), 0, 0LL);
      else
        v14(*(_QWORD *)(v7 + 80), (unsigned int *)(v7 + 48), 0, 0LL);
    }
    v15 = *(void (__fastcall **)(__int64, unsigned int, __int64))(*(_QWORD *)v7 + 520LL);
    if ( v15 != sub_18007F5F0 )
    {
      v15(v7, 0, 0LL);
LABEL_58:
      if ( *(_DWORD *)(v7 + 88) == 1 )
        sub_1800657A4(v7, (__int64 *)(v7 + 136));
      goto LABEL_60;
    }
    v16 = *(_QWORD *)(v7 + 216);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v215[2] = v16;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
    v215[3] = 0LL;
    if ( !v16 )
      goto LABEL_37;
    v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL);
    if ( (char *)v17 == (char *)sub_180099830 )
    {
      v18 = *(_QWORD *)(v16 + 32);
      v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 24LL);
      if ( v17 == sub_18007D060 )
      {
        if ( ++*(_DWORD *)(v18 + 116) == 1 )
        {
          v119 = *(_QWORD *)(v18 + 16);
          if ( v119 )
          {
            if ( *(_QWORD *)(v18 + 24) )
            {
              memset(v226, 0, sizeof(v226));
              (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v119 + 40LL))(v119, v226);
              *(double *)(v18 + 120) = (double)SLODWORD(v226[4]) / (double)SLODWORD(v226[3]);
              (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**(_QWORD **)(v18 + 24) + 72LL))(
                *(_QWORD *)(v18 + 24),
                v120,
                0LL);
            }
          }
        }
        goto LABEL_35;
      }
      v159 = *(_QWORD *)(v16 + 32);
    }
    else
    {
      v159 = v16;
    }
    v17(v159, (__int64 *)&xmmword_1805EE448);
LABEL_35:
    v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL);
    if ( v19 != sub_1800887E0 )
    {
      v142 = v16;
      goto LABEL_322;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 12), 0xFFFFFFFF) == 1 )
    {
      v141 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 136LL);
      if ( (char *)v141 == (char *)sub_1800998D0 )
        sub_1800998D0(v16, 1LL);
      else
        v141(v16, 1LL);
      if ( qword_18075FC18 )
      {
        v19 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        v142 = qword_18075FC18;
LABEL_322:
        v19(v142);
      }
    }
LABEL_37:
    v20 = *(_DWORD *)(v7 + 52);
    v21 = *(_QWORD *)(v7 + 80);
    v224[0] = *(_DWORD *)(v7 + 48);
    v224[2] = v224[0] + 1;
    v224[1] = v20;
    v224[3] = v20 + 1;
    v22 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v21 + 24LL);
    if ( v22 == sub_18007A000 )
      sub_18007A000(v21, v224, 0, 0LL);
    else
      v22(v21, v224, 0, 0LL);
    v175 = -2147024882;
    if ( *(_DWORD *)(v7 + 56) - *(_DWORD *)(v7 + 48) == *(_DWORD *)(v7 + 232)
      && *(_DWORD *)(v7 + 60) - *(_DWORD *)(v7 + 52) == *(_DWORD *)(v7 + 236) )
    {
      goto LABEL_41;
    }
    v42 = *(_QWORD **)(v7 + 216);
    v43 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(v7 + 80);
    LODWORD(v178) = *(_DWORD *)(v7 + 56) - *(_DWORD *)(v7 + 48);
    HIDWORD(v178) = *(_DWORD *)(v7 + 60) - *(_DWORD *)(v7 + 52);
    v184 = 0LL;
    v44 = *v42;
    v185 = v42;
    v166 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(v44 + 112);
    if ( v166 == sub_180099A10 )
    {
      v212 = v178;
      v184 = 0LL;
      v193 = 0LL;
      if ( !v43 )
      {
        v121 = v42[2];
        if ( v121 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v121 + 8LL))(v121);
          v42 = v185;
        }
        v46 = v42[2];
        v193 = v46;
LABEL_80:
        v187 = v46;
        v47 = (void (__fastcall *)(__int64, void *))v42[4];
        v184 = 0LL;
        v179 = 0LL;
        v196 = 0LL;
        v188 = 0LL;
        v195 = 0LL;
        v186 = v47;
        v48 = (volatile signed __int32 *)operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v167 = v48;
        v49 = v48;
        v195 = v48;
        if ( !v48 )
        {
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v195);
          sub_180008184((__int64 *)&v188);
          v53 = -2147024882;
          v182 = -2147024882;
          goto LABEL_109;
        }
        sub_180076E80((__int64)v48);
        *((_DWORD *)v49 + 143) = 1;
        *(_QWORD *)v49 = &off_1805EEEC8;
        *((_QWORD *)v49 + 2) = &off_1805EEDA0;
        *((_QWORD *)v49 + 3) = off_1805EE928;
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
        *(_QWORD *)v49 = &off_1805EEE88;
        *((_QWORD *)v49 + 2) = &off_1805EEDA0;
        *((_QWORD *)v49 + 3) = off_1805EE928;
        if ( v188 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v188 + 16LL))(v188);
          v49 = v167;
        }
        v188 = v49;
        v195 = 0LL;
        v182 = sub_18009BFC0((_DWORD)v49, (unsigned int)&v212, v187, (_DWORD)v186, (__int64)v185);
        if ( v182 < 0 )
        {
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v195);
          sub_180008184((__int64 *)&v188);
          v52 = 0LL;
          v53 = v182;
LABEL_97:
          if ( v53 < 0 )
            goto LABEL_106;
          v54 = **(__int64 (__fastcall ***)())v52;
          if ( v54 != sub_180096FC0 )
          {
            v53 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, volatile signed __int32 **))v54)(
                    v52,
                    &unk_1805EE458,
                    &v184);
            v182 = v53;
LABEL_106:
            if ( !v52 )
              goto LABEL_109;
            v57 = *(__int64 (__fastcall ***)())v52;
            v196 = 0LL;
            v169 = v57[2];
            if ( (char *)v169 != (char *)sub_180096DE0 )
            {
              ((void (__fastcall *)(volatile signed __int32 *))v169)(v52);
              goto LABEL_109;
            }
            if ( _InterlockedExchangeAdd(v52 + 143, 0xFFFFFFFF) != 1 )
              goto LABEL_109;
            v124 = *(__int64 (__fastcall **)())(*(_QWORD *)v52 + 56LL);
            if ( v124 != sub_18009BF80 )
            {
              if ( v124 == sub_1800FEB80 )
              {
                v147 = *((_QWORD *)v52 + 72);
                if ( v147 )
                {
                  *((_QWORD *)v52 + 72) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v147 + 16LL))(v147);
                  v52 = v179;
                }
              }
              else
              {
                if ( v124 != sub_1800FF2B0 )
                {
                  if ( (char *)v124 == (char *)sub_18012BA00 )
                    sub_18012BA00(v52, 1LL);
                  else
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v124)(v52, 1LL);
LABEL_243:
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_109:
                  if ( v53 < 0 )
                    sub_1800E45D0(
                      retaddr,
                      177LL,
                      "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                      (unsigned int)v53);
                  v58 = v193;
                  if ( !v193 )
                    goto LABEL_114;
                  v193 = 0LL;
                  v59 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL);
                  if ( v59 == sub_180096DE0 )
                  {
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 572), 0xFFFFFFFF) != 1 )
                    {
LABEL_114:
                      v60 = v182;
                      goto LABEL_115;
                    }
                    v122 = *(__int64 (__fastcall **)())(*(_QWORD *)v58 + 56LL);
                    if ( v122 == sub_18009BF80 )
                      goto LABEL_260;
                    if ( v122 == sub_1800FEB80 )
                    {
                      v151 = *(_QWORD *)(v58 + 576);
                      if ( v151 )
                      {
                        *(_QWORD *)(v58 + 576) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v151 + 16LL))(v151);
                      }
                      goto LABEL_260;
                    }
                    if ( v122 == sub_1800FF2B0 )
                    {
                      v135 = *(void **)(v58 + 592);
                      *(_QWORD *)v58 = off_1805F9E80;
                      *(_QWORD *)(v58 + 16) = off_1805F9D98;
                      *(_QWORD *)(v58 + 24) = off_1805EE928;
                      if ( v135 )
                      {
                        v136 = *(_QWORD *)(v58 + 440);
                        v186 = *(void (__fastcall **)(__int64, void *))(*(_QWORD *)v136 + 120LL);
                        if ( (char *)v186 == (char *)sub_18007CFB0 )
                        {
                          v203 = v135;
                          if ( (int)sub_180123FD8(v136 + 80, &v203) < 0 )
                            DwmUnregisterThumbnail(v203);
                        }
                        else
                        {
                          v186(v136, v135);
                        }
                        *(_QWORD *)(v58 + 592) = 0LL;
                      }
                      v137 = *(_QWORD *)(v58 + 608);
                      if ( v137 )
                      {
                        *(_QWORD *)(v58 + 608) = 0LL;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 16LL))(v137);
                      }
LABEL_260:
                      *(_DWORD *)(v58 + 572) = -1073741823;
                      sub_180077060((_QWORD *)v58);
                      operator delete((void *)v58);
                      goto LABEL_261;
                    }
                    if ( (char *)v122 == (char *)sub_18012BA00 )
                    {
                      sub_18012BA00(v58, 1LL);
                      goto LABEL_261;
                    }
                  }
                  else
                  {
                    if ( v59 != sub_18011DF00 )
                      goto LABEL_263;
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v58 + 20), 0xFFFFFFFF) != 1 )
                      goto LABEL_114;
                    v122 = *(__int64 (__fastcall **)())(*(_QWORD *)v58 + 40LL);
                    if ( (char *)v122 == (char *)sub_18011DF80 )
                    {
                      sub_18011DF80(v58, 1LL);
LABEL_261:
                      v58 = qword_18075FC18;
                      if ( !qword_18075FC18 )
                        goto LABEL_114;
                      v59 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_263:
                      v59(v58);
                      goto LABEL_114;
                    }
                  }
                  ((void (__fastcall *)(__int64, __int64))v122)(v58, 1LL);
                  goto LABEL_261;
                }
                v148 = (void *)*((_QWORD *)v52 + 74);
                *(_QWORD *)v52 = off_1805F9E80;
                *((_QWORD *)v52 + 2) = off_1805F9D98;
                *((_QWORD *)v52 + 3) = off_1805EE928;
                if ( v148 )
                {
                  v149 = (void (__fastcall *)(__int64, void *))*((_QWORD *)v52 + 55);
                  v186 = v149;
                  v190 = *(unsigned __int64 **)(*(_QWORD *)v149 + 120LL);
                  if ( v190 == (unsigned __int64 *)sub_18007CFB0 )
                  {
                    v204 = v148;
                    if ( (int)sub_180123FD8((char *)v149 + 80, &v204) < 0 )
                      DwmUnregisterThumbnail(v204);
                  }
                  else
                  {
                    ((void (__fastcall *)(_QWORD, void *))v190)(v186, v148);
                  }
                  *((_QWORD *)v52 + 74) = 0LL;
                }
                v150 = *((_QWORD *)v52 + 76);
                if ( v150 )
                {
                  *((_QWORD *)v52 + 76) = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v150 + 16LL))(v150);
                  v52 = v179;
                }
              }
            }
            *((_DWORD *)v52 + 143) = -1073741823;
            sub_180077060(v52);
            operator delete((void *)v52);
            goto LABEL_243;
          }
          v184 = 0LL;
          if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
          {
            v184 = v52;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 8LL))(v179);
            v52 = v179;
            v182 = 0;
          }
          else
          {
            if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
            {
              v184 = v52;
              v55 = 0;
            }
            else
            {
              if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
              {
                v184 = v52 + 4;
                v182 = 0;
LABEL_103:
                v56 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v184 + 8LL);
                if ( (char *)v56 == (char *)sub_180096DC0 )
                {
                  _InterlockedIncrement(v184 + 143);
                  v52 = v196;
                  v179 = v196;
                }
                else
                {
                  v56(v184);
                }
                goto LABEL_105;
              }
              v55 = sub_18015892C(v52 + 6, &unk_1805EE458, &v184);
            }
            v182 = v55;
            if ( v55 >= 0 )
              goto LABEL_103;
          }
LABEL_105:
          v53 = v182;
          goto LABEL_106;
        }
        v50 = v188;
        if ( v188 )
        {
          v51 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v188 + 8LL);
          if ( (char *)v51 == (char *)sub_180096DC0 )
            _InterlockedIncrement(v188 + 143);
          else
            v51(v188);
          v50 = v188;
        }
        v52 = v50;
        v179 = v50;
        v196 = v50;
        if ( v195 )
        {
          operator delete((void *)v195);
          v50 = v188;
        }
        if ( !v50 )
        {
LABEL_96:
          v53 = 0;
          v182 = 0;
          goto LABEL_97;
        }
        v188 = 0LL;
        v168 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 16LL);
        if ( (char *)v168 != (char *)sub_180096DE0 )
        {
          v168(v50);
          goto LABEL_96;
        }
        if ( _InterlockedExchangeAdd(v50 + 143, 0xFFFFFFFF) != 1 )
        {
LABEL_95:
          v52 = v196;
          v179 = v196;
          goto LABEL_96;
        }
        v123 = *(__int64 (__fastcall **)())(*(_QWORD *)v50 + 56LL);
        if ( v123 != sub_18009BF80 )
        {
          if ( v123 == sub_1800FEB80 )
          {
            v143 = *((_QWORD *)v50 + 72);
            if ( v143 )
            {
              *((_QWORD *)v50 + 72) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 16LL))(v143);
            }
          }
          else
          {
            if ( v123 != sub_1800FF2B0 )
            {
              if ( (char *)v123 == (char *)sub_18012BA00 )
                sub_18012BA00(v50, 1LL);
              else
                ((void (__fastcall *)(volatile signed __int32 *, __int64))v123)(v50, 1LL);
LABEL_239:
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
              goto LABEL_95;
            }
            v144 = (void *)*((_QWORD *)v50 + 74);
            *(_QWORD *)v50 = off_1805F9E80;
            *((_QWORD *)v50 + 2) = off_1805F9D98;
            *((_QWORD *)v50 + 3) = off_1805EE928;
            if ( v144 )
            {
              v145 = *((_QWORD *)v50 + 55);
              v186 = *(void (__fastcall **)(__int64, void *))(*(_QWORD *)v145 + 120LL);
              if ( (char *)v186 == (char *)sub_18007CFB0 )
              {
                hThumbnailId = v144;
                if ( (int)sub_180123FD8(v145 + 80, &hThumbnailId) < 0 )
                  DwmUnregisterThumbnail(hThumbnailId);
              }
              else
              {
                v186(v145, v144);
              }
              *((_QWORD *)v50 + 74) = 0LL;
            }
            v146 = *((_QWORD *)v50 + 76);
            if ( v146 )
            {
              *((_QWORD *)v50 + 76) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v146 + 16LL))(v146);
            }
          }
        }
        *((_DWORD *)v50 + 143) = -1073741823;
        sub_180077060(v50);
        operator delete((void *)v50);
        goto LABEL_239;
      }
      v45 = (**v43)(v43, &unk_1805EECC0, &v193);
      v181 = v45;
      if ( v45 >= 0 )
      {
        v46 = v193;
        v42 = v185;
        goto LABEL_80;
      }
      sub_1800E45D0(
        retaddr,
        170LL,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
        (unsigned int)v45);
      sub_18013F450(&v193);
      v60 = v181;
    }
    else
    {
      v60 = v166(v42, v43, v178, &unk_1805EE458, (__int64)&v184);
    }
LABEL_115:
    if ( v60 < 0 )
    {
      sub_1800E45D0(retaddr, 43LL, "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", (unsigned int)v60);
      sub_180008184((__int64 *)&v184);
    }
    else
    {
      v61 = *(__int64 (__fastcall **)(__int64, __int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **)))(**(_QWORD **)(v7 + 224) + 184LL);
      if ( v61 == sub_1800788E0 )
        v62 = sub_1800788E0(
                *(_QWORD *)(v7 + 224),
                (__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))v184);
      else
        v62 = v61(*(_QWORD *)(v7 + 224), (__int64 (__fastcall ***)(_QWORD, void *, volatile signed __int32 **))v184);
      if ( v62 < 0 )
      {
        sub_1800E45D0(retaddr, 45LL, "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp", (unsigned int)v62);
        sub_180008184((__int64 *)&v184);
      }
      else
      {
        v63 = *(_DWORD *)(v7 + 56) - *(_DWORD *)(v7 + 48);
        v222 = *(_DWORD *)(v7 + 60) - *(_DWORD *)(v7 + 52);
        v221 = v63;
        v220 = 0LL;
        v64 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v184 + 24LL);
        if ( v64 == sub_18007A000 )
          v65 = sub_18007A000((__int64)v184, (unsigned int *)&v220, 0, 0LL);
        else
          v65 = v64((__int64)v184, (unsigned int *)&v220, 0, 0LL);
        if ( v65 < 0 )
        {
          sub_1800E45D0(
            retaddr,
            47LL,
            "shell\\twinui\\multitaskingview\\lib\\shrinkbuttonelement.cpp",
            (unsigned int)v65);
          sub_180008184((__int64 *)&v184);
        }
        else
        {
          v66 = v184;
          if ( *(volatile signed __int32 **)(v7 + 240) != v184 )
          {
            v67 = v184;
            v170 = v184;
            if ( v184 )
            {
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v184 + 8LL))(v184);
              v67 = v170;
              v66 = v184;
            }
            v68 = *(_QWORD *)(v7 + 240);
            *(_QWORD *)(v7 + 240) = v67;
            if ( v68 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
              v66 = v184;
            }
          }
          LODWORD(v187) = *(_DWORD *)(v7 + 56) - *(_DWORD *)(v7 + 48);
          HIDWORD(v187) = *(_DWORD *)(v7 + 60) - *(_DWORD *)(v7 + 52);
          *(_QWORD *)(v7 + 232) = v187;
          if ( v66 )
          {
            v184 = 0LL;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v66 + 16LL))(v66);
          }
        }
      }
    }
LABEL_41:
    v23 = 1.0;
    GetMessageExtraInfo();
    if ( *(_DWORD *)(v7 + 88) == 1 && *(_DWORD *)(v7 + 92) == 1 && !(unsigned __int8)unknown_libname_5(v7 + 120, 0LL) )
      v23 = *(double *)(v7 + 208);
    rc.right = *(_DWORD *)(v7 + 232);
    *(_QWORD *)&rc.left = 0LL;
    rc.bottom = *(_DWORD *)(v7 + 236);
    InflateRect(&rc, (int)((double)rc.right * (1.0 - v23) * -0.5), (int)((double)rc.bottom * (1.0 - v23) * -0.5));
    v24 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(**(_QWORD **)(v7 + 240) + 24LL);
    if ( v24 == sub_18007A000 )
      sub_18007A000(*(_QWORD *)(v7 + 240), (unsigned int *)&rc, 3u, 0LL);
    else
      ((void (__fastcall *)(_QWORD, tagRECT *, __int64))v24)(*(_QWORD *)(v7 + 240), &rc, 3LL);
    v25 = *(_DWORD *)(v7 + 56) - *(_DWORD *)(v7 + 48);
    v26 = *(_DWORD *)(v7 + 60) - *(_DWORD *)(v7 + 52);
    v27 = *(_BYTE *)(v7 + 64) == 0;
    v191 = __PAIR64__(v26, v25);
    if ( v27
      || (v28 = (__int64 **)(v7 + 568), *(_QWORD *)(v7 + 568))
      && v25 == *(_DWORD *)(v7 + 588)
      && v26 == *(_DWORD *)(v7 + 592) )
    {
LABEL_48:
      v29 = *(_QWORD *)(v7 + 568);
      if ( v29 )
      {
        v223[0] = 0LL;
        v223[1] = v191;
        v30 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v29 + 24LL);
        if ( v30 == sub_18007A000 )
          sub_18007A000(v29, (unsigned int *)v223, 0, 0LL);
        else
          v30(v29, (unsigned int *)v223, 0, 0LL);
      }
      if ( !v16 )
        goto LABEL_58;
      v31 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v16 + 32LL);
      if ( (char *)v31 == (char *)sub_180099880 )
      {
        v32 = *(_QWORD *)(v16 + 32);
        v31 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)v32 + 32LL);
        if ( (char *)v31 == (char *)sub_18007C380 )
        {
          v33 = *(_QWORD *)v32;
          --*(_DWORD *)(v32 + 116);
          v31 = *(void (__fastcall **)(__int64, char))(v33 + 40);
          if ( v31 == sub_18007CE00 )
          {
            if ( !*(_DWORD *)(v32 + 116) )
            {
              v105 = *(_QWORD *)(v32 + 16);
              if ( v105 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v105 + 24LL))(*(_QWORD *)(v32 + 16));
                *(_OWORD *)(v32 + 128) = xmmword_1805EE448;
                v106 = *(HTHUMBNAIL **)(v32 + 80);
                v107 = (unsigned __int64)(8LL * *(_QWORD *)(v32 + 88) + 7) >> 3;
                if ( v106 > &v106[*(_QWORD *)(v32 + 88)] )
                  v107 = 0LL;
                if ( v107 )
                {
                  for ( i = 0LL; i != v107; ++i )
                    DwmUnregisterThumbnail(*v106++);
                  v1 = v214;
                }
                v108 = *(void **)(v32 + 80);
                if ( v108 )
                {
                  CoTaskMemFree(v108);
                  *(_QWORD *)(v32 + 80) = 0LL;
                }
                *(_QWORD *)(v32 + 88) = 0LL;
                *(_QWORD *)(v32 + 104) = 0LL;
              }
            }
            goto LABEL_56;
          }
        }
        v165 = v32;
      }
      else
      {
        v165 = v16;
      }
      v31(v165, 0);
LABEL_56:
      v34 = *(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL);
      if ( (char *)v34 == (char *)sub_1800887E0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 12), 0xFFFFFFFF) == 1 )
        {
          v157 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 136LL);
          if ( (char *)v157 == (char *)sub_1800998D0 )
            sub_1800998D0(v16, 1LL);
          else
            v157(v16, 1LL);
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        }
      }
      else
      {
        v34(v16);
      }
      goto LABEL_58;
    }
    v69 = *v28;
    if ( *v28 )
    {
      *v28 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v69 + 16))(v69);
    }
    v70 = *v28;
    v71 = *(_QWORD *)(v7 + 552);
    v72 = *(_QWORD **)(v7 + 216);
    v187 = v71;
    v183 = v72;
    if ( v70 )
    {
      *v28 = 0LL;
      (*(void (__fastcall **)(__int64 *))(*v70 + 16))(v70);
      v71 = v187;
    }
    v73 = (void (__fastcall **)(__int64, void *))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v71 + 40LL))(v187);
    v74 = *(__int64 (__fastcall ****)(_QWORD, void *, volatile signed __int32 **))(v7 + 224);
    v186 = *v73;
    v75 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64))(*v183 + 64LL);
    if ( v75 == sub_18009AAD0 )
    {
      *v28 = 0LL;
      v192 = 0LL;
      if ( !v74 )
      {
        sub_180007414(v183 + 2);
        v171 = (volatile signed __int32 *)v183[2];
        v192 = v171;
        goto LABEL_137;
      }
      v76 = (**v74)(v74, &unk_1805EECC0, &v192);
      v77 = v76;
      if ( v76 >= 0 )
      {
        v171 = v192;
LABEL_137:
        v211 = v191;
        *(_QWORD *)&v218 = v183[5];
        if ( (int)v191 <= 0 || SHIDWORD(v191) <= 0 )
          v190 = 0LL;
        else
          v190 = &v211;
        v187 = v183[4];
        v180 = 0LL;
        v198 = 0LL;
        *v28 = 0LL;
        v189 = 0LL;
        v194 = 0LL;
        v78 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
        v194 = v78;
        if ( !v78 )
        {
          Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v194);
          sub_180008184((__int64 *)&v189);
          goto LABEL_184;
        }
        v79 = sub_1800FF39C(v78);
        v185 = (_QWORD *)v79;
        if ( v189 )
        {
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v189 + 16LL))(v189);
          v79 = (__int64)v185;
        }
        v189 = (volatile signed __int32 *)v79;
        v194 = 0LL;
        v80 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v187 + 80LL))(v187);
        v176 = v80;
        if ( v80 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 8LL))(v80);
          v80 = v176;
        }
        v81 = *(_QWORD *)(v79 + 456);
        *(_QWORD *)(v79 + 456) = v80;
        if ( v81 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v81 + 16LL))(v81);
          v79 = (__int64)v185;
        }
        v82 = v186;
        *(_QWORD *)(v79 + 584) = v218;
        v83 = *(_QWORD *)(v79 + 456);
        *(_QWORD *)(v79 + 576) = v82;
        *(_DWORD *)(v79 + 600) = 0x40000000;
        v84 = *(_QWORD *)(v79 + 128);
        v177 = v83;
        v186 = (void (__fastcall *)(__int64, void *))(v79 + 128);
        *(_QWORD *)&v218 = v84;
        if ( v84 )
        {
          *(_QWORD *)(v79 + 128) = 0LL;
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v84 + 16LL))(v218);
          v83 = v177;
        }
        v85 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v83 + 48LL))(v177, v79 + 128);
        v175 = v85;
        if ( v85 >= 0 )
        {
          if ( v190 )
          {
            v199 = *v190;
            goto LABEL_152;
          }
          v85 = dwmapi_162(*(_QWORD *)(v79 + 576), (*(_BYTE *)(v79 + 600) & 0x10) != 0, &v199);
          v175 = v85;
          if ( v85 >= 0 )
          {
LABEL_152:
            v190 = (unsigned __int64 *)(v79 + 592);
            *(_QWORD *)&v218 = *(_QWORD *)(v79 + 592);
            if ( (_QWORD)v218 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v79 + 440) + 120LL))(*(_QWORD *)(v79 + 440), v218);
              v79 = (__int64)v185;
              *v190 = 0LL;
            }
            v86 = (unsigned __int64 *)(v79 + 608);
            v87 = *(_QWORD *)(v79 + 608);
            v190 = (unsigned __int64 *)(v79 + 608);
            *(_QWORD *)&v218 = v87;
            if ( v87 )
            {
              (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v186 + 136LL))(*(_QWORD *)v186, v218);
              v79 = (__int64)v185;
              v86 = v190;
            }
            memset(v228, 0, 0x2DuLL);
            v88 = *(_DWORD *)(v79 + 600) | 9;
            *(_QWORD *)&v218 = 0LL;
            v228[0] = v88;
            *((_QWORD *)&v218 + 1) = v199;
            v89 = v218;
            v90 = *v86;
            *(_DWORD *)((char *)&v228[9] + 1) = 1;
            *(_QWORD *)&v218 = v90;
            *(_OWORD *)&v228[1] = v89;
            if ( v90 )
            {
              *v86 = 0LL;
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v90 + 16LL))(v218);
              v86 = (unsigned __int64 *)(v79 + 608);
            }
            v91 = dwmapi_147(
                    *(_QWORD *)(v79 + 584),
                    *(_QWORD *)(v79 + 576),
                    2LL,
                    v228,
                    *(_QWORD *)(v79 + 456),
                    v86,
                    v79 + 592);
            v175 = v91;
            if ( v91 >= 0 )
            {
              v91 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(**(_QWORD **)v186 + 128LL))(
                      *(_QWORD *)v186,
                      *v86,
                      1LL);
              v79 = (__int64)v185;
              v28 = (__int64 **)(v7 + 568);
              v175 = v91;
            }
            if ( v91 < 0 )
            {
              v92 = v175;
            }
            else
            {
              v175 = sub_18007B850((_QWORD *)v79, (__int64 *)&v199, v171, v187, (__int64)v183);
              v92 = v175;
              if ( v175 >= 0 )
              {
                v93 = v189;
                if ( v189 )
                {
                  v94 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v189 + 8LL);
                  if ( (char *)v94 == (char *)sub_180096DC0 )
                    _InterlockedIncrement(v189 + 143);
                  else
                    v94(v189);
                  v93 = v189;
                }
                v95 = (__int64 (__fastcall ***)())v93;
                v180 = (__int64 (__fastcall ***)())v93;
                v198 = (__int64 (__fastcall ***)())v93;
                if ( v194 )
                {
                  operator delete(v194);
                  v93 = v189;
                }
                if ( !v93 )
                  goto LABEL_172;
                v189 = 0LL;
                *(_QWORD *)&v218 = *(_QWORD *)(*(_QWORD *)v93 + 16LL);
                if ( (__int64 (__fastcall *)(_QWORD))v218 != sub_180096DE0 )
                {
                  ((void (__fastcall *)(volatile signed __int32 *))v218)(v93);
                  goto LABEL_172;
                }
                if ( _InterlockedExchangeAdd(v93 + 143, 0xFFFFFFFF) != 1 )
                {
LABEL_171:
                  v95 = v198;
                  v180 = v198;
LABEL_172:
                  v92 = 0;
                  v175 = 0;
                  goto LABEL_173;
                }
                v125 = *(__int64 (__fastcall **)())(*(_QWORD *)v93 + 56LL);
                if ( v125 != sub_18009BF80 )
                {
                  if ( v125 == sub_1800FEB80 )
                  {
                    v152 = *((_QWORD *)v93 + 72);
                    *(_QWORD *)&v218 = v152;
                    if ( v152 )
                    {
                      *((_QWORD *)v93 + 72) = 0LL;
                      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v152 + 16LL))(v218);
                    }
                  }
                  else
                  {
                    if ( v125 != sub_1800FF2B0 )
                    {
                      if ( (char *)v125 == (char *)sub_18012BA00 )
                        sub_18012BA00(v93, 1LL);
                      else
                        ((void (__fastcall *)(volatile signed __int32 *, __int64))v125)(v93, 1LL);
LABEL_247:
                      if ( qword_18075FC18 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                      goto LABEL_171;
                    }
                    v153 = (void *)*((_QWORD *)v93 + 74);
                    *(_QWORD *)v93 = off_1805F9E80;
                    *((_QWORD *)v93 + 2) = off_1805F9D98;
                    *((_QWORD *)v93 + 3) = off_1805EE928;
                    if ( v153 )
                    {
                      v154 = *((_QWORD *)v93 + 55);
                      *(_QWORD *)&v218 = v154;
                      v174 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v154 + 120LL);
                      if ( v174 == sub_18007CFB0 )
                      {
                        v202 = v153;
                        if ( (int)sub_180123FD8(v154 + 80, &v202) < 0 )
                          DwmUnregisterThumbnail(v202);
                      }
                      else
                      {
                        v174((_QWORD *)v218, v153);
                      }
                      *((_QWORD *)v93 + 74) = 0LL;
                    }
                    v155 = *((_QWORD *)v93 + 76);
                    *(_QWORD *)&v218 = v155;
                    if ( v155 )
                    {
                      *((_QWORD *)v93 + 76) = 0LL;
                      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v155 + 16LL))(v218);
                    }
                  }
                }
                *((_DWORD *)v93 + 143) = -1073741823;
                sub_180077060(v93);
                operator delete((void *)v93);
                goto LABEL_247;
              }
            }
LABEL_418:
            Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v194);
            sub_180008184((__int64 *)&v189);
            v95 = 0LL;
LABEL_173:
            if ( v92 < 0 )
              goto LABEL_181;
            v96 = **v95;
            if ( v96 != sub_180096FC0 )
            {
              v175 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(), void *, __int64 **))v96)(
                       v95,
                       &unk_1805EE458,
                       v28);
              goto LABEL_181;
            }
            *v28 = 0LL;
            if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
            {
              *v28 = (__int64 *)v95;
              ((void (__fastcall *)(__int64 (__fastcall ***)()))(*v95)[1])(v180);
              v95 = v180;
              v175 = 0;
              goto LABEL_181;
            }
            if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
            {
              *v28 = (__int64 *)v95;
              v97 = 0;
            }
            else
            {
              if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
              {
                *v28 = (__int64 *)(v95 + 2);
                v175 = 0;
LABEL_179:
                v98 = *v28;
                *(_QWORD *)&v218 = *(_QWORD *)(**v28 + 8);
                if ( (__int64 (__fastcall *)(_QWORD))v218 == sub_180096DC0 )
                {
                  _InterlockedIncrement((volatile signed __int32 *)v98 + 143);
                  v95 = v198;
                  v180 = v198;
                }
                else
                {
                  ((void (__fastcall *)(__int64 *))v218)(v98);
                }
LABEL_181:
                if ( !v95 )
                  goto LABEL_184;
                v99 = *v95;
                v198 = 0LL;
                v100 = v99[2];
                if ( (char *)v100 != (char *)sub_180096DE0 )
                {
                  ((void (__fastcall *)(__int64 (__fastcall ***)()))v100)(v95);
                  goto LABEL_184;
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v95 + 143, 0xFFFFFFFF) != 1 )
                  goto LABEL_184;
                v126 = (*v95)[7];
                if ( v126 == sub_18009BF80 )
                  goto LABEL_250;
                if ( v126 == sub_1800FEB80 )
                {
                  v130 = v95[72];
                  if ( !v130 )
                    goto LABEL_250;
                  v95[72] = 0LL;
                }
                else
                {
                  if ( v126 != sub_1800FF2B0 )
                  {
                    if ( (char *)v126 == (char *)sub_18012BA00 )
                      sub_18012BA00(v95, 1LL);
                    else
                      ((void (__fastcall *)(__int64 (__fastcall ***)(), __int64))v126)(v95, 1LL);
LABEL_251:
                    if ( qword_18075FC18 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
LABEL_184:
                    if ( v175 < 0 )
                      sub_1800E45D0(
                        retaddr,
                        53LL,
                        "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                        (unsigned int)v175);
                    v101 = v192;
                    if ( !v192 )
                      goto LABEL_189;
                    v192 = 0LL;
                    v102 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v101 + 16LL);
                    if ( (char *)v102 != (char *)sub_180096DE0 )
                    {
                      if ( (char *)v102 == (char *)sub_18011DF00 )
                      {
                        sub_18011DF00(v101);
                        goto LABEL_189;
                      }
                      goto LABEL_258;
                    }
                    if ( _InterlockedExchangeAdd(v101 + 143, 0xFFFFFFFF) != 1 )
                    {
LABEL_189:
                      v77 = v175;
                      goto LABEL_190;
                    }
                    v127 = *(__int64 (__fastcall **)())(*(_QWORD *)v101 + 56LL);
                    if ( v127 != sub_18009BF80 )
                    {
                      if ( v127 == sub_1800FEB80 )
                      {
                        v156 = *((_QWORD *)v101 + 72);
                        *(_QWORD *)&v218 = v156;
                        if ( v156 )
                        {
                          *((_QWORD *)v101 + 72) = 0LL;
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v156 + 16LL))(v218);
                        }
                      }
                      else
                      {
                        if ( v127 != sub_1800FF2B0 )
                        {
                          if ( (char *)v127 == (char *)sub_18012BA00 )
                            sub_18012BA00(v101, 1LL);
                          else
                            ((void (__fastcall *)(volatile signed __int32 *, __int64))v127)(v101, 1LL);
                          goto LABEL_256;
                        }
                        v131 = (void *)*((_QWORD *)v101 + 74);
                        *(_QWORD *)v101 = off_1805F9E80;
                        *((_QWORD *)v101 + 2) = off_1805F9D98;
                        *((_QWORD *)v101 + 3) = off_1805EE928;
                        *(_QWORD *)&v218 = v131;
                        if ( v131 )
                        {
                          v132 = (_QWORD *)*((_QWORD *)v101 + 55);
                          v173 = *(int (__fastcall **)(_QWORD *, void *))(*v132 + 120LL);
                          if ( v173 == sub_18007CFB0 )
                          {
                            v200 = v131;
                            if ( (int)sub_180123FD8(v132 + 10, &v200) < 0 )
                              DwmUnregisterThumbnail(v200);
                          }
                          else
                          {
                            v173(v132, (void *)v218);
                          }
                          *((_QWORD *)v101 + 74) = 0LL;
                        }
                        v133 = *((_QWORD *)v101 + 76);
                        *(_QWORD *)&v218 = v133;
                        if ( v133 )
                        {
                          *((_QWORD *)v101 + 76) = 0LL;
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v133 + 16LL))(v218);
                        }
                      }
                    }
                    *((_DWORD *)v101 + 143) = -1073741823;
                    sub_180077060(v101);
                    operator delete((void *)v101);
LABEL_256:
                    v101 = (volatile signed __int32 *)qword_18075FC18;
                    if ( !qword_18075FC18 )
                      goto LABEL_189;
                    v102 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_258:
                    v102(v101);
                    goto LABEL_189;
                  }
                  v128 = v95[74];
                  *v95 = off_1805F9E80;
                  v95[2] = off_1805F9D98;
                  v95[3] = off_1805EE928;
                  if ( v128 )
                  {
                    v129 = v95[55];
                    *(_QWORD *)&v218 = v129;
                    v172 = (int (__fastcall *)(_QWORD *, void *))*((_QWORD *)*v129 + 15);
                    if ( v172 == sub_18007CFB0 )
                    {
                      v201 = v128;
                      if ( (int)sub_180123FD8(v129 + 10, &v201) < 0 )
                        DwmUnregisterThumbnail(v201);
                    }
                    else
                    {
                      v172((_QWORD *)v218, v128);
                    }
                    v95[74] = 0LL;
                  }
                  v130 = v95[76];
                  if ( !v130 )
                  {
LABEL_250:
                    *((_DWORD *)v95 + 143) = -1073741823;
                    sub_180077060(v95);
                    operator delete(v95);
                    goto LABEL_251;
                  }
                  v95[76] = 0LL;
                }
                (*((void (__fastcall **)(__int64 (__fastcall **)()))*v130 + 2))(v130);
                v95 = v180;
                goto LABEL_250;
              }
              v97 = sub_18015892C(v95 + 3, &unk_1805EE458, v28);
            }
            v175 = v97;
            if ( v97 < 0 )
              goto LABEL_181;
            goto LABEL_179;
          }
        }
        v92 = v85;
        goto LABEL_418;
      }
      sub_1800E45D0(retaddr, 37LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v76);
      sub_18013F450(&v192);
    }
    else
    {
      v77 = v75(v183, v74, v186, 0x40000000LL, (__int64)&v191, 0LL, (__int64)&unk_1805EE458, v7 + 568);
    }
LABEL_190:
    v197 = v77;
    if ( v77 >= 0 || (sub_1801595FC(&v197), v197 >= 0) )
    {
      v27 = *v28 == 0LL;
      *(_QWORD *)(v7 + 588) = v191;
      if ( !v27 )
      {
        v103 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
        if ( *(_DWORD *)(v7 + 88) == 1
          && (*(_DWORD *)(v7 + 92) == 1 && !(unsigned __int8)unknown_libname_5(v7 + 120, 0LL) || !v103)
          || (pvParam = 16, v209 = 0LL, v210 = 0, SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0)) && (v209 & 1) != 0 )
        {
          v160 = *v28;
          v161 = **v28;
          v162 = sub_180159990(v7, v217);
          v163 = sub_18015993C(v7, v216);
          v164 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v161 + 208))(v160, v163, v162);
          if ( v164 < 0 )
            sub_180145174(
              retaddr,
              244LL,
              "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
              (unsigned int)v164);
        }
        else
        {
          v104 = *(void (__fastcall **)(__int64 *))(**v28 + 216);
          if ( v104 == sub_180077AD0 )
            sub_180077AD0(*v28);
          else
            v104(*v28);
        }
      }
    }
    goto LABEL_48;
  }
LABEL_60:
  sub_180088A04(v215);
  v2 = v213;
LABEL_61:
  if ( *(_DWORD *)(v2 + 48) < *(_DWORD *)(v2 + 56) && *(_DWORD *)(v2 + 52) < *(_DWORD *)(v2 + 60) )
  {
    v36 = *(_QWORD *)(v2 + 80);
    if ( v36 )
    {
      v37 = *(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int, __int64))(*(_QWORD *)v36 + 24LL);
      if ( v37 == sub_18007A000 )
        sub_18007A000(*(_QWORD *)(v2 + 80), (unsigned int *)(v2 + 48), 0, 0LL);
      else
        v37(*(_QWORD *)(v2 + 80), (unsigned int *)(v2 + 48), 0, 0LL);
    }
    v38 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 520LL);
    if ( (char *)v38 == (char *)sub_180086ED0 )
      sub_180086ED0(v2, 0LL, 0LL);
    else
      v38(v2, 0LL, 0LL);
    if ( *(_DWORD *)(v2 + 88) == 1 )
      sub_1800657A4(v2, (__int64 *)(v2 + 136));
  }
  if ( (unsigned __int8)unknown_libname_5(&v206, v35) )
  {
    v39 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 32LL);
    if ( (char *)v39 == (char *)sub_180099880
      && (v1 = *(_QWORD *)(v1 + 32),
          v39 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 32LL),
          (char *)v39 == (char *)sub_18007C380)
      && (v40 = *(_QWORD *)v1,
          --*(_DWORD *)(v1 + 116),
          v39 = *(void (__fastcall **)(__int64, _QWORD))(v40 + 40),
          (char *)v39 == (char *)sub_18007CE00) )
    {
      if ( !*(_DWORD *)(v1 + 116) )
      {
        v109 = *(_QWORD *)(v1 + 16);
        if ( v109 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v109 + 24LL))(*(_QWORD *)(v1 + 16));
          v110 = 0LL;
          *(_OWORD *)(v1 + 128) = xmmword_1805EE448;
          v111 = *(HTHUMBNAIL **)(v1 + 80);
          v112 = *(_QWORD *)(v1 + 88);
          v113 = (unsigned __int64)(8 * v112 + 7) >> 3;
          if ( v111 > &v111[v112] )
            v113 = 0LL;
          if ( v113 )
          {
            do
            {
              DwmUnregisterThumbnail(*v111);
              ++v110;
              ++v111;
            }
            while ( v110 != v113 );
          }
          v114 = *(void **)(v1 + 80);
          if ( v114 )
          {
            CoTaskMemFree(v114);
            *(_QWORD *)(v1 + 80) = 0LL;
          }
          *(_QWORD *)(v1 + 88) = 0LL;
          *(_QWORD *)(v1 + 104) = 0LL;
        }
      }
    }
    else
    {
      v39(v1, 0LL);
    }
  }
  sub_18012BE0C(&v207);
  return sub_180127748(&v206);
}
