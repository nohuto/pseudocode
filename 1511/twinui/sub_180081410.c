/*
 * XREFs of sub_180081410 @ 0x180081410
 * Callers:
 *     sub_18008C410 @ 0x18008C410 (sub_18008C410.c)
 * Callees:
 *     sub_1800077E0 @ 0x1800077E0 (sub_1800077E0.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002BB88 @ 0x18002BB88 (sub_18002BB88.c)
 *     sub_1800640B8 @ 0x1800640B8 (sub_1800640B8.c)
 *     sub_180065CE0 @ 0x180065CE0 (sub_180065CE0.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180076E80 @ 0x180076E80 (sub_180076E80.c)
 *     sub_180077060 @ 0x180077060 (sub_180077060.c)
 *     sub_18007D3E0 @ 0x18007D3E0 (sub_18007D3E0.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     sub_180090D50 @ 0x180090D50 (sub_180090D50.c)
 *     sub_180090D90 @ 0x180090D90 (sub_180090D90.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_1800998D0 @ 0x1800998D0 (sub_1800998D0.c)
 *     sub_18009BFC0 @ 0x18009BFC0 (sub_18009BFC0.c)
 *     sub_1800B08EC @ 0x1800B08EC (sub_1800B08EC.c)
 *     sub_1800B94C0 @ 0x1800B94C0 (sub_1800B94C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011DF80 @ 0x18011DF80 (sub_18011DF80.c)
 *     sub_18011EB44 @ 0x18011EB44 (sub_18011EB44.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_180123FD8 @ 0x180123FD8 (sub_180123FD8.c)
 *     sub_180128D88 @ 0x180128D88 (sub_180128D88.c)
 *     sub_18012BA00 @ 0x18012BA00 (sub_18012BA00.c)
 *     sub_18013F450 @ 0x18013F450 (sub_18013F450.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18015892C @ 0x18015892C (sub_18015892C.c)
 *     ??1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4 @ 0x1801E11C0 (--1InitialThreadParam@UMSFreeVirtualProcessorRoot@details@Concurrency@@QEAA@XZ_4.c)
 */

