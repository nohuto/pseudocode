/*
 * XREFs of sub_18007A000 @ 0x18007A000
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18002C208 @ 0x18002C208 (sub_18002C208.c)
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 *     sub_180035C90 @ 0x180035C90 (sub_180035C90.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_1800368D0 @ 0x1800368D0 (sub_1800368D0.c)
 *     sub_1800376D0 @ 0x1800376D0 (sub_1800376D0.c)
 *     sub_18005E960 @ 0x18005E960 (sub_18005E960.c)
 *     sub_18005FBE0 @ 0x18005FBE0 (sub_18005FBE0.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180065C08 @ 0x180065C08 (sub_180065C08.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_18007F4A0 @ 0x18007F4A0 (sub_18007F4A0.c)
 *     sub_18007F5F0 @ 0x18007F5F0 (sub_18007F5F0.c)
 *     sub_180084950 @ 0x180084950 (sub_180084950.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     sub_180089170 @ 0x180089170 (sub_180089170.c)
 *     sub_18008CDAC @ 0x18008CDAC (sub_18008CDAC.c)
 *     sub_18008D990 @ 0x18008D990 (sub_18008D990.c)
 *     sub_18008E1E0 @ 0x18008E1E0 (sub_18008E1E0.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800313C8 @ 0x1800313C8 (sub_1800313C8.c)
 *     sub_18005D3A8 @ 0x18005D3A8 (sub_18005D3A8.c)
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800E95D0 @ 0x1800E95D0 (sub_1800E95D0.c)
 *     sub_1800E9D80 @ 0x1800E9D80 (sub_1800E9D80.c)
 *     sub_1800FE030 @ 0x1800FE030 (sub_1800FE030.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_18014A34C @ 0x18014A34C (sub_18014A34C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     j_??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B814 (j_--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DFB8C @ 0x1801DFB8C (sub_1801DFB8C.c)
 *     sub_1801DFBCC @ 0x1801DFBCC (sub_1801DFBCC.c)
 *     sub_1801DFD48 @ 0x1801DFD48 (sub_1801DFD48.c)
 *     sub_1801E31C8 @ 0x1801E31C8 (sub_1801E31C8.c)
 *     sub_18027ADC0 @ 0x18027ADC0 (sub_18027ADC0.c)
 */