__int64 __fastcall sub_180081410(__int64 *a1, __int128 **a2)
{
  __int128 *v2; // rax
  __int64 *v4; // rcx
  __int64 v6; // r8
  __int128 v7; // xmm0
  __int128 *v8; // rax
  __int128 *v9; // rdi
  __int64 v10; // rbx
  __int128 *v11; // rdi
  __int64 v12; // rbx
  __int128 *v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rdi
  volatile signed __int32 **v16; // r15
  _QWORD *v17; // r14
  __int64 (__fastcall *v18)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v19; // r14d
  _QWORD *v20; // r13
  __int64 *v21; // rsi
  __int64 v22; // rdi
  volatile signed __int32 *v23; // rdi
  __int64 (__fastcall *v24)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  int v25; // eax
  int v26; // r14d
  __int64 v27; // r15
  volatile signed __int32 *v28; // rsi
  _QWORD *v29; // rax
  volatile signed __int32 *v30; // rdi
  __int64 v31; // r14
  __int64 v32; // rcx
  void (__fastcall *v33)(volatile signed __int32 *); // rbx
  __int64 v34; // rax
  void (__fastcall *v35)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v36)(); // rbx
  volatile signed __int32 **v37; // r8
  volatile signed __int32 **v38; // r8
  void (__fastcall *v39)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v40)(); // rax
  __int64 (__fastcall *v41)(); // rbx
  __int64 v42; // rdi
  __int64 (__fastcall *v43)(__int64); // rbx
  void (__fastcall *v44)(__int64, char); // rdi
  __int64 v45; // rdi
  _QWORD *v46; // rax
  _DWORD *v47; // rdi
  __int64 v48; // rsi
  __int64 (__fastcall *v49)(); // r8
  __int64 v50; // rax
  __int64 (__fastcall *v51)(); // rdx
  _DWORD *(__fastcall *v52)(_DWORD *, char); // r9
  __int64 (__fastcall *v53)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v54; // rsi
  volatile signed __int32 **v55; // r13
  __int64 v56; // rdi
  __int128 *v57; // r15
  _QWORD **v58; // rax
  _QWORD **v59; // rdi
  __int64 v60; // r14
  __int128 **v61; // r14
  int v62; // r15d
  __int64 (__fastcall *v63)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **); // rbx
  __int64 (__fastcall *v64)(__int64); // rbx
  _QWORD *v65; // rax
  __int64 (__fastcall *v66)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v67)(__int64 *, volatile signed __int32 *); // rbx
  int v68; // eax
  int v69; // eax
  volatile signed __int32 **v70; // rbx
  __int64 v71; // rdi
  __int128 *v72; // r15
  __int128 *v73; // r13
  _QWORD *v74; // rax
  __int64 v75; // r14
  __int64 v76; // rdi
  __int128 v77; // xmm0
  __int64 v78; // rbx
  __int64 v79; // rbx
  __int64 v80; // rbx
  _QWORD *v81; // r15
  _QWORD *v82; // rdi
  __int64 v83; // r13
  __int64 (__fastcall *v84)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // rbx
  __int64 v85; // rax
  void (__fastcall *v86)(__int64); // rbx
  __int64 (__fastcall *v87)(__int64, _DWORD *, __int64 *); // rbx
  __int64 *v88; // r8
  __int64 v89; // rcx
  _QWORD *v90; // r8
  __int64 (__fastcall **v91)(__int64, _DWORD *, __int64 *); // rax
  void (__fastcall *v92)(__int64); // rbx
  volatile signed __int32 *v93; // rbx
  __int64 (__fastcall *v94)(__int64 *, volatile signed __int32 *); // rdi
  int v95; // eax
  _QWORD *v96; // rbx
  __int128 *v97; // rdi
  int v98; // r13d
  __int64 (__fastcall *v99)(int, int, int, int, __int64); // r14
  __int64 v100; // r14
  __int64 v101; // r15
  __int64 (__fastcall *v102)(_DWORD, _DWORD, _DWORD, _DWORD, int, __int64); // rbx
  int v103; // eax
  __int64 v104; // rdi
  __int64 v105; // r15
  _QWORD *v106; // rdi
  _DWORD *v107; // rbx
  __int64 v108; // r14
  __int64 v109; // rax
  __int64 (__fastcall *v110)(volatile signed __int32 *); // rdi
  _DWORD *v111; // rcx
  signed __int32 v112; // eax
  int v113; // eax
  _QWORD *v114; // rdi
  __int64 v115; // rax
  __int64 (__fastcall *v116)(volatile signed __int32 *); // rbx
  _DWORD *v117; // rcx
  signed __int32 v118; // eax
  __int64 v119; // rdi
  __int64 v120; // r15
  _QWORD *v121; // rdi
  _DWORD *v122; // rbx
  __int64 v123; // r14
  __int64 v124; // rax
  __int64 (__fastcall *v125)(volatile signed __int32 *); // rdi
  _DWORD *v126; // rcx
  signed __int32 v127; // eax
  int v128; // eax
  _QWORD *v129; // rdi
  __int64 v130; // rax
  __int64 (__fastcall *v131)(volatile signed __int32 *); // rbx
  _DWORD *v132; // rcx
  signed __int32 v133; // eax
  __int64 (__fastcall *v134)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v136; // r9
  __int64 v137; // r13
  volatile signed __int32 *v138; // r13
  _QWORD *v139; // rax
  volatile signed __int32 *v140; // rdi
  __int64 v141; // rcx
  int v142; // r8d
  void (__fastcall *v143)(volatile signed __int32 *); // rbx
  __int64 v144; // rax
  void (__fastcall *v145)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v146)(); // rbx
  volatile signed __int32 **v147; // r8
  volatile signed __int32 **v148; // r8
  void (__fastcall *v149)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v150)(); // rax
  __int64 (__fastcall *v151)(); // rbx
  __int64 v152; // rdi
  void (__fastcall *v153)(__int64); // rbx
  volatile signed __int32 *v154; // r9
  __int64 v155; // rdi
  volatile signed __int32 *v156; // rsi
  _QWORD *v157; // rax
  volatile signed __int32 *v158; // rdi
  __int64 v159; // r13
  __int64 v160; // rcx
  int v161; // r9d
  void (__fastcall *v162)(volatile signed __int32 *); // rbx
  __int64 v163; // rax
  void (__fastcall *v164)(volatile signed __int32 *); // rbx
  __int64 (__fastcall *v165)(); // rbx
  void (__fastcall *v166)(volatile signed __int32 *); // rdi
  __int64 (__fastcall **v167)(); // rax
  __int64 (__fastcall *v168)(); // rbx
  __int64 v169; // rdi
  __int64 (__fastcall *v170)(__int64); // rbx
  __int64 (__fastcall *v171)(); // rbx
  volatile signed __int32 *v172; // r8
  __int64 (__fastcall *v173)(); // rbx
  __int64 (__fastcall *v174)(); // rbx
  __int64 v175; // rdi
  __int64 (__fastcall *v176)(); // rbx
  __int64 (__fastcall *v177)(); // rdi
  __int64 v178; // rcx
  __int64 (__fastcall *v179)(); // rbx
  __int64 (__fastcall *v180)(); // rdi
  __int64 (__fastcall *v181)(); // rbx
  __int64 v182; // rcx
  __int64 (__fastcall *v183)(); // rbx
  __int64 v184; // rcx
  __int64 (__fastcall *v185)(); // rbx
  __int64 (__fastcall *v186)(); // rbx
  __int64 v187; // rcx
  __int64 (__fastcall *v188)(); // rbx
  __int64 (__fastcall *v189)(); // rbx
  __int64 v190; // rcx
  __int64 (__fastcall *v191)(); // rbx
  __int64 (__fastcall *v192)(); // rbx
  __int64 (__fastcall *v193)(__int64, char); // rbx
  _QWORD *v194; // rax
  volatile signed __int32 *v195; // rsi
  __int64 (__fastcall *v196)(volatile signed __int32 *); // rbx
  _QWORD *v197; // rsi
  _QWORD *v198; // rsi
  __int64 (__fastcall *v199)(); // rbx
  __int64 v200; // rdi
  volatile signed __int32 *v201; // rdi
  __int64 (__fastcall *v202)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v203; // rbx
  void (__fastcall *v204)(volatile signed __int32 *); // rdi
  __int64 (__fastcall *v205)(); // rbx
  __int64 v206; // rdi
  volatile signed __int32 *v207; // rdi
  __int64 (__fastcall *v208)(volatile signed __int32 *); // rbx
  volatile signed __int32 *v209; // rbx
  void (__fastcall *v210)(volatile signed __int32 *); // rdi
  __int64 v211; // rsi
  __int64 v212; // rdi
  __int64 v213; // rsi
  __int64 v214; // rdi
  __int64 v215; // rsi
  __int64 v216; // rdi
  void *v217; // r13
  _QWORD *v218; // rbx
  int (__fastcall *v219)(_QWORD *, void *); // rsi
  __int64 v220; // rdx
  _QWORD *v221; // rdx
  __int64 v222; // rsi
  void *v223; // rsi
  _QWORD *v224; // rbx
  int (__fastcall *v225)(_QWORD *, void *); // r15
  __int64 v226; // rdx
  _QWORD *v227; // rdx
  __int64 v228; // rsi
  void *v229; // rsi
  __int64 v230; // rbx
  int (__fastcall *v231)(_QWORD *, void *); // r14
  __int64 v232; // rsi
  void *v233; // r14
  _QWORD *v234; // rbx
  int (__fastcall *v235)(_QWORD *, void *); // rsi
  __int64 v236; // rdx
  _QWORD *v237; // rdx
  void *v238; // r13
  _QWORD *v239; // rbx
  int (__fastcall *v240)(_QWORD *, void *); // rdi
  __int64 v241; // rdx
  _QWORD *v242; // rdx
  __int64 v243; // rdi
  void *v244; // r14
  _QWORD *v245; // rbx
  int (__fastcall *v246)(_QWORD *, void *); // rsi
  __int64 v247; // rdx
  _QWORD *v248; // rdx
  void *v249; // rdi
  _QWORD *v250; // rbx
  int (__fastcall *v251)(_QWORD *, void *); // r15
  __int64 v252; // rdx
  _QWORD *v253; // rdx
  __int64 (__fastcall *v254)(); // rbx
  void *v255; // rbx
  __int64 v256; // rsi
  int (__fastcall *v257)(_QWORD *, void *); // r14
  void *v258; // rbx
  __int64 v259; // rdi
  int (__fastcall *v260)(_QWORD *, void *); // rsi
  __int64 (__fastcall *v261)(); // rbx
  __int64 (__fastcall *v262)(); // rbx
  void (__fastcall *v263)(volatile signed __int32 *, __int64); // rdi
  void (__fastcall *v264)(volatile signed __int32 *, __int64); // rdi
  __int64 v265; // r8
  __int64 v266; // r9
  __int64 v267; // rdx
  __int64 v268; // rdx
  __int64 v269; // rax
  __int64 v270; // rax
  volatile signed __int32 *v271; // rax
  __int64 v272; // [rsp+30h] [rbp-D0h]
  __int64 v273; // [rsp+30h] [rbp-D0h]
  __int64 v274; // [rsp+30h] [rbp-D0h]
  BOOL v275; // [rsp+30h] [rbp-D0h]
  volatile signed __int32 *v276; // [rsp+38h] [rbp-C8h]
  __int64 v277; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v278; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v279; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v280; // [rsp+58h] [rbp-A8h] BYREF
  volatile signed __int32 *v281; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v282; // [rsp+68h] [rbp-98h]
  volatile signed __int32 *v283; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v284; // [rsp+78h] [rbp-88h] BYREF
  __int64 v285; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v286; // [rsp+88h] [rbp-78h]
  _QWORD **v287; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v288; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v289; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v290; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD **v291; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v292; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v293; // [rsp+C0h] [rbp-40h]
  _QWORD *v294; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v295; // [rsp+D0h] [rbp-30h]
  _QWORD *v296; // [rsp+D8h] [rbp-28h] BYREF
  _QWORD *v297; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v298; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v299; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v300; // [rsp+F8h] [rbp-8h]
  __int64 v301; // [rsp+100h] [rbp+0h] BYREF
  __int64 v302; // [rsp+108h] [rbp+8h]
  __int64 v303; // [rsp+110h] [rbp+10h] BYREF
  volatile signed __int32 *v304; // [rsp+118h] [rbp+18h]
  void *v305; // [rsp+120h] [rbp+20h] BYREF
  volatile signed __int32 *v306; // [rsp+128h] [rbp+28h]
  __int64 v307; // [rsp+130h] [rbp+30h]
  __int64 v308; // [rsp+138h] [rbp+38h]
  void *v309; // [rsp+140h] [rbp+40h] BYREF
  volatile signed __int32 *v310; // [rsp+148h] [rbp+48h]
  _QWORD v311[2]; // [rsp+150h] [rbp+50h] BYREF
  char v312; // [rsp+160h] [rbp+60h]
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  v2 = *a2;
  v4 = a1 + 34;
  v6 = 2LL;
  do
  {
    v4 += 16;
    v7 = *v2;
    v2 += 8;
    *((_OWORD *)v4 - 8) = v7;
    *((_OWORD *)v4 - 7) = *(v2 - 7);
    *((_OWORD *)v4 - 6) = *(v2 - 6);
    *((_OWORD *)v4 - 5) = *(v2 - 5);
    *((_OWORD *)v4 - 4) = *(v2 - 4);
    *((_OWORD *)v4 - 3) = *(v2 - 3);
    *((_OWORD *)v4 - 2) = *(v2 - 2);
    *((_OWORD *)v4 - 1) = *(v2 - 1);
    --v6;
  }
  while ( v6 );
  *(_OWORD *)v4 = *v2;
  v4[2] = *((_QWORD *)v2 + 2);
  v8 = a2[2];
  *(_OWORD *)(a1 + 29) = *v8;
  *(_OWORD *)(a1 + 31) = v8[1];
  a1[33] = *((_QWORD *)v8 + 4);
  a1[80] = a1[32];
  v9 = a2[3];
  if ( (__int128 *)a1[71] != v9 )
  {
    if ( v9 )
      (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v9 + 8LL))(a2[3]);
    v10 = a1[71];
    a1[71] = (__int64)v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = a2[5];
  if ( (__int128 *)a1[70] != v11 )
  {
    if ( v11 )
      (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v11 + 8LL))(a2[5]);
    v12 = a1[70];
    a1[70] = (__int64)v11;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v13 = a2[7];
  if ( (__int128 *)a1[69] != v13 )
  {
    if ( v13 )
      (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v13 + 8LL))(a2[7]);
    v14 = a1[69];
    a1[69] = (__int64)v13;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  v15 = a1[10];
  v16 = (volatile signed __int32 **)(a1 + 10);
  v17 = (_QWORD *)a1[69];
  if ( v15 )
  {
    *v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v18 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*v17 + 112LL);
  if ( v18 != sub_180099A10 )
  {
    v19 = v18(v17, 0LL, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 10));
    goto LABEL_22;
  }
  *v16 = 0LL;
  v155 = v17[2];
  v301 = 0x100000001LL;
  v295 = 0LL;
  if ( v155 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v155 + 8LL))(v155);
  v274 = v17[2];
  v156 = 0LL;
  v295 = v274;
  v286 = (_QWORD *)v17[4];
  *v16 = 0LL;
  v282 = 0LL;
  v284 = 0LL;
  v157 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v289 = v157;
  v158 = (volatile signed __int32 *)v157;
  if ( !v157 )
  {
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v289);
    sub_180008184((__int64 *)&v284);
    v19 = -2147024882;
    goto LABEL_250;
  }
  sub_180076E80((__int64)v157);
  v159 = qword_18075FC18;
  *(_QWORD *)v160 = &off_1805EEEC8;
  *(_QWORD *)(v160 + 16) = &off_1805EEDA0;
  *(_QWORD *)(v160 + 24) = off_1805EE928;
  *(_DWORD *)(v160 + 572) = 1;
  if ( v159 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v159 + 8LL))(v159);
  v161 = (int)v286;
  *(_QWORD *)v158 = &off_1805EEE88;
  v284 = v158;
  *((_QWORD *)v158 + 2) = &off_1805EEDA0;
  *((_QWORD *)v158 + 3) = off_1805EE928;
  v289 = 0LL;
  v19 = sub_18009BFC0((_DWORD)v158, (unsigned int)&v301, v274, v161, (__int64)v17);
  if ( v19 >= 0 )
  {
    if ( v158 )
    {
      v162 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v158 + 8LL);
      if ( (char *)v162 == (char *)sub_180096DC0 )
      {
        _InterlockedIncrement(v158 + 143);
        v158 = v284;
      }
      else
      {
        v162(v158);
      }
    }
    v282 = v158;
    v156 = v158;
    if ( !v158 )
      goto LABEL_238;
    v163 = *(_QWORD *)v158;
    v284 = 0LL;
    v164 = *(void (__fastcall **)(volatile signed __int32 *))(v163 + 16);
    if ( (char *)v164 != (char *)sub_180096DE0 )
    {
      v164(v158);
      goto LABEL_238;
    }
    if ( _InterlockedExchangeAdd(v158 + 143, 0xFFFFFFFF) != 1 )
    {
LABEL_237:
      v156 = v282;
LABEL_238:
      v19 = 0;
      goto LABEL_239;
    }
    v185 = *(__int64 (__fastcall **)())(*(_QWORD *)v158 + 56LL);
    if ( v185 == sub_18009BF80 )
      goto LABEL_313;
    if ( v185 == sub_1800FEB80 )
    {
      v211 = *((_QWORD *)v158 + 72);
      if ( v211 )
      {
        *((_QWORD *)v158 + 72) = 0LL;
LABEL_413:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v211 + 16LL))(v211);
      }
    }
    else
    {
      if ( v185 != sub_1800FF2B0 )
      {
        if ( (char *)v185 == (char *)sub_18012BA00 )
          sub_18012BA00(v158, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v185)(v158, 1LL);
LABEL_314:
        if ( qword_18075FC18 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
        goto LABEL_237;
      }
      v233 = (void *)*((_QWORD *)v158 + 74);
      *(_QWORD *)v158 = off_1805F9E80;
      *((_QWORD *)v158 + 2) = off_1805F9D98;
      *((_QWORD *)v158 + 3) = off_1805EE928;
      if ( v233 )
      {
        v234 = (_QWORD *)*((_QWORD *)v158 + 55);
        v235 = *(int (__fastcall **)(_QWORD *, void *))(*v234 + 120LL);
        if ( v235 == sub_18007CFB0 )
        {
          v236 = v234[11];
          if ( v236 == v234[13] && (int)sub_180123E40(v234 + 10, v236 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v233);
          }
          else
          {
            v237 = (_QWORD *)(v234[10] + 8 * v234[11]++);
            if ( v237 )
              *v237 = v233;
          }
        }
        else
        {
          v235(*((_QWORD **)v158 + 55), v233);
        }
        *((_QWORD *)v158 + 74) = 0LL;
      }
      v211 = *((_QWORD *)v158 + 76);
      if ( v211 )
      {
        *((_QWORD *)v158 + 76) = 0LL;
        goto LABEL_413;
      }
    }
LABEL_313:
    *((_DWORD *)v158 + 143) = -1073741823;
    sub_180077060(v158);
    operator delete((void *)v158);
    goto LABEL_314;
  }
  Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v289);
  sub_180008184((__int64 *)&v284);