__int64 __fastcall sub_18007A000(__int64 a1, unsigned int *a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r14
  void (__fastcall *v8)(__int64); // rbx
  _DWORD *v9; // rbx
  _DWORD *v10; // rsi
  void (__fastcall *v11)(_DWORD *, __int128 *); // rdi
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // r8
  int v15; // ebx
  int v16; // esi
  int v17; // edi
  char v18; // r13
  char v19; // al
  int v20; // ecx
  int v21; // eax
  float v22; // xmm6_4
  float v23; // xmm2_4
  __m128i v24; // xmm7
  __m128i v25; // xmm8
  char (__fastcall *v26)(__int64); // rbx
  double v27; // xmm7_8
  double v28; // xmm8_8
  char v29; // al
  __int64 v30; // rdi
  __int64 v31; // rdi
  __int64 v32; // rdi
  __int64 v33; // rdi
  double v34; // xmm0_8
  int v35; // eax
  int v36; // esi
  int v37; // eax
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // rax
  _QWORD **v42; // rcx
  _QWORD **v43; // rcx
  _DWORD *v44; // rdi
  __int64 (__fastcall *v45)(); // rbx
  __int64 v46; // rax
  volatile signed __int32 *v47; // rdi
  __int64 (__fastcall *v48)(volatile signed __int32 *); // rbx
  __int64 v50; // r14
  __int64 v51; // r15
  HTHUMBNAIL *v52; // r14
  __int64 v53; // rax
  unsigned __int64 v54; // rbx
  void *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rdx
  int v58; // eax
  __int64 (__fastcall *v59)(); // rbx
  __int64 v60; // rbx
  __int64 (__fastcall *v61)(); // rdi
  __int64 v62; // rdi
  _OWORD *v63; // rbx
  __int64 (__fastcall *v64)(_QWORD, __int128 *); // rdi
  __int128 v65; // xmm0
  __int128 *v66; // rbx
  volatile signed __int32 *v67; // rax
  volatile signed __int32 *v68; // rdi
  __int64 v69; // rsi
  __int128 v70; // xmm0
  void (__fastcall *v71)(volatile signed __int32 *); // rbx
  __int64 v72; // rdi
  unsigned __int64 v73; // rdx
  _QWORD *v74; // rbx
  int v75; // esi
  __int64 v76; // r8
  int v77; // ecx
  __int64 (__fastcall *v78)(_DWORD, unsigned int, _DWORD, _DWORD, __int64); // rdi
  _DWORD *v79; // r10
  __int64 v80; // r11
  unsigned __int64 v81; // r9
  int v82; // edi
  _QWORD *v83; // rcx
  _DWORD *v84; // r8
  _DWORD *v85; // rax
  int v86; // eax
  _QWORD *v87; // rbx
  unsigned __int64 v88; // rdx
  __int64 v89; // r8
  int v90; // esi
  int v91; // ecx
  __int64 (__fastcall *v92)(_DWORD, unsigned int, _DWORD, _DWORD, __int64); // rdi
  _DWORD *v93; // r10
  __int64 v94; // r11
  unsigned __int64 v95; // r9
  _QWORD *v96; // rcx
  _DWORD *v97; // r8
  int v98; // eax
  _DWORD *v99; // rax
  __int64 v100; // rdx
  __int64 v101; // rcx
  _DWORD *v102; // rbx
  double (__fastcall *v103)(_QWORD); // rdi
  __int64 v104; // rax
  __int64 v105; // rdi
  __int64 v106; // rdi
  __int64 v107; // rdi
  _QWORD *v108; // rax
  __int64 v109; // rdi
  int v110; // esi
  char *v111; // rax
  volatile signed __int32 *v112; // rbx
  __int64 v113; // rsi
  _QWORD *v114; // rax
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // rax
  char *v117; // rax
  void *v118; // rcx
  char *v119; // rdi
  __int64 v120; // rcx
  __int64 (__fastcall *v121)(volatile signed __int32 *, _QWORD); // rdi
  int v122; // eax
  __int64 (__fastcall *v123)(); // rdi
  __int64 (__fastcall **v124)(); // rax
  __int64 (__fastcall *v125)(); // rdi
  __int64 *v126; // rdi
  __int64 v127; // rax
  __int64 v128; // rax
  __int64 v129; // rbx
  __int64 v130; // rbx
  __int64 v131; // rdi
  __int64 v132; // rdi
  _QWORD *v133; // rax
  __int64 v134; // rdi
  int v135; // esi
  char *v136; // rax
  volatile signed __int32 *v137; // rbx
  __int64 v138; // rsi
  _QWORD *v139; // rax
  unsigned __int64 v140; // rcx
  unsigned __int64 v141; // rax
  char *v142; // rax
  void *v143; // rcx
  char *v144; // rdi
  __int64 v145; // rcx
  __int64 (__fastcall *v146)(volatile signed __int32 *, _QWORD); // rdi
  int v147; // eax
  __int64 (__fastcall *v148)(); // rdi
  __int64 (__fastcall **v149)(); // rax
  __int64 (__fastcall *v150)(); // rdi
  __int64 *v151; // rdi
  __int64 v152; // rax
  __int64 v153; // rax
  __int64 v154; // r14
  __int64 (__fastcall *v155)(); // rbx
  int v156; // eax
  void *v157; // r14
  _QWORD *v158; // rbx
  void (__fastcall *v159)(_QWORD, void *); // r15
  __int64 v160; // rdx
  _QWORD *v161; // rdx
  __int64 (__fastcall *v162)(__int64, char); // rdi
  __int64 v163; // rax
  __int64 v164; // rax
  __int64 v165; // rax
  void *v166; // rcx
  __int64 (__fastcall *v167)(__int64, char); // rdi
  __int64 v168; // rax
  __int64 v169; // rax
  __int64 v170; // rax
  void *v171; // rcx
  int v172; // eax
  int v173; // eax
  float *v174; // rcx
  __int64 i; // rax
  double v176; // xmm0_8
  int v177; // eax
  __int64 v178; // rdi
  __int64 v179; // rdi
  __int64 v180; // r9
  __int64 v181; // rdx
  int v182; // eax
  __int64 v183; // rbx
  int v184; // r8d
  int v185; // eax
  int v186; // ebx
  __int64 v187; // rbx
  int v188; // r8d
  int v189; // eax
  double v190; // xmm2_8
  double v191; // xmm0_8
  __int64 v192; // r14
  char (__fastcall *v193)(__int64); // [rsp+58h] [rbp-B0h]
  __int64 v194; // [rsp+58h] [rbp-B0h]
  __int64 v195; // [rsp+58h] [rbp-B0h]
  unsigned int v196; // [rsp+60h] [rbp-A8h]
  __int64 v197; // [rsp+60h] [rbp-A8h]
  __int64 v198; // [rsp+60h] [rbp-A8h]
  unsigned int v199; // [rsp+68h] [rbp-A0h]
  __int64 *v200; // [rsp+68h] [rbp-A0h]
  __int64 *v201; // [rsp+68h] [rbp-A0h]
  __int64 *v202; // [rsp+68h] [rbp-A0h]
  unsigned int v203; // [rsp+70h] [rbp-98h]
  __int64 v204; // [rsp+70h] [rbp-98h]
  __int64 v205; // [rsp+70h] [rbp-98h]
  __int64 v206; // [rsp+78h] [rbp-90h] BYREF
  double v207; // [rsp+80h] [rbp-88h] BYREF
  double v208; // [rsp+88h] [rbp-80h]
  volatile signed __int32 *v209; // [rsp+90h] [rbp-78h]
  _DWORD *v210; // [rsp+98h] [rbp-70h]
  __int64 v211; // [rsp+A0h] [rbp-68h]
  __int64 *v212; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v213; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v214; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v215; // [rsp+C0h] [rbp-48h] BYREF
  _DWORD *v216; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v217; // [rsp+D0h] [rbp-38h] BYREF
  __int64 *v218; // [rsp+D8h] [rbp-30h] BYREF
  float v219; // [rsp+E0h] [rbp-28h] BYREF
  float v220; // [rsp+E4h] [rbp-24h]
  __int64 v221; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v222; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v223; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v224; // [rsp+100h] [rbp-8h]
  __int64 v225; // [rsp+108h] [rbp+0h] BYREF
  __int64 v226; // [rsp+110h] [rbp+8h] BYREF
  __int64 v227; // [rsp+118h] [rbp+10h]
  __int64 v228; // [rsp+120h] [rbp+18h]
  char v229[8]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v230; // [rsp+130h] [rbp+28h]
  __int64 v231; // [rsp+138h] [rbp+30h]
  __int64 v232; // [rsp+140h] [rbp+38h]
  _QWORD v233[2]; // [rsp+148h] [rbp+40h] BYREF
  double v234[2]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v235[2]; // [rsp+168h] [rbp+60h] BYREF
  int v236; // [rsp+178h] [rbp+70h] BYREF
  __int64 v237; // [rsp+17Ch] [rbp+74h]
  __int64 v238; // [rsp+184h] [rbp+7Ch]
  __int64 v239; // [rsp+18Ch] [rbp+84h]
  __int64 v240; // [rsp+194h] [rbp+8Ch]
  int v241; // [rsp+19Ch] [rbp+94h]
  __int128 v242; // [rsp+1A0h] [rbp+98h] BYREF
  void *retaddr; // [rsp+230h] [rbp+128h]

  v4 = a1 - 16;
  v224 = a4;
  v209 = (volatile signed __int32 *)(a1 - 16);
  if ( a1 != 16 )
  {
    v8 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL);
    if ( (char *)v8 == (char *)sub_180096DC0 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 572));
    else
      v8(a1 - 16);
  }
  v9 = *(_DWORD **)(v4 + 440);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9 + 8LL))(*(_QWORD *)(v4 + 440));
  v210 = v9;
  v10 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = v210;
  }
  v211 = 0LL;
  if ( v10 )
  {
    v11 = *(void (__fastcall **)(_DWORD *, __int128 *))(*(_QWORD *)v10 + 24LL);
    if ( (char *)v11 == (char *)sub_18007D060 )
    {
      if ( ++v10[29] == 1 )
      {
        v56 = *((_QWORD *)v10 + 2);
        if ( v56 )
        {
          if ( *((_QWORD *)v10 + 3) )
          {
            v236 = 0;
            v237 = 0LL;
            v238 = 0LL;
            v239 = 0LL;
            v240 = 0LL;
            v241 = 0;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v56 + 40LL))(v56, &v236);
            *((double *)v10 + 15) = (double)SHIDWORD(v240) / (double)SHIDWORD(v239);
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)v10 + 3) + 72LL))(
              *((_QWORD *)v10 + 3),
              v57,
              0LL);
          }
        }
      }
    }
    else
    {
      v11(v10, &xmmword_1805EE448);
    }
    if ( v211 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v211 + 24LL))(v211);
  }
  if ( v9 )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v9 + 16LL))(v9);
  v12 = *a2;
  v13 = a2[2];
  v14 = a2[3];
  v15 = a2[2] - v12;
  v16 = a2[1];
  v17 = a2[3] - v16;
  v18 = 1;
  v203 = v12;
  v199 = v13;
  v196 = v14;
  v193 = *(char (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL);
  v207 = (float)((float)((float)v15 * 0.5) + (float)(int)v12);
  v208 = (float)((float)((float)v17 * 0.5) + (float)v16);
  if ( v193 == sub_180076420 )
  {
    v19 = *(_BYTE *)(v4 + 424);
  }
  else
  {
    v19 = v193(v4);
    v12 = v203;
    v14 = v196;
    v13 = v199;
  }
  if ( v19 )
  {
    v20 = *(_DWORD *)(a1 + 16);
    v21 = *(_DWORD *)(a1 + 20);
    v22 = (float)v15 / (float)v17;
    v23 = (float)v20 / (float)v21;
    if ( (float)(v22 - v23) > 0.1 )
    {
      v58 = MulDiv(v21, v15, v20);
      v14 = v196;
      v13 = v199;
      v208 = v208 + (double)((int)(v16 - v196 + v58) / 2);
    }
    else
    {
      if ( (float)(v23 - v22) <= 0.1 )
        goto LABEL_20;
      v156 = MulDiv(v20, v17, v21);
      v13 = v199;
      v14 = v196;
      v18 = 0;
      v207 = v207 + (double)((int)(v203 - v199 + v156) / 2);
    }
    v12 = v203;
  }
LABEL_20:
  if ( *(_DWORD *)(a1 + 32) == 1 )
  {
    v172 = 2 * *(_DWORD *)(a1 + 24);
    v13 = (unsigned int)(v13 - v172 - v12);
    v14 = (unsigned int)(v14 - v172 - v16);
    v24 = _mm_cvtsi32_si128(v13);
    v25 = _mm_cvtsi32_si128(v14);
  }
  else
  {
    v24 = _mm_cvtsi32_si128(v15);
    v25 = _mm_cvtsi32_si128(v17);
  }
  v26 = *(char (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL);
  v27 = _mm_cvtepi32_pd(v24).m128d_f64[0] / (double)*(int *)(a1 + 16);
  v28 = _mm_cvtepi32_pd(v25).m128d_f64[0] / (double)*(int *)(a1 + 20);
  if ( v26 == sub_180076420 )
    v29 = *(_BYTE *)(v4 + 424);
  else
    v29 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64))v26)(v4, v12, v14, v13);
  if ( v29 )
  {
    if ( v18 )
      v28 = v27;
    else
      v27 = v28;
  }
  if ( a3 )
  {
    if ( *(_QWORD *)(v4 + 496) )
      goto LABEL_144;
    v131 = *(_QWORD *)(v4 + 8);
    v202 = (__int64 *)v131;
    v218 = (__int64 *)v131;
    if ( v131 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v131 + 8LL))(v131, v12);
    v227 = v131;
    if ( v131 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v131 + 8LL))(v131, v12);
    v132 = *(_QWORD *)(v4 + 96);
    v133 = (_QWORD *)(v4 + 96);
    if ( v132 )
    {
      *v133 = 0LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v132 + 16LL))(v132, v12, v14, v13);
      v133 = (_QWORD *)(v4 + 96);
    }
    v134 = *(_QWORD *)(v4 + 496);
    if ( v134 )
    {
      *(_QWORD *)(v4 + 496) = 0LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v134 + 16LL))(v134, v12, v14, v13);
      v133 = (_QWORD *)(v4 + 96);
    }
    *v133 = 0LL;
    v135 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(v4 + 464) + 24LL))(
             *(_QWORD *)(v4 + 464),
             v4 + 528,
             2LL,
             v4 + 496);
    if ( v135 < 0 )
      goto LABEL_307;
    v198 = *(_QWORD *)(v4 + 456);
    v195 = *(_QWORD *)(v4 + 440);
    v232 = 0LL;
    v136 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v137 = (volatile signed __int32 *)v136;
    if ( !v136 )
    {
      v135 = -2147024882;
      goto LABEL_307;
    }
    v138 = qword_18075FC18;
    *((_QWORD *)v136 + 1) = &off_180657FF8;
    v139 = v136 + 8;
    *((_DWORD *)v137 + 5) = 1;
    *(_QWORD *)v137 = off_1805F9C18;
    *v139 = off_1805F9BF0;
    if ( v138 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v138 + 8LL))(v138);
      v139 = v137 + 2;
    }
    *(_QWORD *)v137 = off_1805F9AD8;
    *v139 = off_1805F9AB0;
    *((_QWORD *)v137 + 3) = 0LL;
    *((_DWORD *)v137 + 8) = 2;
    *((_QWORD *)v137 + 5) = v202;
    if ( v202 )
      (*(void (__fastcall **)(__int64 *))(*v202 + 8))(v202);
    *((_QWORD *)v137 + 6) = v195;
    if ( v195 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v195 + 8LL))(v195);
    *((_QWORD *)v137 + 7) = v198;
    if ( v198 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v198 + 8LL))(v198);
    v140 = *((int *)v137 + 8);
    v141 = 4 * v140;
    if ( !is_mul_ok(v140, 4uLL) )
      v141 = -1LL;
    v142 = (char *)operator new(v141, (const struct std::nothrow_t *)&unk_1805F6980);
    v143 = (void *)*((_QWORD *)v137 + 3);
    v144 = v142;
    *((_QWORD *)v137 + 3) = 0LL;
    operator delete(v143);
    *((_QWORD *)v137 + 3) = v144;
    if ( v144 )
    {
      v135 = 0;
      v12 = 0LL;
      if ( *((int *)v137 + 8) > 0 )
      {
        v145 = 0LL;
        do
        {
          *(_DWORD *)&v144[v145] = 0;
          v145 += 4LL;
          v12 = (unsigned int)(v12 + 1);
        }
        while ( (int)v12 < *((_DWORD *)v137 + 8) );
      }
    }
    else
    {
      v135 = -2147024882;
    }
    if ( v135 >= 0 )
    {
      v135 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(v4 + 496) + 224LL))(
               *(_QWORD *)(v4 + 496),
               v137);
      if ( v135 >= 0 )
      {
        v146 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v137 + 24LL);
        v147 = (char *)v146 == (char *)sub_1800E95D0
             ? sub_1800E95D0(v137, *(_QWORD *)(v4 + 496))
             : v146(v137, *(_QWORD *)(v4 + 496));
        v135 = v147;
        if ( v147 >= 0 )
        {
          v148 = **(__int64 (__fastcall ***)())v137;
          if ( v148 != sub_1800FE910 )
          {
            v135 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, __int64))v148)(
                     v137,
                     &unk_1805F9B00,
                     v4 + 96);
            goto LABEL_229;
          }
          *(_QWORD *)(v4 + 96) = 0LL;
          if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &iid) )
          {
            *(_QWORD *)(v4 + 96) = v137;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v137 + 8LL))(v137);
            v135 = 0;
            goto LABEL_229;
          }
          if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B10) )
          {
            *(_QWORD *)(v4 + 96) = v137;
          }
          else
          {
            if ( !(unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B00) )
            {
              v135 = -2147467262;
              goto LABEL_229;
            }
            *(_QWORD *)(v4 + 96) = v137 + 2;
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 96) + 8LL))(*(_QWORD *)(v4 + 96));
          v135 = 0;
        }
      }
    }