LABEL_239:
  if ( v19 < 0 )
    goto LABEL_247;
  v165 = **(__int64 (__fastcall ***)())v156;
  if ( v165 != sub_180096FC0 )
  {
    v19 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, __int64 *))v165)(v156, &unk_1805EE458, a1 + 10);
    goto LABEL_247;
  }
  *v16 = 0LL;
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
  {
    *v16 = v156;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v156 + 8LL))(v156);
    v19 = 0;
    goto LABEL_247;
  }
  if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
  {
    *v16 = v156;
    v19 = 0;
    goto LABEL_244;
  }
  if ( !(unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
  {
    if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1806B1248) )
    {
      v19 = 0;
      *v16 = (volatile signed __int32 *)(v265 + 8);
    }
    else
    {
      v19 = -2147467262;
    }
LABEL_244:
    if ( v19 < 0 )
      goto LABEL_247;
    goto LABEL_245;
  }
  *v16 = v172;
  v19 = 0;
LABEL_245:
  v166 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v16 + 8LL);
  if ( (char *)v166 == (char *)sub_180096DC0 )
  {
    _InterlockedIncrement(*v16 + 143);
    v156 = v282;
  }
  else
  {
    v166(*v16);
  }
LABEL_247:
  if ( !v156 )
    goto LABEL_250;
  v167 = *(__int64 (__fastcall ***)())v156;
  v282 = 0LL;
  v168 = v167[2];
  if ( (char *)v168 != (char *)sub_180096DE0 )
  {
    v187 = (__int64)v156;
    goto LABEL_320;
  }
  if ( _InterlockedExchangeAdd(v156 + 143, 0xFFFFFFFF) != 1 )
    goto LABEL_250;
  v186 = *(__int64 (__fastcall **)())(*(_QWORD *)v156 + 56LL);
  if ( v186 != sub_18009BF80 )
  {
    if ( v186 == sub_1800FEB80 )
    {
      v212 = *((_QWORD *)v156 + 72);
      if ( v212 )
      {
        *((_QWORD *)v156 + 72) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v212 + 16LL))(v212);
      }
    }
    else
    {
      if ( v186 != sub_1800FF2B0 )
      {
        if ( (char *)v186 == (char *)sub_18012BA00 )
          sub_18012BA00(v156, 1LL);
        else
          ((void (__fastcall *)(volatile signed __int32 *, __int64))v186)(v156, 1LL);
        goto LABEL_318;
      }
      v238 = (void *)*((_QWORD *)v156 + 74);
      *(_QWORD *)v156 = off_1805F9E80;
      *((_QWORD *)v156 + 2) = off_1805F9D98;
      *((_QWORD *)v156 + 3) = off_1805EE928;
      if ( v238 )
      {
        v239 = (_QWORD *)*((_QWORD *)v156 + 55);
        v240 = *(int (__fastcall **)(_QWORD *, void *))(*v239 + 120LL);
        if ( v240 == sub_18007CFB0 )
        {
          v241 = v239[11];
          if ( v241 == v239[13] && (int)sub_180123E40(v239 + 10, v241 + 1) < 0 )
          {
            DwmUnregisterThumbnail(v238);
          }
          else
          {
            v242 = (_QWORD *)(v239[10] + 8 * v239[11]++);
            if ( v242 )
              *v242 = v238;
          }
        }
        else
        {
          v240(*((_QWORD **)v156 + 55), v238);
        }
        *((_QWORD *)v156 + 74) = 0LL;
      }
      v243 = *((_QWORD *)v156 + 76);
      if ( v243 )
      {
        *((_QWORD *)v156 + 76) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v243 + 16LL))(v243);
      }
    }
  }
  *((_DWORD *)v156 + 143) = -1073741823;
  sub_180077060(v156);
  operator delete((void *)v156);
LABEL_318:
  if ( !qword_18075FC18 )
    goto LABEL_250;
  v168 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
  v187 = qword_18075FC18;
LABEL_320:
  ((void (__fastcall *)(__int64))v168)(v187);
LABEL_250:
  if ( v19 < 0 )
    sub_1800E45D0(retaddr, 177LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v19);
  v169 = v295;
  if ( v295 )
  {
    v295 = 0LL;
    v170 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v169 + 16LL);
    if ( v170 == sub_180096DE0 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v169 + 572), 0xFFFFFFFF) != 1 )
        goto LABEL_22;
      v171 = *(__int64 (__fastcall **)())(*(_QWORD *)v169 + 56LL);
      if ( v171 == sub_18009BF80 )
        goto LABEL_256;
      if ( v171 == sub_1800FEB80 )
      {
        v222 = *(_QWORD *)(v169 + 576);
        if ( !v222 )
          goto LABEL_256;
        *(_QWORD *)(v169 + 576) = 0LL;
LABEL_443:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v222 + 16LL))(v222);
LABEL_256:
        *(_DWORD *)(v169 + 572) = -1073741823;
        sub_180077060((_QWORD *)v169);
        operator delete((void *)v169);
LABEL_257:
        v169 = qword_18075FC18;
        if ( !qword_18075FC18 )
          goto LABEL_22;
        v170 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
        goto LABEL_259;
      }
      if ( v171 == sub_1800FF2B0 )
      {
        v217 = *(void **)(v169 + 592);
        *(_QWORD *)v169 = off_1805F9E80;
        *(_QWORD *)(v169 + 16) = off_1805F9D98;
        *(_QWORD *)(v169 + 24) = off_1805EE928;
        if ( v217 )
        {
          v218 = *(_QWORD **)(v169 + 440);
          v219 = *(int (__fastcall **)(_QWORD *, void *))(*v218 + 120LL);
          if ( v219 == sub_18007CFB0 )
          {
            v220 = v218[11];
            if ( v220 == v218[13] && (int)sub_180123E40(v218 + 10, v220 + 1) < 0 )
            {
              DwmUnregisterThumbnail(v217);
            }
            else
            {
              v221 = (_QWORD *)(v218[10] + 8 * v218[11]++);
              if ( v221 )
                *v221 = v217;
            }
          }
          else
          {
            v219(*(_QWORD **)(v169 + 440), v217);
          }
          *(_QWORD *)(v169 + 592) = 0LL;
        }
        v222 = *(_QWORD *)(v169 + 608);
        if ( !v222 )
          goto LABEL_256;
        *(_QWORD *)(v169 + 608) = 0LL;
        goto LABEL_443;
      }
      if ( (char *)v171 == (char *)sub_18012BA00 )
      {
        sub_18012BA00(v169, 1LL);
        goto LABEL_257;
      }
LABEL_617:
      ((void (__fastcall *)(__int64, __int64))v171)(v169, 1LL);
      goto LABEL_257;
    }
    if ( v170 != sub_18011DF00 )
    {
LABEL_259:
      v170(v169);
      goto LABEL_22;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v169 + 20), 0xFFFFFFFF) == 1 )
    {
      v171 = *(__int64 (__fastcall **)())(*(_QWORD *)v169 + 40LL);
      if ( (char *)v171 == (char *)sub_18011DF80 )
      {
        sub_18011DF80(v169, 1LL);
        goto LABEL_257;
      }
      goto LABEL_617;
    }
  }
LABEL_22:
  if ( v19 < 0 )
  {
    sub_1800E45D0(retaddr, 24LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v19);
    return (unsigned int)v19;
  }
  v20 = (_QWORD *)a1[69];
  v21 = a1 + 76;
  v22 = a1[76];
  if ( v22 )
  {
    *v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  v23 = *v16;
  v24 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*v20 + 112LL);
  if ( v24 == sub_180099A10 )
  {
    v299 = 0x100000001LL;
    *v21 = 0LL;
    v278 = 0LL;
    if ( !v23 )
    {
      v175 = v20[2];
      if ( v175 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v175 + 8LL))(v20[2]);
      v272 = v20[2];
      v278 = v272;
LABEL_29:
      v27 = v20[4];
      *v21 = 0LL;
      v28 = 0LL;
      v283 = 0LL;
      v279 = 0LL;
      v29 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
      v294 = v29;
      v30 = (volatile signed __int32 *)v29;
      if ( !v29 )
      {
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v294);
        sub_180008184((__int64 *)&v279);
        v26 = -2147024882;
        goto LABEL_52;
      }
      sub_180076E80((__int64)v29);
      v31 = qword_18075FC18;
      *(_QWORD *)v32 = &off_1805EEEC8;
      *(_QWORD *)(v32 + 16) = &off_1805EEDA0;
      *(_QWORD *)(v32 + 24) = off_1805EE928;
      *(_DWORD *)(v32 + 572) = 1;
      if ( v31 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
      *(_QWORD *)v30 = &off_1805EEE88;
      v279 = v30;
      *((_QWORD *)v30 + 2) = &off_1805EEDA0;
      v294 = 0LL;
      *((_QWORD *)v30 + 3) = off_1805EE928;
      v26 = sub_18009BFC0((_DWORD)v30, (unsigned int)&v299, v272, v27, (__int64)v20);
      if ( v26 < 0 )
      {
        Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v294);
        sub_180008184((__int64 *)&v279);
LABEL_41:
        if ( v26 < 0 )
          goto LABEL_49;
        v36 = **(__int64 (__fastcall ***)())v28;
        if ( v36 != sub_180096FC0 )
        {
          v26 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, __int64 *))v36)(
                  v28,
                  &unk_1805EE458,
                  a1 + 76);
          goto LABEL_49;
        }
        a1[76] = 0LL;
        if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
        {
          *v37 = v28;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
          v26 = 0;
          goto LABEL_49;
        }
        if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
        {
          *v38 = v28;
          v26 = 0;
        }
        else
        {
          if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
          {
            *v38 = v136;
            v26 = 0;
LABEL_47:
            v39 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v38 + 8LL);
            if ( (char *)v39 == (char *)sub_180096DC0 )
            {
              _InterlockedIncrement(*v38 + 143);
              v28 = v283;
            }
            else
            {
              v39(*v38);
            }
LABEL_49:
            if ( !v28 )
              goto LABEL_52;
            v40 = *(__int64 (__fastcall ***)())v28;
            v283 = 0LL;
            v41 = v40[2];
            if ( (char *)v41 != (char *)sub_180096DE0 )
            {
              v190 = (__int64)v28;
              goto LABEL_330;
            }
            if ( _InterlockedExchangeAdd(v28 + 143, 0xFFFFFFFF) != 1 )
              goto LABEL_52;
            v189 = *(__int64 (__fastcall **)())(*(_QWORD *)v28 + 56LL);
            if ( v189 == sub_18009BF80 )
              goto LABEL_327;
            if ( v189 == sub_1800FEB80 )
            {
              v214 = *((_QWORD *)v28 + 72);
              if ( v214 )
              {
                *((_QWORD *)v28 + 72) = 0LL;
LABEL_424:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v214 + 16LL))(v214);
              }
            }
            else
            {
              if ( v189 != sub_1800FF2B0 )
              {
                if ( (char *)v189 == (char *)sub_18012BA00 )
                  sub_18012BA00(v28, 1LL);
                else
                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v189)(v28, 1LL);
                goto LABEL_328;
              }
              v249 = (void *)*((_QWORD *)v28 + 74);
              *(_QWORD *)v28 = off_1805F9E80;
              *((_QWORD *)v28 + 2) = off_1805F9D98;
              *((_QWORD *)v28 + 3) = off_1805EE928;
              if ( v249 )
              {
                v250 = (_QWORD *)*((_QWORD *)v28 + 55);
                v251 = *(int (__fastcall **)(_QWORD *, void *))(*v250 + 120LL);
                if ( v251 == sub_18007CFB0 )
                {
                  v252 = v250[11];
                  if ( v252 == v250[13] && (int)sub_180123E40(v250 + 10, v252 + 1) < 0 )
                  {
                    DwmUnregisterThumbnail(v249);
                  }
                  else
                  {
                    v253 = (_QWORD *)(v250[10] + 8 * v250[11]++);
                    if ( v253 )
                      *v253 = v249;
                  }
                }
                else
                {
                  v251(*((_QWORD **)v28 + 55), v249);
                }
                *((_QWORD *)v28 + 74) = 0LL;
              }
              v214 = *((_QWORD *)v28 + 76);
              if ( v214 )
              {
                *((_QWORD *)v28 + 76) = 0LL;
                goto LABEL_424;
              }
            }
LABEL_327:
            *((_DWORD *)v28 + 143) = -1073741823;
            sub_180077060(v28);
            operator delete((void *)v28);
LABEL_328:
            if ( !qword_18075FC18 )
              goto LABEL_52;
            v41 = *(__int64 (__fastcall **)())(*(_QWORD *)qword_18075FC18 + 16LL);
            v190 = qword_18075FC18;
LABEL_330:
            ((void (__fastcall *)(__int64))v41)(v190);
LABEL_52:
            if ( v26 < 0 )
              sub_1800E45D0(
                retaddr,
                177LL,
                "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                (unsigned int)v26);
            v42 = v278;
            if ( !v278 )
              goto LABEL_57;
            v278 = 0LL;
            v43 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL);
            if ( v43 == sub_180096DE0 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 572), 0xFFFFFFFF) != 1 )
              {
LABEL_57:
                v21 = a1 + 76;
                goto LABEL_58;
              }
              v173 = *(__int64 (__fastcall **)())(*(_QWORD *)v42 + 56LL);
              if ( v173 == sub_18009BF80 )
                goto LABEL_361;
              if ( v173 == sub_1800FEB80 )
              {
                v228 = *(_QWORD *)(v42 + 576);
                if ( !v228 )
                  goto LABEL_361;
                *(_QWORD *)(v42 + 576) = 0LL;
LABEL_454:
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v228 + 16LL))(v228);
LABEL_361:
                *(_DWORD *)(v42 + 572) = -1073741823;
                sub_180077060((_QWORD *)v42);
                operator delete((void *)v42);
                goto LABEL_362;
              }
              if ( v173 == sub_1800FF2B0 )
              {
                v223 = *(void **)(v42 + 592);
                *(_QWORD *)v42 = off_1805F9E80;
                *(_QWORD *)(v42 + 16) = off_1805F9D98;
                *(_QWORD *)(v42 + 24) = off_1805EE928;
                if ( v223 )
                {
                  v224 = *(_QWORD **)(v42 + 440);
                  v225 = *(int (__fastcall **)(_QWORD *, void *))(*v224 + 120LL);
                  if ( v225 == sub_18007CFB0 )
                  {
                    v226 = v224[11];
                    if ( v226 == v224[13] && (int)sub_180123E40(v224 + 10, v226 + 1) < 0 )
                    {
                      DwmUnregisterThumbnail(v223);
                    }
                    else
                    {
                      v227 = (_QWORD *)(v224[10] + 8 * v224[11]++);
                      if ( v227 )
                        *v227 = v223;
                    }
                  }
                  else
                  {
                    v225(*(_QWORD **)(v42 + 440), v223);
                  }
                  *(_QWORD *)(v42 + 592) = 0LL;
                }
                v228 = *(_QWORD *)(v42 + 608);
                if ( !v228 )
                  goto LABEL_361;
                *(_QWORD *)(v42 + 608) = 0LL;
                goto LABEL_454;
              }
              if ( (char *)v173 == (char *)sub_18012BA00 )
              {
                sub_18012BA00(v42, 1LL);
                goto LABEL_362;
              }
            }
            else
            {
              if ( v43 != sub_18011DF00 )
                goto LABEL_364;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 20), 0xFFFFFFFF) != 1 )
                goto LABEL_57;
              v173 = *(__int64 (__fastcall **)())(*(_QWORD *)v42 + 40LL);
              if ( (char *)v173 == (char *)sub_18011DF80 )
              {
                sub_18011DF80(v42, 1LL);
LABEL_362:
                v42 = qword_18075FC18;
                if ( !qword_18075FC18 )
                  goto LABEL_57;
                v43 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL);
LABEL_364:
                v43(v42);
                goto LABEL_57;
              }
            }
            ((void (__fastcall *)(__int64, __int64))v173)(v42, 1LL);
            goto LABEL_362;
          }
          if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1806B1248) )
          {
            v26 = 0;
            *v38 = (volatile signed __int32 *)(v266 + 8);
          }
          else
          {
            v26 = -2147467262;
          }
        }
        if ( v26 < 0 )
          goto LABEL_49;
        goto LABEL_47;
      }
      if ( v30 )
      {
        v33 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL);
        if ( (char *)v33 == (char *)sub_180096DC0 )
        {
          _InterlockedIncrement(v30 + 143);
          v30 = v279;
        }
        else
        {
          v33(v30);
        }
      }
      v283 = v30;
      v28 = v30;
      if ( !v30 )
      {
LABEL_40:
        v26 = 0;
        goto LABEL_41;
      }
      v34 = *(_QWORD *)v30;
      v279 = 0LL;
      v35 = *(void (__fastcall **)(volatile signed __int32 *))(v34 + 16);
      if ( (char *)v35 != (char *)sub_180096DE0 )
      {
        v35(v30);
        goto LABEL_40;
      }
      if ( _InterlockedExchangeAdd(v30 + 143, 0xFFFFFFFF) != 1 )
      {
LABEL_39:
        v28 = v283;
        goto LABEL_40;
      }
      v188 = *(__int64 (__fastcall **)())(*(_QWORD *)v30 + 56LL);
      if ( v188 == sub_18009BF80 )
        goto LABEL_323;
      if ( v188 == sub_1800FEB80 )
      {
        v213 = *((_QWORD *)v30 + 72);
        if ( v213 )
        {
          *((_QWORD *)v30 + 72) = 0LL;
LABEL_420:
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v213 + 16LL))(v213);
        }
      }
      else
      {
        if ( v188 != sub_1800FF2B0 )
        {
          if ( (char *)v188 == (char *)sub_18012BA00 )
            sub_18012BA00(v30, 1LL);
          else
            ((void (__fastcall *)(volatile signed __int32 *, __int64))v188)(v30, 1LL);
LABEL_324:
          if ( qword_18075FC18 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
          goto LABEL_39;
        }
        v244 = (void *)*((_QWORD *)v30 + 74);
        *(_QWORD *)v30 = off_1805F9E80;
        *((_QWORD *)v30 + 2) = off_1805F9D98;
        *((_QWORD *)v30 + 3) = off_1805EE928;
        if ( v244 )
        {
          v245 = (_QWORD *)*((_QWORD *)v30 + 55);
          v246 = *(int (__fastcall **)(_QWORD *, void *))(*v245 + 120LL);
          if ( v246 == sub_18007CFB0 )
          {
            v247 = v245[11];
            if ( v247 == v245[13] && (int)sub_180123E40(v245 + 10, v247 + 1) < 0 )
            {
              DwmUnregisterThumbnail(v244);
            }
            else
            {
              v248 = (_QWORD *)(v245[10] + 8 * v245[11]++);
              if ( v248 )
                *v248 = v244;
            }
          }
          else
          {
            v246(*((_QWORD **)v30 + 55), v244);
          }
          *((_QWORD *)v30 + 74) = 0LL;
        }
        v213 = *((_QWORD *)v30 + 76);
        if ( v213 )
        {
          *((_QWORD *)v30 + 76) = 0LL;
          goto LABEL_420;
        }
      }
LABEL_323:
      *((_DWORD *)v30 + 143) = -1073741823;
      sub_180077060(v30);
      operator delete((void *)v30);
      goto LABEL_324;
    }
    v25 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, __int64 *))v23)(v23, &unk_1805EECC0, &v278);
    v26 = v25;
    if ( v25 >= 0 )
    {
      LODWORD(v272) = v278;
      goto LABEL_29;
    }
    sub_1800E45D0(retaddr, 170LL, "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp", (unsigned int)v25);
    sub_18013F450(&v278);
  }
  else
  {
    v26 = v24(v20, *v16, 0x100000001LL, &unk_1805EE458, (__int64)(a1 + 76));
  }