LABEL_229:
    v149 = *(__int64 (__fastcall ***)())v137;
    v232 = 0LL;
    v150 = v149[2];
    if ( (char *)v150 == (char *)sub_1800FE9B0 )
    {
      if ( _InterlockedExchangeAdd(v137 + 5, 0xFFFFFFFF) == 1 )
      {
        v162 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v137 + 32LL);
        if ( (char *)v162 == (char *)sub_1800E94B0 || (char *)v162 == (char *)sub_1800E9CB0 || v162 == sub_180023920 )
        {
          v163 = *((_QWORD *)v137 + 7);
          if ( v163 )
          {
            *((_QWORD *)v137 + 7) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v163 + 16LL))(v163);
          }
          v164 = *((_QWORD *)v137 + 6);
          if ( v164 )
          {
            *((_QWORD *)v137 + 6) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v164 + 16LL))(v164);
          }
          v165 = *((_QWORD *)v137 + 5);
          if ( v165 )
          {
            *((_QWORD *)v137 + 5) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v165 + 16LL))(v165);
          }
          v166 = (void *)*((_QWORD *)v137 + 3);
          *((_QWORD *)v137 + 3) = 0LL;
          operator delete(v166);
          *((_DWORD *)v137 + 5) = -1073741823;
          operator delete((void *)v137);
        }
        else if ( (char *)v162 == (char *)sub_1800FE030 )
        {
          sub_1800FE030(v137, 1LL);
        }
        else
        {
          v162((__int64)v137, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v151 = v218;
      goto LABEL_232;
    }
    ((void (__fastcall *)(volatile signed __int32 *))v150)(v137);
LABEL_307:
    v151 = v202;
LABEL_232:
    if ( v151 )
    {
      v152 = *v151;
      v227 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v152 + 16))(v151);
    }
    if ( v135 < 0 )
    {
      sub_1800E45D0(retaddr, 796LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v135);
      sub_180008184((__int64 *)&v218);
      goto LABEL_28;
    }
    if ( v151 )
    {
      v153 = *v151;
      v218 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v153 + 16))(v151);
    }