LABEL_58:
  if ( v26 < 0 )
  {
    sub_1800E45D0(retaddr, 27LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", (unsigned int)v26);
    return (unsigned int)v26;
  }
  else
  {
    v44 = *(void (__fastcall **)(__int64, char))(*(_QWORD *)*v21 + 224LL);
    if ( v44 == sub_180077FA0 )
      *(_BYTE *)(*v21 + 408) = 0;
    else
      v44(*v21, 0);
    v45 = a1[81];
    if ( v45 )
    {
      a1[81] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    }
    a1[81] = 0LL;
    v298 = 0LL;
    v46 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v297 = v46;
    v47 = v46;
    if ( v46 )
    {
      v48 = qword_18075FC18;
      *v46 = &off_180657FC0;
      *v46 = off_18060C6B0;
      *((_DWORD *)v46 + 3) = 1;
      if ( v48 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
      v297 = 0LL;
      *(_QWORD *)v47 = off_1805FFB20;
      *((_QWORD *)v47 + 2) = a1;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v47 + 8LL))(v47);
      a1[81] = (__int64)v47;
      v49 = sub_180096360;
      v50 = *(_QWORD *)v47;
      v298 = 0LL;
      v51 = sub_18008B370;
      v52 = sub_1800077E0;
      v53 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v50 + 16);
      if ( v53 == sub_180063F60 )
      {
        if ( _InterlockedExchangeAdd(v47 + 3, 0xFFFFFFFF) != 1 )
          goto LABEL_68;
        v176 = *(__int64 (__fastcall **)())(*(_QWORD *)v47 + 32LL);
        if ( v176 == sub_180096360 || v176 == sub_180145FA0 || v176 == sub_18008B370 )
        {
          v47[3] = -1073741823;
          operator delete(v47);
        }
        else if ( (char *)v176 == (char *)sub_1800077E0 )
        {
          sub_1800077E0(v47, 1);
        }
        else
        {
          ((void (__fastcall *)(_DWORD *, __int64, __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v176)(
            v47,
            1LL,
            sub_180096360,
            sub_1800077E0);
        }
        v47 = (_DWORD *)qword_18075FC18;
        if ( !qword_18075FC18 )
        {
LABEL_68:
          v54 = (volatile signed __int32 *)a1[81];
          v276 = v54;
          if ( v54 )
            (*(void (__fastcall **)(volatile signed __int32 *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v54 + 8LL))(
              v54,
              v51,
              v49,
              v52);
          v55 = (volatile signed __int32 **)(a1 + 74);
          v56 = a1[74];
          v311[1] = a1;
          v312 = 1;
          v57 = *a2;
          if ( v56 )
          {
            *v55 = 0LL;
            (*(void (__fastcall **)(__int64, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))(*(_QWORD *)v56 + 16LL))(
              v56,
              v51,
              v49,
              v52);
          }
          *v55 = 0LL;
          v287 = 0LL;
          v58 = (_QWORD **)operator new(0x258uLL, (const struct std::nothrow_t *)&unk_1805F6980);
          v291 = v58;
          v59 = v58;
          if ( !v58 )
          {
            Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v291);
            v62 = -2147024882;
            goto LABEL_648;
          }
          v58[1] = 0LL;
          v58[2] = 0LL;
          v58[3] = 0LL;
          v58[4] = 0LL;
          v60 = qword_18075FC18;
          v58[5] = 0LL;
          v58[6] = 0LL;
          v58[7] = 0LL;
          *((_BYTE *)v58 + 64) = 1;
          v58[9] = 0LL;
          v58[10] = 0LL;
          v58[11] = 0LL;
          v58[12] = 0LL;
          v58[13] = 0LL;
          *((_DWORD *)v58 + 28) = 0;
          v58[15] = 0LL;
          v58[16] = 0LL;
          v58[17] = 0LL;
          v58[18] = 0LL;
          *((_DWORD *)v58 + 38) = 0;
          v58[20] = 0LL;
          *((_BYTE *)v58 + 168) = 0;
          v58[22] = 0LL;
          v58[23] = 0LL;
          v58[24] = 0LL;
          *v58 = &off_1805FC558;
          v58[27] = 0LL;
          v58[28] = 0LL;
          v58[29] = 0LL;
          v58[30] = 0LL;
          *v58 = off_1805FF330;
          v58[31] = off_1805FFA38;
          v58[32] = off_1805FFB68;
          *((_DWORD *)v58 + 67) = 1;
          if ( v60 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 8LL))(v60);
          v61 = a2;
          *v59 = off_1805FEB68;
          v287 = v59;
          v59[31] = off_1805FF9A8;
          v291 = 0LL;
          v59[32] = off_1805FFB48;
          v59[40] = 0LL;
          v59[41] = 0LL;
          v59[53] = 0LL;
          v59[69] = 0LL;
          v59[70] = 0LL;
          v59[71] = 0LL;
          v59[72] = 0LL;
          v59[73] = 0LL;
          *((_DWORD *)v59 + 148) = 0;
          v62 = sub_18007D3E0(v59, v57, (__int64)a2[7], (__int64)a2[3]);
          if ( v62 < 0 )
          {
            Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v291);
            sub_180008184((__int64 *)&v287);
          }
          else
          {
            v63 = (__int64 (__fastcall *)(volatile signed __int32 *, _DWORD *, volatile signed __int32 **))**v59;
            if ( v63 == sub_180064100 )
            {
              *v55 = 0LL;
              v62 = sub_1800640B8((__int64)v59, &dword_1805EEBE0, a1 + 74);
              if ( v62 >= 0 || (v62 = sub_180128D88(v59 + 31, &dword_1805EEBE0), v62 >= 0) )
              {
                v64 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)*v55 + 8LL);
                if ( v64 == sub_1800642E0 )
                {
                  _InterlockedIncrement(*v55 + 67);
                  v59 = v287;
                }
                else
                {
                  v64((__int64)*v55);
                }
                v61 = a2;
              }
            }
            else
            {
              v62 = v63((volatile signed __int32 *)v59, &dword_1805EEBE0, (volatile signed __int32 **)a1 + 74);
            }
            v65 = *v59;
            v287 = 0LL;
            v66 = (__int64 (__fastcall *)(volatile signed __int32 *))v65[2];
            if ( v66 == sub_180064250 )
            {
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 67, 0xFFFFFFFF) != 1 )
              {
LABEL_84:
                v54 = v276;
                goto LABEL_85;
              }
              v193 = (__int64 (__fastcall *)(__int64, char))(*v59)[82];
              if ( v193 != sub_18007D2F0 )
              {
                v193((__int64)v59, 1);
LABEL_380:
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                goto LABEL_84;
              }
              v194 = v59[72];
              if ( v194 )
                v194[2] = 0LL;
              v195 = (volatile signed __int32 *)v59[72];
              if ( v195 )
              {
                v59[72] = 0LL;
                v196 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v195 + 16LL);
                if ( v196 == sub_180063F60 )
                {
                  if ( _InterlockedExchangeAdd(v195 + 3, 0xFFFFFFFF) != 1 )
                    goto LABEL_375;
                  v254 = *(__int64 (__fastcall **)())(*(_QWORD *)v195 + 32LL);
                  if ( v254 == sub_180096360 || v254 == sub_180145FA0 || v254 == sub_18008B370 )
                  {
                    *((_DWORD *)v195 + 3) = -1073741823;
                    operator delete((void *)v195);
                  }
                  else if ( (char *)v254 == (char *)sub_1800077E0 )
                  {
                    sub_1800077E0(v195, 1);
                  }
                  else
                  {
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v254)(v195, 1LL);
                  }
                  v195 = (volatile signed __int32 *)qword_18075FC18;
                  if ( !qword_18075FC18 )
                    goto LABEL_375;
                  v196 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                }
                v196(v195);
              }
LABEL_375:
              v197 = v59[71];
              if ( v197 )
              {
                v59[71] = 0LL;
                (*(void (__fastcall **)(_QWORD *))(*v197 + 16LL))(v197);
              }
              v198 = v59[70];
              if ( v198 )
              {
                v59[70] = 0LL;
                (*(void (__fastcall **)(_QWORD *))(*v198 + 16LL))(v198);
              }
              sub_180008184((__int64 *)v59 + 69);
              *((_DWORD *)v59 + 67) = -1073741823;
              sub_18008B720(v59);
              operator delete(v59);
              goto LABEL_380;
            }
            v66((volatile signed __int32 *)v59);
          }
LABEL_85:
          if ( v62 >= 0 )
          {
            v67 = *(__int64 (__fastcall **)(__int64 *, volatile signed __int32 *))(*a1 + 64);
            if ( v67 == sub_180073650 )
              v68 = sub_180073650(a1, *v55);
            else
              v68 = v67(a1, *v55);
            v62 = v68;
            if ( v68 >= 0 )
            {
              v69 = *((_DWORD *)v61 + 2);
              if ( !v69 )
                goto LABEL_134;
              v275 = v69 == 2;
              v70 = (volatile signed __int32 **)(a1 + 73);
              v71 = a1[73];
              if ( v71 )
              {
                *v70 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v71 + 16LL))(v71);
                v70 = (volatile signed __int32 **)(a1 + 73);
              }
              v72 = v61[7];
              v73 = v61[6];
              *v70 = 0LL;
              v285 = 0LL;
              v277 = 0LL;
              v74 = operator new(0x190uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              v288 = v74;
              v75 = (__int64)v74;
              if ( !v74 )
              {
                sub_1800B08EC(&v288);
                sub_18002BB88(&v277);
                v62 = -2147024882;
                goto LABEL_673;
              }
              v76 = qword_18075FC18;
              v74[1] = 0LL;
              v74[2] = 0LL;
              v74[3] = 0LL;
              v74[4] = 0LL;
              v74[5] = 0LL;
              v74[6] = 0LL;
              v74[7] = 0LL;
              *((_BYTE *)v74 + 64) = 1;
              v74[9] = 0LL;
              v74[10] = 0LL;
              v74[11] = 0LL;
              v74[12] = 0LL;
              v74[13] = 0LL;
              *((_DWORD *)v74 + 28) = 0;
              v74[15] = 0LL;
              v74[16] = 0LL;
              v74[17] = 0LL;
              v74[18] = 0LL;
              *((_DWORD *)v74 + 38) = 0;
              v74[20] = 0LL;
              *((_BYTE *)v74 + 168) = 0;
              v74[22] = 0LL;
              v74[23] = 0LL;
              v74[24] = 0LL;
              *v74 = &off_1805F9658;
              v74[25] = &off_180657F20;
              *v74 = off_1805F93C0;
              v74[25] = off_1805F9390;
              *((_DWORD *)v74 + 53) = 1;
              if ( v76 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v76 + 8LL))(v76);
              v277 = v75;
              *(_QWORD *)v75 = off_1805F90F8;
              *(_QWORD *)(v75 + 200) = off_1805F90C8;
              *(_QWORD *)(v75 + 220) = 0LL;
              *(_QWORD *)(v75 + 352) = 0LL;
              *(_QWORD *)(v75 + 360) = 0LL;
              *(_QWORD *)(v75 + 368) = 0LL;
              *(_QWORD *)(v75 + 376) = 0LL;
              *(_QWORD *)(v75 + 384) = 0LL;
              *(_BYTE *)(v75 + 396) = 1;
              *(_WORD *)(v75 + 216) = -5957;
              *(_DWORD *)(v75 + 348) = v275;
              v77 = *(_OWORD *)(a1 + 53);
              v288 = 0LL;
              *(_OWORD *)(v75 + 220) = v77;
              *(_OWORD *)(v75 + 236) = *(_OWORD *)(a1 + 55);
              *(_OWORD *)(v75 + 252) = *(_OWORD *)(a1 + 57);
              *(_OWORD *)(v75 + 268) = *(_OWORD *)(a1 + 59);
              *(_OWORD *)(v75 + 284) = *(_OWORD *)(a1 + 61);
              *(_OWORD *)(v75 + 300) = *(_OWORD *)(a1 + 63);
              *(_OWORD *)(v75 + 316) = *(_OWORD *)(a1 + 65);
              *(_OWORD *)(v75 + 332) = *(_OWORD *)(a1 + 67);
              if ( *(volatile signed __int32 **)(v75 + 368) != v54 )
              {
                if ( v54 )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                v78 = *(_QWORD *)(v75 + 368);
                *(_QWORD *)(v75 + 368) = v54;
                if ( v78 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v78 + 16LL))(v78);
              }
              if ( *(__int128 **)(v75 + 360) != v72 )
              {
                if ( v72 )
                  (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v72 + 8LL))(v72);
                v79 = *(_QWORD *)(v75 + 360);
                *(_QWORD *)(v75 + 360) = v72;
                if ( v79 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
              }
              if ( *(__int128 **)(v75 + 352) != v73 )
              {
                if ( v73 )
                  (*(void (__fastcall **)(__int128 *))(*(_QWORD *)v73 + 8LL))(v73);
                v80 = *(_QWORD *)(v75 + 352);
                *(_QWORD *)(v75 + 352) = v73;
                if ( v80 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
              }
              v81 = *(_QWORD **)(v75 + 360);
              v82 = (_QWORD *)(v75 + 80);
              *(_DWORD *)(v75 + 392) = 13017;
              v83 = *(_QWORD *)(v75 + 80);
              v286 = (_QWORD *)(v75 + 80);
              if ( v83 )
              {
                *v82 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v83 + 16LL))(v83);
              }
              v84 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*v81 + 112LL);
              if ( v84 != sub_180099A10 )
              {
                v62 = v84(v81, 0LL, 0x100000001LL, &unk_1805EE458, v75 + 80);
LABEL_114:
                if ( v62 >= 0 )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 8LL))(v75);
                  v85 = *(_QWORD *)v75;
                  v62 = 0;
                  v285 = v75;
                  v277 = 0LL;
                  v86 = *(void (__fastcall **)(__int64))(v85 + 16);
                  if ( (char *)v86 != (char *)sub_1800906D0 )
                  {
                    v86(v75);
LABEL_118:
                    v87 = **(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v75;
                    if ( (char *)v87 == (char *)sub_180090760 )
                    {
                      a1[73] = 0LL;
                      if ( (unsigned int)sub_180095C50(&dword_1805EEBE0, &iid) )
                      {
                        *v88 = v75;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v75 + 8LL))(v75);
                      }
                      else
                      {
                        if ( (unsigned __int8)sub_180090D50(v75, &dword_1805EEBE0, v88)
                          || (unsigned __int8)sub_180090D90(v89, &dword_1805EEBE0, v90) )
                        {
                          goto LABEL_122;
                        }
                        if ( (unsigned int)sub_180095C50(&dword_1805EEBE0, &unk_1805EEBA0) )
                        {
                          *v90 = v75 + 200;
LABEL_122:
                          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v90 + 8LL))(*v90);
                          goto LABEL_123;
                        }
                        v62 = -2147467262;
                      }
                    }
                    else
                    {
                      v62 = v87(v75, &dword_1805EEBE0, a1 + 73);
                    }