LABEL_144:
    if ( *(_QWORD *)(v4 + 480) )
      goto LABEL_28;
    v106 = *(_QWORD *)(v4 + 56);
    v201 = (__int64 *)v106;
    v217 = (__int64 *)v106;
    if ( v106 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v106 + 8LL))(v106, v12);
    v228 = v106;
    if ( v106 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v106 + 8LL))(v106, v12);
    v107 = *(_QWORD *)(v4 + 104);
    v108 = (_QWORD *)(v4 + 104);
    if ( v107 )
    {
      *v108 = 0LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v107 + 16LL))(v107, v12, v14, v13);
      v108 = (_QWORD *)(v4 + 104);
    }
    v109 = *(_QWORD *)(v4 + 480);
    if ( v109 )
    {
      *(_QWORD *)(v4 + 480) = 0LL;
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v109 + 16LL))(v109, v12, v14, v13);
      v108 = (_QWORD *)(v4 + 104);
    }
    *v108 = 0LL;
    v110 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**(_QWORD **)(v4 + 464) + 24LL))(
             *(_QWORD *)(v4 + 464),
             v4 + 544,
             2LL,
             v4 + 480);
    if ( v110 < 0 )
      goto LABEL_318;
    v197 = *(_QWORD *)(v4 + 456);
    v194 = *(_QWORD *)(v4 + 440);
    v231 = 0LL;
    v111 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v112 = (volatile signed __int32 *)v111;
    if ( !v111 )
    {
      v110 = -2147024882;
      goto LABEL_318;
    }
    v113 = qword_18075FC18;
    *((_QWORD *)v111 + 1) = &off_180657FF8;
    v114 = v111 + 8;
    *((_DWORD *)v112 + 5) = 1;
    *(_QWORD *)v112 = off_1805F9C18;
    *v114 = off_1805F9BF0;
    if ( v113 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 8LL))(v113);
      v114 = v112 + 2;
    }
    *(_QWORD *)v112 = off_1805F9C40;
    *v114 = off_1805F9BA0;
    *((_QWORD *)v112 + 3) = 0LL;
    *((_DWORD *)v112 + 8) = 2;
    *((_QWORD *)v112 + 5) = v201;
    if ( v201 )
      (*(void (__fastcall **)(__int64 *))(*v201 + 8))(v201);
    *((_QWORD *)v112 + 6) = v194;
    if ( v194 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v194 + 8LL))(v194);
    *((_QWORD *)v112 + 7) = v197;
    if ( v197 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v197 + 8LL))(v197);
    v115 = *((int *)v112 + 8);
    v116 = 4 * v115;
    if ( !is_mul_ok(v115, 4uLL) )
      v116 = -1LL;
    v117 = (char *)operator new(v116, (const struct std::nothrow_t *)&unk_1805F6980);
    v118 = (void *)*((_QWORD *)v112 + 3);
    v119 = v117;
    *((_QWORD *)v112 + 3) = 0LL;
    operator delete(v118);
    *((_QWORD *)v112 + 3) = v119;
    if ( v119 )
    {
      v110 = 0;
      v12 = 0LL;
      if ( *((int *)v112 + 8) > 0 )
      {
        v120 = 0LL;
        do
        {
          *(_DWORD *)&v119[v120] = 0;
          v120 += 4LL;
          v12 = (unsigned int)(v12 + 1);
        }
        while ( (int)v12 < *((_DWORD *)v112 + 8) );
      }
    }
    else
    {
      v110 = -2147024882;
    }
    if ( v110 >= 0 )
    {
      v110 = (*(__int64 (__fastcall **)(_QWORD, volatile signed __int32 *))(**(_QWORD **)(v4 + 480) + 224LL))(
               *(_QWORD *)(v4 + 480),
               v112);
      if ( v110 >= 0 )
      {
        v121 = *(__int64 (__fastcall **)(volatile signed __int32 *, _QWORD))(*(_QWORD *)v112 + 24LL);
        v122 = (char *)v121 == (char *)sub_1800E9D80
             ? sub_1800E9D80(v112, *(_QWORD *)(v4 + 480))
             : v121(v112, *(_QWORD *)(v4 + 480));
        v110 = v122;
        if ( v122 >= 0 )
        {
          v123 = **(__int64 (__fastcall ***)())v112;
          if ( v123 != sub_1800FE910 )
          {
            v110 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, __int64))v123)(
                     v112,
                     &unk_1805F9B00,
                     v4 + 104);
            goto LABEL_180;
          }
          *(_QWORD *)(v4 + 104) = 0LL;
          if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &iid) )
          {
            *(_QWORD *)(v4 + 104) = v112;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v112 + 8LL))(v112);
            v110 = 0;
            goto LABEL_180;
          }
          if ( (unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B10) )
          {
            *(_QWORD *)(v4 + 104) = v112;
          }
          else
          {
            if ( !(unsigned int)sub_180095C50(&unk_1805F9B00, &unk_1805F9B00) )
            {
              v110 = -2147467262;
              goto LABEL_180;
            }
            *(_QWORD *)(v4 + 104) = v112 + 2;
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v4 + 104) + 8LL))(*(_QWORD *)(v4 + 104));
          v110 = 0;
        }
      }
    }
LABEL_180:
    v124 = *(__int64 (__fastcall ***)())v112;
    v231 = 0LL;
    v125 = v124[2];
    if ( (char *)v125 == (char *)sub_1800FE9B0 )
    {
      if ( _InterlockedExchangeAdd(v112 + 5, 0xFFFFFFFF) == 1 )
      {
        v167 = *(__int64 (__fastcall **)(__int64, char))(*(_QWORD *)v112 + 32LL);
        if ( (char *)v167 == (char *)sub_1800E94B0 || (char *)v167 == (char *)sub_1800E9CB0 || v167 == sub_180023920 )
        {
          v168 = *((_QWORD *)v112 + 7);
          if ( v168 )
          {
            *((_QWORD *)v112 + 7) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v168 + 16LL))(v168);
          }
          v169 = *((_QWORD *)v112 + 6);
          if ( v169 )
          {
            *((_QWORD *)v112 + 6) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v169 + 16LL))(v169);
          }
          v170 = *((_QWORD *)v112 + 5);
          if ( v170 )
          {
            *((_QWORD *)v112 + 5) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v170 + 16LL))(v170);
          }
          v171 = (void *)*((_QWORD *)v112 + 3);
          *((_QWORD *)v112 + 3) = 0LL;
          operator delete(v171);
          *((_DWORD *)v112 + 5) = -1073741823;
          operator delete((void *)v112);
        }
        else if ( (char *)v167 == (char *)sub_1800FE030 )
        {
          sub_1800FE030(v112, 1LL);
        }
        else
        {
          v167((__int64)v112, 1);
        }
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
      }
      v126 = v217;
      goto LABEL_183;
    }
    ((void (__fastcall *)(volatile signed __int32 *))v125)(v112);
LABEL_318:
    v126 = v201;
LABEL_183:
    if ( v126 )
    {
      v127 = *v126;
      v228 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v127 + 16))(v126);
    }
    if ( v110 < 0 )
    {
      sub_1800E45D0(retaddr, 807LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v110);
      sub_180008184((__int64 *)&v217);
    }
    else if ( v126 )
    {
      v128 = *v126;
      v217 = 0LL;
      (*(void (__fastcall **)(__int64 *))(v128 + 16))(v126);
    }
  }