LABEL_123:
                    if ( v62 < 0 )
                      sub_1800E45D0(
                        retaddr,
                        210LL,
                        "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
                        (unsigned int)v62);
                    v91 = *(__int64 (__fastcall ***)(__int64, _DWORD *, __int64 *))v75;
                    v285 = 0LL;
                    v92 = (void (__fastcall *)(__int64))v91[2];
                    if ( (char *)v92 != (char *)sub_1800906D0 )
                    {
                      v92(v75);
                      goto LABEL_128;
                    }
                    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 212), 0xFFFFFFFF) != 1 )
                    {
LABEL_127:
                      v54 = v276;
LABEL_128:
                      v70 = (volatile signed __int32 **)(a1 + 73);
LABEL_129:
                      if ( v62 < 0 )
                      {
                        v268 = 64LL;
                        goto LABEL_695;
                      }
                      v93 = *v70;
                      v94 = *(__int64 (__fastcall **)(__int64 *, volatile signed __int32 *))(*a1 + 64);
                      if ( v94 == sub_180073650 )
                        v95 = sub_180073650(a1, v93);
                      else
                        v95 = v94(a1, v93);
                      v62 = v95;
                      if ( v95 < 0 )
                      {
                        v268 = 66LL;
                        goto LABEL_695;
                      }
                      v61 = a2;
LABEL_134:
                      v96 = (_QWORD *)a1[71];
                      v97 = v61[4];
                      v98 = *((_DWORD *)v61 + 16);
                      v99 = *(__int64 (__fastcall **)(int, int, int, int, __int64))(*v96 + 64LL);
                      if ( v99 == sub_1800BA1F0 )
                      {
                        if ( v96 == (_QWORD *)64 )
                          v100 = 0LL;
                        else
                          v100 = a1[71];
                        v101 = v96[3];
                        v102 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, int, __int64))(*(_QWORD *)v97 + 24LL);
                        if ( v102 == sub_1800B94C0 )
                          v103 = sub_1800B94C0((_DWORD)v97, v101, (int)a1 + 320, (int)a1 + 328, v98, v100);
                        else
                          v103 = v102(v97, v101, a1 + 40, a1 + 41, v98, v100);
                      }
                      else
                      {
                        v103 = v99((int)v96, (int)(a1 + 40), (int)(a1 + 41), v98, (__int64)v97);
                      }
                      v62 = v103;
                      if ( v103 < 0 )
                      {
                        sub_1800E45D0(
                          retaddr,
                          71LL,
                          "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                          (unsigned int)v103);
                        goto LABEL_699;
                      }
                      v104 = a1[71];
                      v304 = v54;
                      if ( v54 )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                      v105 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v104 + 32LL))(v104);
                      v106 = 0LL;
                      v302 = 0LL;
                      v107 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
                      if ( !v107 )
                        goto LABEL_153;
                      v300 = v54;
                      if ( v54 )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                      *(_QWORD *)v107 = off_1805FC528;
                      v108 = qword_18075FC18;
                      v107[3] = 1;
                      if ( v108 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v108 + 8LL))(v108);
                      *(_QWORD *)v107 = off_1805FFA98;
                      *((_QWORD *)v107 + 2) = v54;
                      if ( v54 )
                        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                      *((_QWORD *)v107 + 3) = 0LL;
                      if ( v54 )
                      {
                        v109 = *(_QWORD *)v54;
                        v300 = 0LL;
                        v110 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v109 + 16);
                        if ( v110 == sub_180063F60 )
                        {
                          v111 = v54 + 3;
                          v112 = _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF);
                          v54 = v276;
                          if ( v112 != 1 )
                            goto LABEL_152;
                          v177 = *(__int64 (__fastcall **)())(*(_QWORD *)v276 + 32LL);
                          if ( v177 == sub_180096360 || v177 == sub_180145FA0 || v177 == sub_18008B370 )
                          {
                            *v111 = -1073741823;
                            operator delete((void *)v276);
                          }
                          else if ( (char *)v177 == (char *)sub_1800077E0 )
                          {
                            sub_1800077E0(v276, 1);
                          }
                          else
                          {
                            ((void (__fastcall *)(volatile signed __int32 *, __int64))v177)(v276, 1LL);
                          }
                          if ( !qword_18075FC18 )
                            goto LABEL_152;
                          v110 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                          v178 = qword_18075FC18;
                        }
                        else
                        {
                          v178 = (__int64)v54;
                        }
                        v110((volatile signed __int32 *)v178);
                      }
LABEL_152:
                      v106 = v107;
LABEL_153:
                      v290 = v106;
                      v302 = 0LL;
                      v113 = sub_18011EB44(v105 + 8, &v290);
                      v114 = v290;
                      v62 = v113;
                      if ( v290 )
                      {
                        v269 = *v290;
                        v290 = 0LL;
                        (*(void (__fastcall **)(_QWORD *))(v269 + 16))(v114);
                      }
                      if ( v62 < 0 )
                        sub_1800E45D0(
                          retaddr,
                          76LL,
                          "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
                          (unsigned int)v62);
                      if ( v54 )
                      {
                        v115 = *(_QWORD *)v54;
                        v304 = 0LL;
                        v116 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v115 + 16);
                        if ( v116 == sub_180063F60 )
                        {
                          v117 = v54 + 3;
                          v118 = _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF);
                          v54 = v276;
                          if ( v118 == 1 )
                          {
                            v179 = *(__int64 (__fastcall **)())(*(_QWORD *)v276 + 32LL);
                            if ( v179 == sub_180096360 || v179 == sub_180145FA0 || v179 == sub_18008B370 )
                            {
                              *v117 = -1073741823;
                              operator delete((void *)v276);
                            }
                            else if ( (char *)v179 == (char *)sub_1800077E0 )
                            {
                              sub_1800077E0(v276, 1);
                            }
                            else
                            {
                              ((void (__fastcall *)(volatile signed __int32 *, __int64))v179)(v276, 1LL);
                            }
                            if ( qword_18075FC18 )
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                          }
                        }
                        else
                        {
                          v116(v54);
                        }
                      }
                      if ( v62 >= 0 )
                      {
                        v119 = a1[71];
                        v310 = v54;
                        if ( v54 )
                          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                        v120 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v119 + 24LL))(v119);
                        v121 = 0LL;
                        v308 = 0LL;
                        v122 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
                        if ( v122 )
                        {
                          v306 = v54;
                          if ( v54 )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                          v123 = qword_18075FC18;
                          v122[3] = 1;
                          *(_QWORD *)v122 = off_1805FC528;
                          if ( v123 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v123 + 8LL))(v123);
                          *(_QWORD *)v122 = off_1805FFA68;
                          *((_QWORD *)v122 + 2) = v54;
                          if ( v54 )
                            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
                          *((_QWORD *)v122 + 3) = 0LL;
                          if ( v54 )
                          {
                            v124 = *(_QWORD *)v54;
                            v306 = 0LL;
                            v125 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v124 + 16);
                            if ( v125 == sub_180063F60 )
                            {
                              v126 = v54 + 3;
                              v127 = _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF);
                              v54 = v276;
                              if ( v127 == 1 )
                              {
                                v180 = *(__int64 (__fastcall **)())(*(_QWORD *)v276 + 32LL);
                                if ( v180 == sub_180096360 || v180 == sub_180145FA0 || v180 == sub_18008B370 )
                                {
                                  *v126 = -1073741823;
                                  operator delete((void *)v276);
                                }
                                else if ( (char *)v180 == (char *)sub_1800077E0 )
                                {
                                  sub_1800077E0(v276, 1);
                                }
                                else
                                {
                                  ((void (__fastcall *)(volatile signed __int32 *, __int64))v180)(v276, 1LL);
                                }
                                if ( qword_18075FC18 )
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                              }
                            }
                            else
                            {
                              v125(v54);
                            }
                          }
                          v121 = v122;
                        }
                        v292 = v121;
                        v308 = 0LL;
                        v128 = sub_18011EB44(v120 + 24, &v292);
                        v129 = v292;
                        v62 = v128;
                        if ( v292 )
                        {
                          v270 = *v292;
                          v292 = 0LL;
                          (*(void (__fastcall **)(_QWORD *))(v270 + 16))(v129);
                        }
                        if ( v62 < 0 )
                          sub_1800E45D0(
                            retaddr,
                            76LL,
                            "shell\\twinui\\multitaskingview\\lib\\ObservableProperty.h",
                            (unsigned int)v62);
                        if ( !v54 )
                          goto LABEL_181;
                        v130 = *(_QWORD *)v54;
                        v310 = 0LL;
                        v131 = *(__int64 (__fastcall **)(volatile signed __int32 *))(v130 + 16);
                        if ( v131 == sub_180063F60 )
                        {
                          v132 = v54 + 3;
                          v133 = _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF);
                          v54 = v276;
                          if ( v133 != 1 )
                            goto LABEL_181;
                          v181 = *(__int64 (__fastcall **)())(*(_QWORD *)v276 + 32LL);
                          if ( v181 == sub_180096360 || v181 == sub_180145FA0 || v181 == sub_18008B370 )
                          {
                            *v132 = -1073741823;
                            operator delete((void *)v276);
                          }
                          else if ( (char *)v181 == (char *)sub_1800077E0 )
                          {
                            sub_1800077E0(v276, 1);
                          }
                          else
                          {
                            ((void (__fastcall *)(volatile signed __int32 *, __int64))v181)(v276, 1LL);
                          }
                          if ( !qword_18075FC18 )
                            goto LABEL_181;
                          v131 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                          v182 = qword_18075FC18;
                        }
                        else
                        {
                          v182 = (__int64)v54;
                        }
                        v131((volatile signed __int32 *)v182);