LABEL_28:
  if ( *(_QWORD *)(v4 + 496) && *(_QWORD *)(v4 + 96) && *(_QWORD *)(v4 + 480) && *(_QWORD *)(v4 + 104) )
  {
    if ( a3 == 5 )
    {
      v173 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, __int64, __int64))(**(_QWORD **)(a1 + 480) + 72LL))(
               *(_QWORD *)(a1 + 480),
               v235,
               2LL,
               v13);
      v36 = v173;
      if ( v173 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          284LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v173);
        goto LABEL_45;
      }
      v174 = (float *)v229;
      for ( i = 0LL; i < 2; ++i )
      {
        v176 = *(double *)((char *)&v207 + i * 8) - *(double *)&v235[i];
        *v174++ = v176;
      }
      v177 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(**(_QWORD **)(a1 + 80) + 24LL))(
               *(_QWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 480),
               v229,
               2LL);
      v36 = v177;
      if ( v177 < 0 )
      {
        sub_1800E45D0(
          retaddr,
          288LL,
          "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
          (unsigned int)v177);
        goto LABEL_45;
      }
      v178 = *(_QWORD *)(a1 + 88);
      v221 = 0LL;
      (*(void (__fastcall **)(__int64, _QWORD, __int64 *, __int64))(*(_QWORD *)v178 + 24LL))(
        v178,
        *(_QWORD *)(a1 + 464),
        &v221,
        2LL);
      v179 = *(_QWORD *)(a1 + 96);
      if ( v179 )
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64 *, __int64))(*(_QWORD *)v179 + 24LL))(
          *(_QWORD *)(a1 + 96),
          *(_QWORD *)(a1 + 472),
          &v221,
          2LL);
      goto LABEL_41;
    }
    v60 = *(_QWORD *)(a1 + 80);
    v61 = *(__int64 (__fastcall **)())(*(_QWORD *)v60 + 32LL);
    if ( v61 == sub_1800E9580 )
    {
      v36 = 0;
      if ( *(_DWORD *)(v60 + 24) == 2 )
      {
        v219 = **(float **)(v60 + 16);
        v220 = *(float *)(*(_QWORD *)(v60 + 16) + 4LL);
      }
      else
      {
        v36 = -2144730869;
      }
    }
    else
    {
      v36 = ((__int64 (__fastcall *)(_QWORD, float *, __int64, __int64))v61)(*(_QWORD *)(a1 + 80), &v219, 2LL, v13);
    }
    if ( v36 < 0 )
    {
      sub_1800E45D0(retaddr, 303LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v36);
      goto LABEL_45;
    }
    v62 = *(_QWORD *)(v4 + 464);
    v200 = 0LL;
    v212 = 0LL;
    v206 = 0LL;
    v207 = v207 - v219;
    v208 = v208 - v220;
    v36 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v62 + 48LL))(v62, &v206);
    if ( v36 >= 0 )
    {
      v63 = *(_OWORD **)(v4 + 440);
      v64 = *(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)v63 + 112LL);
      if ( (char *)v64 == (char *)sub_18007D2D0 )
      {
        v65 = v63[8];
        v66 = &v242;
        v242 = v65;
      }
      else
      {
        v66 = (__int128 *)v64(*(_QWORD *)(v4 + 440), &v242);
      }
      v230 = 0LL;
      v67 = (volatile signed __int32 *)operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v68 = v67;
      if ( v67 )
      {
        v69 = qword_18075FC18;
        *(_QWORD *)v67 = &off_1806581A0;
        *(_QWORD *)v67 = off_1805F9B60;
        *((_DWORD *)v67 + 3) = 1;
        if ( v69 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 8LL))(v69);
        *(_QWORD *)v68 = off_1805F9B20;
        v70 = *v66;
        *((_DWORD *)v68 + 8) = a3;
        *((_BYTE *)v68 + 36) = 0;
        *((_OWORD *)v68 + 1) = v70;
        v36 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 *, _QWORD))(*(_QWORD *)v206 + 128LL))(
                v206,
                v68,
                0LL);
        v230 = 0LL;
        v71 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v68 + 16LL);
        if ( (char *)v71 == (char *)sub_1800FE810 )
        {
          if ( _InterlockedExchangeAdd(v68 + 3, 0xFFFFFFFF) == 1 )
          {
            v155 = *(__int64 (__fastcall **)())(*(_QWORD *)v68 + 56LL);
            if ( v155 == sub_180130810 )
            {
              *((_DWORD *)v68 + 3) = -1073741823;
              operator delete((void *)v68);
            }
            else
            {
              ((void (__fastcall *)(volatile signed __int32 *, __int64))v155)(v68, 1LL);
            }
            if ( qword_18075FC18 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          }
          v200 = v212;
        }
        else
        {
          v71(v68);
        }
        if ( v36 >= 0 )
        {
          if ( v224 )
            v36 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v206 + 160LL))(
                    v206,
                    v224,
                    0LL,
                    0LL);
          if ( v36 >= 0 )
          {
            v72 = v206;
            if ( v206 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v206 + 8LL))(v206);
              v72 = v206;
            }
            v73 = 0LL;
            v200 = (__int64 *)v72;
            v36 = 0;
            v212 = (__int64 *)v72;
LABEL_98:
            if ( v72 )
            {
              v206 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v72 + 16LL))(v72);
              v73 = 0LL;
            }
            if ( v36 < 0 )
            {
              v180 = (unsigned int)v36;
              v181 = 307LL;
LABEL_357:
              sub_1800E45D0(retaddr, v181, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", v180);
              sub_180008184((__int64 *)&v212);
              goto LABEL_45;
            }
            v74 = *(_QWORD **)(v4 + 440);
            v75 = 0;
            v76 = *(_QWORD *)(a1 + 480);
            v77 = 0;
            v213 = 0LL;
            v215 = 0LL;
            v204 = v76;
            v78 = *(__int64 (__fastcall **)(_DWORD, unsigned int, _DWORD, _DWORD, __int64))(*v74 + 72LL);
            if ( v78 == sub_18007CF30 )
            {
              v213 = 0LL;
              v79 = 0LL;
              v215 = 0LL;
              v80 = 0LL;
              v81 = v74[7];
              v82 = -2147023728;
              if ( !v81 )
                goto LABEL_110;
              v83 = (_QWORD *)v74[6];
              while ( 1 )
              {
                v84 = (_DWORD *)*v83;
                if ( *(_DWORD *)*v83 == a3 )
                {
                  v85 = (_DWORD *)*((_QWORD *)v84 + 1);
                  if ( !*v85 )
                    break;
                }
                ++v73;
                ++v83;
                if ( v73 >= v81 )
                  goto LABEL_109;
              }
              v213 = (_DWORD *)*((_QWORD *)v84 + 1);
              v79 = v85;
              v80 = *((_QWORD *)v84 + 2);
              v82 = 0;
              v215 = v80;
            }
            else
            {
              v182 = v78(v74, a3, 0LL, &v213, (__int64)&v215);
              v79 = v213;
              v82 = v182;
              v80 = v215;
            }
LABEL_109:
            v76 = v204;
            v77 = 0;
LABEL_110:
            if ( v82 >= 0 )
            {
              v75 = v79[2];
              v77 = v79[3];
            }
            v86 = sub_180076790(v4, v75, v77, v80, v200, v76, (__int64)&v207, 2u, 0);
            v36 = v86;
            if ( v86 < 0 )
            {
              v181 = 308LL;
LABEL_356:
              v180 = (unsigned int)v86;
              goto LABEL_357;
            }
            if ( !a3 )
              goto LABEL_116;
            if ( !*(_QWORD *)(v4 + 496) )
            {
              v222 = *(_QWORD *)(v4 + 8);
              v183 = v222;
              sub_180007414(&v222);
              v223 = v183;
              sub_180007414(&v223);
              sub_1800CE624(v4 + 96);
              sub_1800CE624(v4 + 496);
              v185 = sub_1801DFD48(v4, (int)v4 + 528, v184, (int)v4 + 496, v4 + 96, (__int64)&v223);
              v186 = v185;
              if ( v185 < 0 )
              {
                sub_1800E45D0(
                  retaddr,
                  796LL,
                  "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                  (unsigned int)v185);
                sub_180008184(&v222);
LABEL_348:
                if ( v186 < 0 )
                {
                  sub_180145174(
                    retaddr,
                    1794LL,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
                    (unsigned int)v186);
                  sub_1801DFB8C(v4);
                  v36 = -2147024882;
LABEL_350:
                  v180 = (unsigned int)v36;
                  v181 = 309LL;
                  goto LABEL_357;
                }
LABEL_116:
                v87 = *(_QWORD **)(v4 + 440);
                v88 = 0LL;
                v89 = *(_QWORD *)(v4 + 480);
                v90 = 0;
                *(double *)v233 = v27;
                v91 = 0;
                *(double *)&v233[1] = v28;
                v216 = 0LL;
                v214 = 0LL;
                v205 = v89;
                v92 = *(__int64 (__fastcall **)(_DWORD, unsigned int, _DWORD, _DWORD, __int64))(*v87 + 72LL);
                if ( v92 == sub_18007CF30 )
                {
                  v216 = 0LL;
                  v93 = 0LL;
                  v214 = 0LL;
                  v94 = 0LL;
                  v95 = v87[7];
                  if ( !v95 )
                  {
                    v98 = -2147023728;
LABEL_126:
                    if ( v98 >= 0 )
                    {
                      v90 = v93[2];
                      v91 = v93[3];
                    }
                    v36 = sub_180076790(v4, v90, v91, v94, v200, v89, (__int64)v233, 2u, 0);
                    if ( v36 >= 0 )
                    {
                      v101 = *(_QWORD *)(v4 + 488);
                      if ( v101 )
                      {
                        v190 = (double)(2 * *(_DWORD *)(v4 + 40));
                        v191 = (double)*(int *)(v4 + 36);
                        v234[0] = v190 / v27 + (double)*(int *)(v4 + 32);
                        v234[1] = v190 / v28 + v191;
                        v36 = sub_1800313C8(v4, a3, 1, (__int64)v200, v101, (__int64)v234, 2);
                      }
                    }
                    if ( v36 >= 0 )
                    {
                      v102 = *(_DWORD **)(a1 + 424);
                      v103 = *(double (__fastcall **)(_QWORD))(*(_QWORD *)v102 + 64LL);
                      if ( v103 == sub_18007D010 )
                      {
                        if ( !v102[29] )
                          sub_18014A34C(v102 - 16, v100);
                      }
                      else
                      {
                        v103(*(_QWORD *)(a1 + 424));
                      }
                      v86 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(*v200 + 96))(v200, v100, 0LL);
                      v36 = v86;
                      if ( v86 >= 0 )
                      {
                        v104 = *v200;
                        v212 = 0LL;
                        (*(void (__fastcall **)(__int64 *))(v104 + 16))(v200);
                        goto LABEL_41;
                      }
                      v181 = 310LL;
                      goto LABEL_356;
                    }
                    goto LABEL_350;
                  }
                  v96 = (_QWORD *)v87[6];
                  while ( 1 )
                  {
                    v97 = (_DWORD *)*v96;
                    if ( *(_DWORD *)*v96 == a3 )
                    {
                      v99 = (_DWORD *)*((_QWORD *)v97 + 1);
                      if ( *v99 == 1 )
                        break;
                    }
                    ++v88;
                    ++v96;
                    if ( v88 >= v95 )
                    {
                      v98 = -2147023728;
                      goto LABEL_122;
                    }
                  }
                  v216 = (_DWORD *)*((_QWORD *)v97 + 1);
                  v93 = v99;
                  v94 = *((_QWORD *)v97 + 2);
                  v98 = 0;
                  v214 = v94;
                  v91 = 0;
                }
                else
                {
                  v98 = v92(v87, a3, 1LL, &v216, (__int64)&v214);
                  v93 = v216;
                  v94 = v214;
LABEL_122:
                  v91 = 0;
                }
                v89 = v205;
                goto LABEL_126;
              }
              sub_180008184(&v222);
            }
            if ( *(_QWORD *)(v4 + 480) )
              goto LABEL_116;
            v187 = *(_QWORD *)(v4 + 56);
            v225 = v187;
            if ( v187 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v187 + 8LL))(v187);
            v226 = v187;
            if ( v187 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v187 + 8LL))(v187);
            sub_1800CE624(v4 + 104);
            sub_1800CE624(v4 + 480);
            v189 = sub_1801DFBCC(v4, (int)v4 + 544, v188, (int)v4 + 480, v4 + 104, (__int64)&v226);
            v186 = v189;
            if ( v189 >= 0 )
            {
              sub_180008184(&v225);
              goto LABEL_116;
            }
            sub_1800E45D0(
              retaddr,
              807LL,
              "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
              (unsigned int)v189);
            sub_180008184(&v225);
            goto LABEL_348;
          }
        }
      }
      else
      {
        v36 = -2147024882;
      }
    }
    v72 = v206;
    v73 = 0LL;
    goto LABEL_98;
  }
  v30 = *(_QWORD *)(v4 + 496);
  if ( v30 )
  {
    *(_QWORD *)(v4 + 496) = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v30 + 16LL))(v30, v12, v14, v13);
  }
  v31 = *(_QWORD *)(v4 + 96);
  if ( v31 )
  {
    *(_QWORD *)(v4 + 96) = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v31 + 16LL))(v31, v12, v14, v13);
  }
  v32 = *(_QWORD *)(v4 + 480);
  if ( v32 )
  {
    *(_QWORD *)(v4 + 480) = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v32 + 16LL))(v32, v12, v14, v13);
  }
  v33 = *(_QWORD *)(v4 + 104);
  if ( v33 )
  {
    *(_QWORD *)(v4 + 104) = 0LL;
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v33 + 16LL))(v33, v12, v14, v13);
  }
  v34 = v208;
  *(double *)(a1 + 512) = v207;
  *(double *)(a1 + 520) = v34;
  *(double *)(a1 + 528) = v27;
  *(double *)(a1 + 536) = v28;
  v35 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 32LL))(*(_QWORD *)(a1 - 8));
  v36 = v35;
  if ( v35 < 0 )
  {
    sub_1800E45D0(retaddr, 267LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v35);
    goto LABEL_45;
  }
  v37 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 - 8) + 48LL))(*(_QWORD *)(a1 - 8));
  v36 = v37;
  if ( v37 < 0 )
  {
    sub_1800E45D0(retaddr, 268LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v37);
    goto LABEL_45;
  }
  v38 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 32LL))(*(_QWORD *)(a1 + 40));
  v36 = v38;
  if ( v38 < 0 )
  {
    sub_1800E45D0(retaddr, 269LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v38);
    goto LABEL_45;
  }
  v39 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 40) + 48LL))(*(_QWORD *)(a1 + 40));
  v36 = v39;
  if ( v39 < 0 )
  {
    sub_1800E45D0(retaddr, 270LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp", (unsigned int)v39);
    goto LABEL_45;
  }
LABEL_41:
  v40 = *(_QWORD *)(v4 + 480);
  v41 = *(_QWORD *)(v4 + 32);
  if ( v40 )
  {
    *(_QWORD *)(v4 + 316) = v41;
    if ( *(_QWORD *)(v4 + 344) != v40 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v40 + 8LL))(v40);
      v129 = *(_QWORD *)(v4 + 344);
      *(_QWORD *)(v4 + 344) = v40;
      if ( v129 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v129 + 16LL))(v129);
    }
    if ( *(_QWORD *)(v4 + 368) )
      sub_1801E31C8(v4 + 304);
    v105 = *(_QWORD *)(v4 + 480);
    *(_QWORD *)(v4 + 196) = *(_QWORD *)(v4 + 32);
    if ( *(_QWORD *)(v4 + 224) != v105 )
    {
      if ( v105 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v105 + 8LL))(v105);
      v130 = *(_QWORD *)(v4 + 224);
      *(_QWORD *)(v4 + 224) = v105;
      if ( v130 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v130 + 16LL))(v130);
    }
    if ( *(_QWORD *)(v4 + 248) )
      sub_1801E31C8(v4 + 184);
  }
  else
  {
    v42 = (_QWORD **)(v4 + 304);
    *(_QWORD *)(v4 + 316) = v41;
    *(_QWORD *)(v4 + 328) = *(_QWORD *)(v4 + 544);
    *(_QWORD *)(v4 + 336) = *(_QWORD *)(v4 + 552);
    if ( *(_QWORD *)(v4 + 368) )
    {
      if ( *(_QWORD *)(v4 + 344) )
        sub_18027ADC0(v42);
      else
        sub_18005D3A8(v42);
    }
    v43 = (_QWORD **)(v4 + 184);
    *(_QWORD *)(v4 + 196) = *(_QWORD *)(v4 + 32);
    *(_QWORD *)(v4 + 208) = *(_QWORD *)(v4 + 544);
    *(_QWORD *)(v4 + 216) = *(_QWORD *)(v4 + 552);
    if ( *(_QWORD *)(v4 + 248) )
    {
      if ( *(_QWORD *)(v4 + 224) )
        sub_18027ADC0(v43);
      else
        sub_18005D3A8(v43);
    }
  }
  v36 = 0;