LABEL_181:
                        if ( v62 >= 0 )
                        {
                          v312 = 0;
                          v62 = 0;
                          goto LABEL_183;
                        }
                        sub_1800E45D0(
                          retaddr,
                          88LL,
                          "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                          (unsigned int)v62);
LABEL_699:
                        v271 = (volatile signed __int32 *)*a1;
                        v312 = 0;
                        (*((void (__fastcall **)(__int64 *))v271 + 10))(a1);
LABEL_183:
                        if ( v54 )
                        {
                          v134 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 16LL);
                          if ( v134 == sub_180063F60 )
                          {
                            if ( _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF) != 1 )
                              return (unsigned int)v62;
                            v183 = *(__int64 (__fastcall **)())(*(_QWORD *)v54 + 32LL);
                            if ( v183 == sub_180096360 || v183 == sub_180145FA0 || v183 == sub_18008B370 )
                            {
                              *((_DWORD *)v54 + 3) = -1073741823;
                              operator delete((void *)v54);
                            }
                            else if ( (char *)v183 == (char *)sub_1800077E0 )
                            {
                              sub_1800077E0(v54, 1);
                            }
                            else
                            {
                              ((void (__fastcall *)(volatile signed __int32 *, __int64))v183)(v54, 1LL);
                            }
                            if ( !qword_18075FC18 )
                              return (unsigned int)v62;
                            v134 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18
                                                                                       + 16LL);
                            v184 = qword_18075FC18;
                          }
                          else
                          {
                            v184 = (__int64)v54;
                          }
                          v134((volatile signed __int32 *)v184);
                        }
                        return (unsigned int)v62;
                      }
                      v268 = 80LL;
LABEL_695:
                      sub_1800E45D0(
                        retaddr,
                        v268,
                        "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
                        (unsigned int)v62);
                      goto LABEL_699;
                    }
                    v205 = *(__int64 (__fastcall **)())(*(_QWORD *)v75 + 656LL);
                    if ( v205 != sub_180088EE0 )
                    {
                      ((void (__fastcall *)(__int64, __int64))v205)(v75, 1LL);
LABEL_404:
                      if ( qword_18075FC18 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                      goto LABEL_127;
                    }
                    v206 = *(_QWORD *)(v75 + 376);
                    if ( v206 )
                    {
                      *(_QWORD *)(v75 + 376) = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v206 + 16LL))(v206);
                    }
                    v207 = *(volatile signed __int32 **)(v75 + 368);
                    if ( v207 )
                    {
                      *(_QWORD *)(v75 + 368) = 0LL;
                      v208 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v207 + 16LL);
                      if ( v208 == sub_180063F60 )
                      {
                        if ( _InterlockedExchangeAdd(v207 + 3, 0xFFFFFFFF) != 1 )
                          goto LABEL_400;
                        v262 = *(__int64 (__fastcall **)())(*(_QWORD *)v207 + 32LL);
                        if ( v262 == sub_180096360 || v262 == sub_180145FA0 || v262 == sub_18008B370 )
                        {
                          *((_DWORD *)v207 + 3) = -1073741823;
                          operator delete((void *)v207);
                        }
                        else if ( (char *)v262 == (char *)sub_1800077E0 )
                        {
                          sub_1800077E0(v207, 1);
                        }
                        else
                        {
                          ((void (__fastcall *)(volatile signed __int32 *, __int64))v262)(v207, 1LL);
                        }
                        v207 = (volatile signed __int32 *)qword_18075FC18;
                        if ( !qword_18075FC18 )
                          goto LABEL_400;
                        v208 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                      }
                      v208(v207);
                    }
LABEL_400:
                    v209 = *(volatile signed __int32 **)(v75 + 360);
                    if ( v209 )
                    {
                      *(_QWORD *)(v75 + 360) = 0LL;
                      v210 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v209 + 16LL);
                      if ( (char *)v210 == (char *)sub_1800887E0 )
                      {
                        if ( _InterlockedExchangeAdd(v209 + 3, 0xFFFFFFFF) == 1 )
                        {
                          v264 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v209 + 136LL);
                          if ( (char *)v264 == (char *)sub_1800998D0 )
                            sub_1800998D0(v209, 1LL);
                          else
                            v264(v209, 1LL);
                          if ( qword_18075FC18 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                        }
                      }
                      else
                      {
                        v210(v209);
                      }
                    }
                    sub_180008184((__int64 *)(v75 + 352));
                    *(_DWORD *)(v75 + 212) = -1073741823;
                    sub_180065CE0(v75);
                    operator delete((void *)v75);
                    goto LABEL_404;
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v75 + 212), 0xFFFFFFFF) != 1 )
                  {
LABEL_117:
                    v54 = v276;
                    v75 = v285;
                    goto LABEL_118;
                  }
                  v199 = *(__int64 (__fastcall **)())(*(_QWORD *)v75 + 656LL);
                  if ( v199 != sub_180088EE0 )
                  {
                    ((void (__fastcall *)(__int64, __int64))v199)(v75, 1LL);
LABEL_392:
                    if ( qword_18075FC18 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                    goto LABEL_117;
                  }
                  v200 = *(_QWORD *)(v75 + 376);
                  if ( v200 )
                  {
                    *(_QWORD *)(v75 + 376) = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v200 + 16LL))(v200);
                  }
                  v201 = *(volatile signed __int32 **)(v75 + 368);
                  if ( v201 )
                  {
                    *(_QWORD *)(v75 + 368) = 0LL;
                    v202 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v201 + 16LL);
                    if ( v202 == sub_180063F60 )
                    {
                      if ( _InterlockedExchangeAdd(v201 + 3, 0xFFFFFFFF) != 1 )
                        goto LABEL_388;
                      v261 = *(__int64 (__fastcall **)())(*(_QWORD *)v201 + 32LL);
                      if ( v261 == sub_180096360 || v261 == sub_180145FA0 || v261 == sub_18008B370 )
                      {
                        *((_DWORD *)v201 + 3) = -1073741823;
                        operator delete((void *)v201);
                      }
                      else if ( (char *)v261 == (char *)sub_1800077E0 )
                      {
                        sub_1800077E0(v201, 1);
                      }
                      else
                      {
                        ((void (__fastcall *)(volatile signed __int32 *, __int64))v261)(v201, 1LL);
                      }
                      v201 = (volatile signed __int32 *)qword_18075FC18;
                      if ( !qword_18075FC18 )
                        goto LABEL_388;
                      v202 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
                    }
                    v202(v201);
                  }
LABEL_388:
                  v203 = *(volatile signed __int32 **)(v75 + 360);
                  if ( v203 )
                  {
                    *(_QWORD *)(v75 + 360) = 0LL;
                    v204 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v203 + 16LL);
                    if ( (char *)v204 == (char *)sub_1800887E0 )
                    {
                      if ( _InterlockedExchangeAdd(v203 + 3, 0xFFFFFFFF) == 1 )
                      {
                        v263 = *(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v203 + 136LL);
                        if ( (char *)v263 == (char *)sub_1800998D0 )
                          sub_1800998D0(v203, 1LL);
                        else
                          v263(v203, 1LL);
                        if ( qword_18075FC18 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                      }
                    }
                    else
                    {
                      v204(v203);
                    }
                  }
                  sub_180008184((__int64 *)(v75 + 352));
                  *(_DWORD *)(v75 + 212) = -1073741823;
                  sub_180065CE0(v75);
                  operator delete((void *)v75);
                  goto LABEL_392;
                }
                sub_1800E45D0(
                  retaddr,
                  72LL,
                  "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
                  (unsigned int)v62);
                sub_1800B08EC(&v288);
                sub_18002BB88(&v277);
                v70 = (volatile signed __int32 **)(a1 + 73);
LABEL_673:
                sub_1800E45D0(
                  retaddr,
                  209LL,
                  "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
                  (unsigned int)v62);
                sub_18002BB88(&v285);
                goto LABEL_129;
              }
              *v82 = 0LL;
              v137 = v81[2];
              v303 = 0x100000001LL;
              v293 = 0LL;
              if ( v137 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v137 + 8LL))(v137);
              v307 = v81[2];
              v138 = 0LL;
              v293 = v307;
              v273 = v81[4];
              *v82 = 0LL;
              v281 = 0LL;
              v280 = 0LL;
              v139 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
              v296 = v139;
              v140 = (volatile signed __int32 *)v139;
              if ( !v139 )
              {
                Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v296);
                sub_180008184((__int64 *)&v280);
                v62 = -2147024882;
                goto LABEL_216;
              }
              sub_180076E80((__int64)v139);
              *(_DWORD *)(v141 + 572) = 1;
              *(_QWORD *)v141 = &off_1805EEEC8;
              *(_QWORD *)(v141 + 16) = &off_1805EEDA0;
              *(_QWORD *)(v141 + 24) = off_1805EE928;
              if ( qword_18075FC18 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
              v142 = v307;
              *(_QWORD *)v140 = &off_1805EEE88;
              v280 = v140;
              *((_QWORD *)v140 + 2) = &off_1805EEDA0;
              *((_QWORD *)v140 + 3) = off_1805EE928;
              v296 = 0LL;
              v62 = sub_18009BFC0((_DWORD)v140, (unsigned int)&v303, v142, v273, (__int64)v81);
              if ( v62 < 0 )
              {
                Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v296);
                sub_180008184((__int64 *)&v280);
LABEL_204:
                if ( v62 >= 0 )
                {
                  v146 = **(__int64 (__fastcall ***)())v138;
                  if ( v146 == sub_180096FC0 )
                  {
                    *v286 = 0LL;
                    if ( (unsigned int)sub_180095C50(&unk_1805EE458, &iid) )
                    {
                      *v147 = v138;
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v138 + 8LL))(v138);
                      v62 = 0;
                    }
                    else
                    {
                      if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EECC0) )
                      {
                        *v148 = v138;
                        v62 = 0;
                      }
                      else
                      {
                        if ( (unsigned int)sub_180095C50(&unk_1805EE458, &unk_1805EE458) )
                        {
                          *v148 = v154;
                          v62 = 0;
LABEL_210:
                          v149 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)*v148 + 8LL);
                          if ( (char *)v149 == (char *)sub_180096DC0 )
                          {
                            _InterlockedIncrement(*v148 + 143);
                            v54 = v276;
                            v75 = v277;
                            v138 = v281;
                          }
                          else
                          {
                            v149(*v148);
                          }
                          goto LABEL_212;
                        }
                        v62 = sub_18015892C(v154 + 2, &unk_1805EE458, v148);
                      }
                      if ( v62 >= 0 )
                        goto LABEL_210;
                    }
                  }
                  else
                  {
                    v62 = ((__int64 (__fastcall *)(volatile signed __int32 *, void *, _QWORD *))v146)(
                            v138,
                            &unk_1805EE458,
                            v286);
                  }
                }