LABEL_45:
  v44 = v210;
  if ( v210 )
  {
    v45 = *(__int64 (__fastcall **)())(*(_QWORD *)v210 + 32LL);
    if ( (char *)v45 == (char *)sub_18007C380
      && (v46 = *(_QWORD *)v210, --v210[29], v45 = *(__int64 (__fastcall **)())(v46 + 40), v45 == sub_18007CE00) )
    {
      if ( !v44[29] )
      {
        v50 = *((_QWORD *)v44 + 2);
        if ( v50 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v50 + 24LL))(*((_QWORD *)v44 + 2));
          v51 = 0LL;
          *((_OWORD *)v44 + 8) = xmmword_1805EE448;
          v52 = (HTHUMBNAIL *)*((_QWORD *)v44 + 10);
          v53 = *((_QWORD *)v44 + 11);
          v54 = (unsigned __int64)(8 * v53 + 7) >> 3;
          if ( v52 > &v52[v53] )
            v54 = 0LL;
          if ( v54 )
          {
            do
            {
              DwmUnregisterThumbnail(*v52);
              ++v51;
              ++v52;
            }
            while ( v51 != v54 );
          }
          v55 = (void *)*((_QWORD *)v44 + 10);
          if ( v55 )
          {
            CoTaskMemFree(v55);
            *((_QWORD *)v44 + 10) = 0LL;
          }
          *((_QWORD *)v44 + 11) = 0LL;
          *((_QWORD *)v44 + 13) = 0LL;
        }
      }
    }
    else
    {
      ((void (__fastcall *)(_DWORD *, _QWORD))v45)(v44, 0LL);
    }
    v44 = v210;
  }
  if ( v211 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v211 + 32LL))(v211);
    v192 = v211;
    v44 = v210;
    if ( v211 )
    {
      v211 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v192 + 16LL))(v192);
      v44 = v210;
    }
  }
  if ( v44 )
  {
    v210 = 0LL;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v44 + 16LL))(v44);
  }
  v47 = v209;
  if ( v209 )
  {
    v209 = 0LL;
    v48 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v47 + 16LL);
    if ( (char *)v48 != (char *)sub_180096DE0 )
      goto LABEL_73;
    if ( _InterlockedExchangeAdd(v47 + 143, 0xFFFFFFFF) != 1 )
      return (unsigned int)v36;
    v59 = *(__int64 (__fastcall **)())(*(_QWORD *)v47 + 56LL);
    if ( v59 == sub_18009BF80 )
      goto LABEL_70;
    if ( v59 == sub_1800FEB80 )
    {
      v154 = *((_QWORD *)v47 + 72);
      if ( v154 )
      {
        *((_QWORD *)v47 + 72) = 0LL;
LABEL_240:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v154 + 16LL))(v154);
      }
    }
    else
    {
      if ( v59 != sub_1800FF2B0 )
      {
        if ( (char *)v59 == (char *)sub_18012BA00 )
          sub_18012BA00(v47, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v59)(v47, 1LL);
        goto LABEL_71;
      }
      v157 = (void *)*((_QWORD *)v47 + 74);
      *(_QWORD *)v47 = off_1805F9E80;
      *((_QWORD *)v47 + 2) = off_1805F9D98;
      *((_QWORD *)v47 + 3) = off_1805EE928;
      if ( v157 )
      {
        v158 = (_QWORD *)*((_QWORD *)v47 + 55);
        v159 = *(void (__fastcall **)(_QWORD, void *))(*v158 + 120LL);
        if ( (char *)v159 == (char *)&sub_18007CFB0 )
        {
          v160 = v158[11];
          if ( v160 == v158[13] && (int)sub_180123E40(v158 + 10, v160 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v157);
          }
          else
          {
            v161 = (_QWORD *)(v158[10] + 8 * v158[11]++);
            if ( v161 )
              *v161 = v157;
          }
        }
        else
        {
          v159(*((_QWORD *)v47 + 55), v157);
        }
        *((_QWORD *)v47 + 74) = 0LL;
      }
      v154 = *((_QWORD *)v47 + 76);
      if ( v154 )
      {
        *((_QWORD *)v47 + 76) = 0LL;
        goto LABEL_240;
      }
    }
LABEL_70:
    *((_DWORD *)v47 + 143) = -1073741823;
    sub_180077060(v47);
    operator delete((void *)v47);
LABEL_71:
    v47 = (volatile signed __int32 *)qword_18075FC18;
    if ( !qword_18075FC18 )
      return (unsigned int)v36;
    v48 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_73:
    v48(v47);
  }
  return (unsigned int)v36;
}