LABEL_212:
                if ( !v138 )
                  goto LABEL_216;
                v150 = *(__int64 (__fastcall ***)())v138;
                v281 = 0LL;
                v151 = v150[2];
                if ( (char *)v151 == (char *)sub_180096DE0 )
                {
                  if ( _InterlockedExchangeAdd(v138 + 143, 0xFFFFFFFF) != 1 )
                  {
LABEL_215:
                    v54 = v276;
                    v75 = v277;
                    goto LABEL_216;
                  }
                  v192 = *(__int64 (__fastcall **)())(*(_QWORD *)v138 + 56LL);
                  if ( v192 == sub_18009BF80 )
                    goto LABEL_337;
                  if ( v192 == sub_1800FEB80 )
                  {
                    v216 = *((_QWORD *)v138 + 72);
                    if ( v216 )
                    {
                      *((_QWORD *)v138 + 72) = 0LL;
LABEL_432:
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v216 + 16LL))(v216);
                    }
                  }
                  else
                  {
                    if ( v192 != sub_1800FF2B0 )
                    {
                      if ( (char *)v192 == (char *)sub_18012BA00 )
                        sub_18012BA00(v138, 1LL);
                      else
                        ((void (__fastcall *)(volatile signed __int32 *, __int64))v192)(v138, 1LL);
LABEL_338:
                      if ( qword_18075FC18 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                      goto LABEL_215;
                    }
                    v258 = (void *)*((_QWORD *)v138 + 74);
                    *(_QWORD *)v138 = off_1805F9E80;
                    *((_QWORD *)v138 + 2) = off_1805F9D98;
                    *((_QWORD *)v138 + 3) = off_1805EE928;
                    if ( v258 )
                    {
                      v259 = *((_QWORD *)v138 + 55);
                      v260 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v259 + 120LL);
                      if ( v260 == sub_18007CFB0 )
                      {
                        v305 = v258;
                        if ( (int)sub_180123FD8(v259 + 80, &v305) < 0 )
                          DwmUnregisterThumbnail(v258);
                      }
                      else
                      {
                        v260(*((_QWORD **)v138 + 55), v258);
                      }
                      *((_QWORD *)v138 + 74) = 0LL;
                    }
                    v216 = *((_QWORD *)v138 + 76);
                    if ( v216 )
                    {
                      *((_QWORD *)v138 + 76) = 0LL;
                      goto LABEL_432;
                    }
                  }
LABEL_337:
                  *((_DWORD *)v138 + 143) = -1073741823;
                  sub_180077060(v138);
                  operator delete((void *)v138);
                  goto LABEL_338;
                }
                ((void (__fastcall *)(volatile signed __int32 *))v151)(v138);
LABEL_216:
                if ( v62 < 0 )
                  sub_1800E45D0(
                    retaddr,
                    177LL,
                    "shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
                    (unsigned int)v62);
                v152 = v293;
                if ( !v293 )
                  goto LABEL_114;
                v293 = 0LL;
                v153 = *(void (__fastcall **)(__int64))(*(_QWORD *)v152 + 16LL);
                if ( (char *)v153 == (char *)sub_180096DE0 )
                {
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v152 + 572), 0xFFFFFFFF) != 1 )
                  {
LABEL_221:
                    v54 = v276;
                    v75 = v277;
                    goto LABEL_114;
                  }
                  v174 = *(__int64 (__fastcall **)())(*(_QWORD *)v152 + 56LL);
                  if ( v174 == sub_18009BF80 )
                    goto LABEL_366;
                  if ( v174 == sub_1800FEB80 )
                  {
                    v232 = *(_QWORD *)(v152 + 576);
                    if ( !v232 )
                      goto LABEL_366;
                    *(_QWORD *)(v152 + 576) = 0LL;
LABEL_464:
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v232 + 16LL))(v232);
LABEL_366:
                    *(_DWORD *)(v152 + 572) = -1073741823;
                    sub_180077060((_QWORD *)v152);
                    operator delete((void *)v152);
                    goto LABEL_367;
                  }
                  if ( v174 == sub_1800FF2B0 )
                  {
                    v229 = *(void **)(v152 + 592);
                    *(_QWORD *)v152 = off_1805F9E80;
                    *(_QWORD *)(v152 + 16) = off_1805F9D98;
                    *(_QWORD *)(v152 + 24) = off_1805EE928;
                    if ( v229 )
                    {
                      v230 = *(_QWORD *)(v152 + 440);
                      v231 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v230 + 120LL);
                      if ( v231 == sub_18007CFB0 )
                      {
                        v309 = v229;
                        if ( (int)sub_180123FD8(v230 + 80, &v309) < 0 )
                          DwmUnregisterThumbnail(v229);
                      }
                      else
                      {
                        v231(*(_QWORD **)(v152 + 440), v229);
                      }
                      *(_QWORD *)(v152 + 592) = 0LL;
                    }
                    v232 = *(_QWORD *)(v152 + 608);
                    if ( !v232 )
                      goto LABEL_366;
                    *(_QWORD *)(v152 + 608) = 0LL;
                    goto LABEL_464;
                  }
                  if ( (char *)v174 == (char *)sub_18012BA00 )
                  {
                    sub_18012BA00(v152, 1LL);
                    goto LABEL_367;
                  }
                }
                else
                {
                  if ( (char *)v153 != (char *)sub_18011DF00 )
                  {
                    v153(v152);
                    goto LABEL_114;
                  }
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v152 + 20), 0xFFFFFFFF) != 1 )
                    goto LABEL_221;
                  v174 = *(__int64 (__fastcall **)())(*(_QWORD *)v152 + 40LL);
                  if ( (char *)v174 == (char *)sub_18011DF80 )
                  {
                    sub_18011DF80(v152, 1LL);
                    goto LABEL_367;
                  }
                }
                ((void (__fastcall *)(__int64, __int64))v174)(v152, 1LL);
LABEL_367:
                if ( qword_18075FC18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                goto LABEL_221;
              }
              if ( v140 )
              {
                v143 = *(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v140 + 8LL);
                if ( (char *)v143 == (char *)sub_180096DC0 )
                {
                  _InterlockedIncrement(v140 + 143);
                  v54 = v276;
                  v75 = v277;
                  v140 = v280;
                }
                else
                {
                  v143(v140);
                }
              }
              v281 = v140;
              v138 = v140;
              if ( !v140 )
              {
LABEL_203:
                v62 = 0;
                goto LABEL_204;
              }
              v144 = *(_QWORD *)v140;
              v280 = 0LL;
              v145 = *(void (__fastcall **)(volatile signed __int32 *))(v144 + 16);
              if ( (char *)v145 != (char *)sub_180096DE0 )
              {
                v145(v140);
                goto LABEL_203;
              }
              if ( _InterlockedExchangeAdd(v140 + 143, 0xFFFFFFFF) != 1 )
              {
LABEL_202:
                v54 = v276;
                v75 = v277;
                v138 = v281;
                goto LABEL_203;
              }
              v191 = *(__int64 (__fastcall **)())(*(_QWORD *)v140 + 56LL);
              if ( v191 == sub_18009BF80 )
                goto LABEL_333;
              if ( v191 == sub_1800FEB80 )
              {
                v215 = *((_QWORD *)v140 + 72);
                if ( v215 )
                {
                  *((_QWORD *)v140 + 72) = 0LL;
LABEL_428:
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v215 + 16LL))(v215);
                }
              }
              else
              {
                if ( v191 != sub_1800FF2B0 )
                {
                  if ( (char *)v191 == (char *)sub_18012BA00 )
                    sub_18012BA00(v140, 1LL);
                  else
                    ((void (__fastcall *)(volatile signed __int32 *, __int64))v191)(v140, 1LL);
LABEL_334:
                  if ( qword_18075FC18 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
                  goto LABEL_202;
                }
                v255 = (void *)*((_QWORD *)v140 + 74);
                *(_QWORD *)v140 = off_1805F9E80;
                *((_QWORD *)v140 + 2) = off_1805F9D98;
                *((_QWORD *)v140 + 3) = off_1805EE928;
                if ( v255 )
                {
                  v256 = *((_QWORD *)v140 + 55);
                  v257 = *(int (__fastcall **)(_QWORD *, void *))(*(_QWORD *)v256 + 120LL);
                  if ( v257 == sub_18007CFB0 )
                  {
                    v311[0] = v255;
                    if ( (int)sub_180123FD8(v256 + 80, v311) < 0 )
                      DwmUnregisterThumbnail(v255);
                  }
                  else
                  {
                    v257(*((_QWORD **)v140 + 55), v255);
                  }
                  *((_QWORD *)v140 + 74) = 0LL;
                }
                v215 = *((_QWORD *)v140 + 76);
                if ( v215 )
                {
                  *((_QWORD *)v140 + 76) = 0LL;
                  goto LABEL_428;
                }
              }
LABEL_333:
              *((_DWORD *)v140 + 143) = -1073741823;
              sub_180077060(v140);
              operator delete((void *)v140);
              goto LABEL_334;
            }
            v267 = 45LL;
LABEL_655:
            sub_1800E45D0(
              retaddr,
              v267,
              "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
              (unsigned int)v62);
            goto LABEL_699;
          }
LABEL_648:
          v267 = 44LL;
          goto LABEL_655;
        }
        v53 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)qword_18075FC18 + 16LL);
      }
      ((void (__fastcall *)(_DWORD *, __int64 (__fastcall *)(), __int64 (__fastcall *)(), _DWORD *(__fastcall *)(_DWORD *, char)))v53)(
        v47,
        v51,
        v49,
        v52);
      goto LABEL_68;
    }
    Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam::~InitialThreadParam((Concurrency::details::UMSFreeVirtualProcessorRoot::InitialThreadParam *)&v297);
    sub_180008184(&v298);
    sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", 2147942414LL);
    sub_1800E45D0(retaddr, 30LL, "shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp", 2147942414LL);
    return 2147942414LL;
  }
}
