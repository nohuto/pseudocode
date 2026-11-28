/*
 * XREFs of sub_180581C60 @ 0x180581C60
 * Callers:
 *     ?IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z @ 0x1800264C4 (-IsAppBeingDebugged@ApiPolicyChecker@CallerIdentity@@YAJPEBGPEAH@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18003B1F8 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     RtlULongLongAdd @ 0x18004501C (RtlULongLongAdd.c)
 *     RtlUIntAdd @ 0x180045038 (RtlUIntAdd.c)
 *     StringCchLengthW @ 0x180045050 (StringCchLengthW.c)
 *     memcpy_0 @ 0x1801CDF00 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180581C60(int a1, void *a2, __int64 a3, __int64 a4, __int64 a5, unsigned int *a6)
{
  void *v6; // r14
  void *v7; // r15
  int v8; // edi
  HANDLE ProcessHeap; // rax
  void *v10; // rax
  void *v11; // r13
  HANDLE v12; // rax
  void *v13; // rax
  void *v14; // rbx
  int v15; // esi
  unsigned int v16; // eax
  int v17; // edi
  int v18; // r15d
  unsigned int v19; // ecx
  int v20; // edi
  unsigned int v21; // eax
  int v22; // edi
  unsigned int v23; // ecx
  int v24; // edi
  int v25; // ebx
  int v26; // edi
  unsigned int v27; // r11d
  unsigned int v28; // eax
  int v29; // edi
  int v30; // ecx
  int v31; // edi
  unsigned int v32; // ebx
  HANDLE v33; // rax
  _DWORD *v34; // rax
  size_t v35; // rdx
  unsigned int v36; // r11d
  size_t v37; // r8
  unsigned int v38; // ebx
  unsigned int v39; // ecx
  unsigned int v40; // eax
  unsigned int v41; // r8d
  unsigned int v42; // ecx
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  unsigned int v46; // ecx
  unsigned int v47; // eax
  unsigned int v48; // ecx
  unsigned int v49; // eax
  _OWORD *v50; // rax
  HRESULT v51; // eax
  unsigned int v52; // r11d
  _DWORD *v53; // r10
  __int64 v54; // r8
  BOOL v55; // ecx
  unsigned int v56; // r8d
  _DWORD *v57; // rdx
  unsigned int i; // ecx
  unsigned int v59; // eax
  _DWORD *v60; // rdx
  unsigned int v61; // ecx
  unsigned int v62; // eax
  unsigned int v63; // ecx
  LPVOID v64; // r8
  unsigned int v65; // ebx
  HANDLE v66; // rax
  _DWORD *v67; // rax
  void *v68; // rbx
  int v69; // esi
  HANDLE v70; // rax
  int v71; // esi
  _QWORD *v72; // r15
  int v73; // esi
  unsigned __int64 v74; // rsi
  _BYTE *v75; // rax
  _BYTE *v76; // r13
  unsigned __int8 *v77; // r9
  unsigned __int8 v78; // al
  unsigned __int64 j; // rcx
  int v80; // ebx
  unsigned int v81; // edx
  _BYTE *v82; // r10
  int v83; // r12d
  int v84; // r8d
  int v85; // ebx
  char v86; // r11
  int v87; // edx
  int v88; // ecx
  unsigned int v89; // ebx
  int v90; // ecx
  int v91; // r8d
  unsigned __int64 v92; // rcx
  int v93; // r14d
  _BYTE *v94; // r13
  unsigned __int8 *v95; // rsi
  unsigned __int64 v96; // r15
  int v97; // r11d
  int v98; // r10d
  int v99; // ecx
  int v100; // r11d
  int v101; // r10d
  int v102; // ebx
  unsigned int v103; // r9d
  int v104; // ebx
  int v105; // r9d
  int v106; // ebx
  unsigned int v107; // r9d
  int v108; // ebx
  int v109; // r9d
  int v110; // ebx
  int v111; // r9d
  int v112; // ebx
  int v113; // r9d
  unsigned int v114; // ebx
  unsigned int v115; // r9d
  int v116; // ebx
  int v117; // r9d
  int v118; // ebx
  int v119; // r9d
  int v120; // ebx
  int v121; // r9d
  int v122; // ebx
  int v123; // r9d
  unsigned int v124; // ebx
  int v125; // r9d
  unsigned int v126; // r12d
  HANDLE v127; // rax
  _DWORD *v128; // rax
  _DWORD *v129; // rbx
  HANDLE v130; // rax
  void *v131; // rax
  HANDLE v132; // rax
  _OWORD *v133; // rax
  HANDLE v134; // rax
  _QWORD *v135; // rax
  void *v136; // r12
  HANDLE v137; // rax
  void *v138; // r12
  HANDLE v139; // rax
  void *v140; // r12
  HANDLE v141; // rax
  HANDLE v142; // rax
  void *v143; // rbx
  HANDLE v144; // rax
  void *v145; // rbx
  HANDLE v146; // rax
  void *v147; // rbx
  HANDLE v148; // rax
  void *v149; // rbx
  HANDLE v150; // rax
  HANDLE v151; // rax
  const void **v152; // r15
  int v153; // esi
  unsigned int v154; // eax
  unsigned int v155; // ebx
  HANDLE v156; // rax
  _DWORD *v157; // rax
  void *v158; // rbx
  int v159; // eax
  SIZE_T v160; // rcx
  int v161; // eax
  SIZE_T v162; // rcx
  int v163; // eax
  HANDLE v164; // rax
  int v165; // ebx
  int v166; // eax
  int v167; // ecx
  unsigned int v168; // r11d
  unsigned int v169; // eax
  int v170; // eax
  unsigned int v171; // r9d
  unsigned int v172; // ebx
  int v173; // esi
  HANDLE v174; // rax
  unsigned int *v175; // rax
  unsigned int *v176; // rbx
  unsigned int *v177; // rcx
  int v178; // r15d
  unsigned int v179; // r12d
  unsigned int v180; // r11d
  int v181; // r15d
  SIZE_T v182; // rax
  unsigned int *v183; // rcx
  unsigned int v184; // r15d
  int v185; // r9d
  int v186; // r11d
  int v187; // r11d
  SIZE_T v188; // rax
  int v189; // r10d
  int v190; // eax
  unsigned int v191; // eax
  void *v192; // r13
  signed int LastError; // eax
  unsigned int v194; // edx
  FARPROC ProcAddress; // rax
  int v196; // eax
  _QWORD *v197; // r13
  int v198; // esi
  SIZE_T v199; // r12
  unsigned int *v200; // rcx
  _DWORD *v201; // r10
  SIZE_T v202; // r8
  _DWORD *v203; // rcx
  unsigned int v204; // r10d
  unsigned int *v205; // r9
  unsigned int v206; // r11d
  unsigned int v207; // ecx
  unsigned int v208; // r9d
  HANDLE v209; // rax
  _QWORD *v210; // rax
  _QWORD *v211; // rbx
  char *v212; // r14
  HANDLE v213; // rax
  void *v214; // rax
  const void *v215; // r14
  HANDLE v216; // rax
  SIZE_T v217; // r12
  void *v218; // rax
  void *v219; // r14
  unsigned int v220; // eax
  unsigned int v221; // r12d
  HANDLE v222; // rax
  void *v223; // rax
  void *v224; // r14
  HANDLE v225; // rax
  void *v226; // r14
  HANDLE v227; // rax
  void *v228; // r14
  HANDLE v229; // rax
  HANDLE v230; // rax
  void *v231; // rbx
  HANDLE v232; // rax
  void *v233; // rbx
  HANDLE v234; // rax
  void *v235; // rbx
  HANDLE v236; // rax
  HANDLE v237; // rax
  DirectUI *v238; // rbx
  int v239; // esi
  unsigned __int8 *v240; // r14
  __int64 v241; // r12
  unsigned __int64 v242; // r12
  DirectUI *v243; // rax
  unsigned __int64 v244; // rdx
  DirectUI *v245; // r13
  unsigned __int8 v246; // al
  unsigned __int8 *v247; // r9
  DirectUI *v248; // r10
  int v249; // r8d
  int v250; // r11d
  int v251; // r14d
  int v252; // ebx
  char v253; // al
  int v254; // edx
  int v255; // ebx
  unsigned int v256; // r14d
  unsigned int v257; // ebx
  int v258; // ecx
  int v259; // r14d
  unsigned __int64 v260; // rcx
  int v261; // r15d
  _BYTE *v262; // r12
  int v263; // eax
  unsigned __int8 *v264; // rsi
  unsigned __int64 v265; // r13
  int v266; // r11d
  int v267; // r10d
  int v268; // ecx
  int v269; // r11d
  int v270; // ebx
  int v271; // r10d
  unsigned int v272; // r14d
  int v273; // ebx
  unsigned int v274; // r14d
  int v275; // ebx
  int v276; // r14d
  unsigned int v277; // ebx
  int v278; // r14d
  int v279; // ebx
  int v280; // r14d
  unsigned int v281; // ebx
  int v282; // r14d
  int v283; // ebx
  unsigned int v284; // r9d
  int v285; // ebx
  int v286; // r9d
  int v287; // ebx
  int v288; // r9d
  unsigned int v289; // r8d
  int v290; // r9d
  int v291; // r8d
  int v292; // r9d
  unsigned int v293; // r8d
  int v294; // r9d
  unsigned __int64 k; // rcx
  int v296; // r14d
  HANDLE v297; // rax
  int v298; // edx
  int v299; // esi
  __int64 v300; // rdx
  unsigned int v301; // r11d
  SIZE_T v302; // r12
  int v303; // edx
  __int64 v304; // r9
  void *v305; // r10
  _BYTE *v306; // rbx
  void *v307; // r13
  unsigned __int64 v308; // r9
  void *v309; // r11
  int *v310; // r9
  unsigned __int64 v311; // r11
  int v312; // eax
  unsigned __int64 v313; // r9
  unsigned int v314; // r10d
  HANDLE v315; // rax
  void *v316; // rbx
  HANDLE v317; // rax
  _QWORD *v318; // r15
  void *v319; // rbx
  HANDLE v320; // rax
  void *v321; // rbx
  HANDLE v322; // rax
  void *v323; // rbx
  HANDLE v324; // rax
  HANDLE v325; // rax
  HANDLE v326; // rax
  void *v327; // rbx
  HANDLE v328; // rax
  _QWORD *v329; // rdi
  void *v330; // rbx
  HANDLE v331; // rax
  void *v332; // rbx
  HANDLE v333; // rax
  void *v334; // rbx
  HANDLE v335; // rax
  HANDLE v336; // rax
  void *v337; // rbx
  HANDLE v338; // rax
  void *v339; // rbx
  HANDLE v340; // rax
  void *v341; // rbx
  HANDLE v342; // rax
  HANDLE v343; // rax
  HANDLE v344; // rax
  int v346; // eax
  int v347; // r9d
  int *v348; // rax
  LPVOID v349; // rcx
  unsigned int v350; // r10d
  int v351; // eax
  int v352; // r9d
  int v353; // r9d
  _QWORD *v354; // rax
  LPVOID v355; // rcx
  unsigned int v356; // r11d
  int v357; // r9d
  int v358; // r9d
  _DWORD *v359; // rax
  unsigned int v360; // r9d
  LPVOID v361; // rcx
  unsigned int v362; // r11d
  int v363; // r9d
  SIZE_T dwBytes; // [rsp+30h] [rbp-D0h] BYREF
  void *v365; // [rsp+38h] [rbp-C8h]
  void *v366; // [rsp+40h] [rbp-C0h]
  __int128 v367; // [rsp+48h] [rbp-B8h]
  int v368; // [rsp+58h] [rbp-A8h]
  int v369; // [rsp+5Ch] [rbp-A4h]
  LPVOID v370; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v371; // [rsp+68h] [rbp-98h]
  unsigned int v372; // [rsp+6Ch] [rbp-94h]
  SIZE_T v373; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int8 v374; // [rsp+78h] [rbp-88h]
  int v375; // [rsp+7Ch] [rbp-84h]
  unsigned int v376; // [rsp+80h] [rbp-80h]
  int v377; // [rsp+84h] [rbp-7Ch]
  size_t v378; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v379; // [rsp+90h] [rbp-70h]
  LPVOID v380; // [rsp+98h] [rbp-68h]
  size_t pcchLength; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v382; // [rsp+A8h] [rbp-58h]
  BOOL v383; // [rsp+ACh] [rbp-54h]
  _BYTE *v384; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v385; // [rsp+B8h] [rbp-48h]
  unsigned int v386; // [rsp+C8h] [rbp-38h]
  unsigned int v387; // [rsp+CCh] [rbp-34h] BYREF
  int v388; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v389; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int v390; // [rsp+E0h] [rbp-20h]
  DirectUI *v391; // [rsp+E8h] [rbp-18h]
  void *v392; // [rsp+F0h] [rbp-10h]
  unsigned int v393; // [rsp+F8h] [rbp-8h] BYREF
  unsigned int v394; // [rsp+FCh] [rbp-4h]
  unsigned int v395; // [rsp+100h] [rbp+0h]
  BOOL v396; // [rsp+108h] [rbp+8h] BYREF
  int v397; // [rsp+110h] [rbp+10h] BYREF
  int v398; // [rsp+118h] [rbp+18h] BYREF
  size_t v399; // [rsp+120h] [rbp+20h]
  void *v400; // [rsp+128h] [rbp+28h]
  SIZE_T v401; // [rsp+130h] [rbp+30h]
  LPVOID v402; // [rsp+138h] [rbp+38h]
  int v403; // [rsp+140h] [rbp+40h]
  int v404; // [rsp+144h] [rbp+44h]
  int v405; // [rsp+148h] [rbp+48h]
  int v406; // [rsp+14Ch] [rbp+4Ch]
  int v407; // [rsp+150h] [rbp+50h]
  int v408; // [rsp+154h] [rbp+54h]
  LPVOID lpMem; // [rsp+158h] [rbp+58h]
  int v410; // [rsp+160h] [rbp+60h]
  int v411; // [rsp+164h] [rbp+64h]
  int v412; // [rsp+168h] [rbp+68h]
  unsigned int v413; // [rsp+16Ch] [rbp+6Ch]
  int v414; // [rsp+170h] [rbp+70h]
  int v415; // [rsp+174h] [rbp+74h]
  int v416; // [rsp+178h] [rbp+78h]
  _DWORD v417[3]; // [rsp+17Ch] [rbp+7Ch]
  size_t Size; // [rsp+188h] [rbp+88h]
  size_t v419; // [rsp+190h] [rbp+90h]
  unsigned __int64 v420; // [rsp+198h] [rbp+98h] BYREF
  unsigned __int64 v421; // [rsp+1A0h] [rbp+A0h]
  DirectUI *v422; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 v423; // [rsp+1B0h] [rbp+B0h]
  void *Src; // [rsp+1B8h] [rbp+B8h]
  void *v425; // [rsp+1C0h] [rbp+C0h]
  unsigned __int64 v426; // [rsp+1C8h] [rbp+C8h]
  __int64 *v427; // [rsp+1D0h] [rbp+D0h]
  __int64 v428; // [rsp+1D8h] [rbp+D8h]
  _OWORD *v429; // [rsp+1E0h] [rbp+E0h]
  __int64 v430; // [rsp+1E8h] [rbp+E8h]
  _DWORD *v431; // [rsp+1F0h] [rbp+F0h]
  SIZE_T v432; // [rsp+1F8h] [rbp+F8h]
  HMODULE phModule; // [rsp+200h] [rbp+100h] BYREF
  int *v434; // [rsp+208h] [rbp+108h]
  _QWORD *v435; // [rsp+210h] [rbp+110h]
  _DWORD *v436; // [rsp+218h] [rbp+118h]
  _DWORD *v437; // [rsp+220h] [rbp+120h]
  __int64 v438; // [rsp+228h] [rbp+128h]
  unsigned int *v439; // [rsp+230h] [rbp+130h]
  _QWORD v440[2]; // [rsp+238h] [rbp+138h] BYREF
  int v441; // [rsp+248h] [rbp+148h]
  unsigned __int64 v442; // [rsp+24Ch] [rbp+14Ch]

  LODWORD(v373) = a1;
  v370 = a2;
  v6 = 0LL;
  *(_QWORD *)&v417[1] = a5;
  v7 = 0LL;
  v439 = a6;
  v367 = 0uLL;
  v385 = 0uLL;
  v388 = 0;
  if ( !a2 || !a6 )
  {
    v8 = -2147024809;
    goto LABEL_477;
  }
  Src = &unk_18077FC90;
  Size = 160LL;
  ProcessHeap = GetProcessHeap();
  v10 = HeapAlloc(ProcessHeap, 8u, 0xA0uLL);
  v11 = v10;
  if ( !v10 )
    goto LABEL_5;
  memcpy_0(v10, Src, Size);
  v6 = v11;
  LODWORD(v378) = Size;
  v366 = v11;
  v419 = 8LL;
  v425 = &unk_18077FC80;
  v12 = GetProcessHeap();
  v13 = HeapAlloc(v12, 8u, 8uLL);
  v392 = v13;
  v14 = v13;
  if ( !v13 )
  {
LABEL_5:
    v8 = -1073741801;
    goto LABEL_477;
  }
  memcpy_0(v13, v425, v419);
  v7 = v14;
  v399 = v419;
  v365 = v14;
  v423 = __rdtsc();
  v375 = 8;
  v15 = Size + 4;
  if ( (unsigned int)(Size + 4) < 4 )
  {
    v8 = -1073741675;
    goto LABEL_553;
  }
  v375 = Size + 4;
  v16 = Size + 12;
  v377 = -1;
  if ( (unsigned int)(Size + 12) < 8 )
  {
    v16 = -1;
    v17 = -1073741675;
  }
  else
  {
    v17 = 0;
  }
  v8 = v17 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_553;
  v18 = v419 + 4;
  v375 = v419 + 4;
  v19 = v419 + 4 + v16;
  if ( v19 < v16 )
  {
    v19 = -1;
    v20 = -1073741675;
  }
  else
  {
    v20 = 0;
  }
  v8 = v20 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_552;
  v375 = 12;
  v21 = v19 + 12;
  if ( v19 + 12 < v19 )
  {
    v21 = -1;
    v22 = -1073741675;
  }
  else
  {
    v22 = 0;
  }
  v8 = v22 | 0x10000000;
  if ( v8 < 0
    || ((v375 = 8, v23 = v21 + 8, v21 + 8 < v21) ? (v23 = -1, v24 = -1073741675) : (v24 = 0),
        v8 = v24 | 0x10000000,
        v8 < 0) )
  {
LABEL_552:
    v7 = v14;
LABEL_553:
    v6 = v11;
    goto LABEL_477;
  }
  v25 = 36;
  v375 = 36;
  if ( v23 + 36 < v23 )
    v26 = -1073741675;
  else
    v26 = 0;
  v8 = v26 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_554;
  if ( StringCchLengthW(L"devlicense", 0x10000000uLL, &pcchLength) < 0 )
  {
LABEL_29:
    v8 = -1073741762;
LABEL_30:
    v6 = v11;
    goto LABEL_476;
  }
  if ( (unsigned int)(2 * (pcchLength + 1)) >= 0xFFFFFFFC )
  {
    v8 = -1073741675;
  }
  else
  {
    v25 = 2 * (pcchLength + 1) + 4;
    v375 = v25;
    v8 = 0;
  }
  if ( v8 < 0 )
    goto LABEL_554;
  v28 = v25 + v27;
  if ( v25 + v27 < v27 )
  {
    v28 = -1;
    v29 = -1073741675;
  }
  else
  {
    v29 = 0;
  }
  v8 = v29 | 0x10000000;
  if ( v8 < 0
    || ((v375 = 8, v30 = v28 + 8, v28 + 8 < v28) ? (v30 = -1, v31 = -1073741675) : (v31 = 0),
        v8 = v31 | 0x10000000,
        v8 < 0) )
  {
LABEL_554:
    v7 = v365;
    goto LABEL_553;
  }
  DWORD1(v367) = v30;
  v32 = v30;
  v33 = GetProcessHeap();
  v34 = HeapAlloc(v33, 8u, v32);
  v35 = (size_t)v34;
  if ( !v34 )
  {
    v8 = -1073741801;
    goto LABEL_30;
  }
  *((_QWORD *)&v367 + 1) = v34;
  v36 = 0;
  LODWORD(v367) = 0;
  v398 = 15;
  v383 = *(_QWORD *)&v417[1] == 0LL;
  if ( &v398 )
  {
    if ( v34 + 1 < v34 )
      goto LABEL_50;
    v8 = 0;
    if ( v34 + 2 > (_DWORD *)((char *)v34 + DWORD1(v367)) )
    {
LABEL_48:
      v8 = -1073741789;
      goto LABEL_30;
    }
    *v34 = 4;
    v34[1] = v398;
    v36 = v367 + 1;
    LODWORD(v367) = v367 + 1;
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
    goto LABEL_30;
  v37 = (unsigned int)v378;
  if ( !(_DWORD)v378 )
  {
    v8 = -1073741811;
LABEL_66:
    if ( v8 < 0 )
      goto LABEL_30;
    v38 = DWORD1(v367);
    goto LABEL_68;
  }
  if ( *((_QWORD *)&v367 + 1) )
  {
    v35 = *((_QWORD *)&v367 + 1);
    v39 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v40 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC )
          break;
        v404 = *(_DWORD *)v35 + 4;
        if ( v35 + v40 < v35 )
          goto LABEL_50;
        ++v39;
        v35 += v40;
        if ( v39 >= v36 )
          goto LABEL_61;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_61:
      if ( v35 + 4 < v35 )
        goto LABEL_50;
      v8 = 0;
      if ( v35 + (unsigned int)v378 + 4LL > *((_QWORD *)&v367 + 1) + (unsigned __int64)DWORD1(v367) )
        goto LABEL_48;
      *(_DWORD *)v35 = v378;
      memcpy_0((void *)(v35 + 4), v11, v37);
      v36 = v367 + 1;
      LODWORD(v367) = v367 + 1;
    }
    goto LABEL_66;
  }
  v404 = v15;
  v38 = v15 + DWORD1(v367);
  if ( (unsigned int)(v15 + DWORD1(v367)) < DWORD1(v367) )
    goto LABEL_50;
  DWORD1(v367) += v15;
  LODWORD(v367) = ++v36;
LABEL_68:
  v41 = v399;
  if ( !(_DWORD)v399 )
  {
    v8 = -1073741811;
LABEL_81:
    if ( v8 < 0 )
      goto LABEL_30;
    goto LABEL_82;
  }
  if ( *((_QWORD *)&v367 + 1) )
  {
    v35 = *((_QWORD *)&v367 + 1);
    v42 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v43 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC )
          break;
        v405 = *(_DWORD *)v35 + 4;
        if ( v35 + v43 < v35 )
          goto LABEL_50;
        ++v42;
        v35 += v43;
        if ( v42 >= v36 )
          goto LABEL_76;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_76:
      if ( v35 + 4 < v35 )
        goto LABEL_50;
      v8 = 0;
      if ( v35 + (unsigned int)v399 + 4LL > *((_QWORD *)&v367 + 1) + (unsigned __int64)v38 )
        goto LABEL_48;
      *(_DWORD *)v35 = v399;
      memcpy_0((void *)(v35 + 4), v392, v41);
      v38 = DWORD1(v367);
      v36 = v367 + 1;
      LODWORD(v367) = v367 + 1;
    }
    goto LABEL_81;
  }
  v405 = v18;
  if ( v18 + v38 < v38 )
    goto LABEL_50;
  ++v36;
  DWORD1(v367) = v18 + v38;
  LODWORD(v367) = v36;
  v38 += v18;
LABEL_82:
  v420 = v423;
  if ( !&v420 )
  {
    v8 = -1073741811;
LABEL_95:
    if ( v8 < 0 )
      goto LABEL_30;
    goto LABEL_96;
  }
  if ( *((_QWORD *)&v367 + 1) )
  {
    v35 = *((_QWORD *)&v367 + 1);
    v44 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v45 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC )
          break;
        v406 = *(_DWORD *)v35 + 4;
        if ( v35 + v45 < v35 )
          goto LABEL_50;
        ++v44;
        v35 += v45;
        if ( v44 >= v36 )
          goto LABEL_90;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_90:
      if ( v35 + 4 < v35 )
        goto LABEL_50;
      v8 = 0;
      if ( v35 + 12 > *((_QWORD *)&v367 + 1) + (unsigned __int64)v38 )
        goto LABEL_48;
      *(_DWORD *)v35 = 8;
      *(_QWORD *)(v35 + 4) = v420;
      v38 = DWORD1(v367);
      v36 = v367 + 1;
      LODWORD(v367) = v367 + 1;
    }
    goto LABEL_95;
  }
  v406 = 12;
  if ( v38 + 12 < v38 )
    goto LABEL_50;
  ++v36;
  DWORD1(v367) = v38 + 12;
  LODWORD(v367) = v36;
  v38 += 12;
LABEL_96:
  v397 = v373;
  if ( &v397 )
  {
    if ( !*((_QWORD *)&v367 + 1) )
    {
      v407 = 8;
      if ( v38 + 8 < v38 )
        goto LABEL_50;
      v38 += 8;
      ++v36;
      goto LABEL_111;
    }
    v35 = *((_QWORD *)&v367 + 1);
    v46 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v47 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC )
          break;
        v407 = *(_DWORD *)v35 + 4;
        if ( v35 + v47 < v35 )
          goto LABEL_50;
        ++v46;
        v35 += v47;
        if ( v46 >= v36 )
          goto LABEL_104;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_104:
      if ( v35 + 4 < v35 )
        goto LABEL_50;
      v8 = 0;
      if ( v35 + 8 > *((_QWORD *)&v367 + 1) + (unsigned __int64)v38 )
        goto LABEL_48;
      *(_DWORD *)v35 = 4;
      *(_DWORD *)(v35 + 4) = v397;
      v38 = DWORD1(v367);
      v36 = v367 + 1;
      LODWORD(v367) = v367 + 1;
    }
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
    goto LABEL_30;
  if ( *((_QWORD *)&v367 + 1) )
  {
    v35 = *((_QWORD *)&v367 + 1);
    v48 = 0;
    if ( v36 )
    {
      while ( 1 )
      {
        v49 = *(_DWORD *)v35 + 4;
        if ( *(_DWORD *)v35 >= 0xFFFFFFFC )
          break;
        v408 = *(_DWORD *)v35 + 4;
        if ( v35 + v49 < v35 )
          goto LABEL_50;
        ++v48;
        v35 += v49;
        if ( v48 >= v36 )
          goto LABEL_117;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_117:
      if ( v35 + 4 < v35 )
        goto LABEL_50;
      v8 = 0;
      if ( v35 + 36 > *((_QWORD *)&v367 + 1) + (unsigned __int64)v38 )
        goto LABEL_48;
      v50 = v370;
      *(_DWORD *)v35 = 32;
      *(_OWORD *)(v35 + 4) = *v50;
      *(_OWORD *)(v35 + 20) = v50[1];
      v38 = DWORD1(v367);
      LODWORD(v367) = v367 + 1;
    }
    if ( v8 < 0 )
      goto LABEL_30;
    goto LABEL_121;
  }
LABEL_111:
  v408 = 36;
  if ( v38 + 36 < v38 )
    goto LABEL_50;
  DWORD1(v367) = v38 + 36;
  LODWORD(v367) = v36 + 1;
  v38 += 36;
LABEL_121:
  v51 = StringCchLengthW(L"devlicense", v35, &pcchLength);
  v53 = 0LL;
  if ( v51 < 0 )
    goto LABEL_29;
  if ( pcchLength + 1 < pcchLength )
    goto LABEL_50;
  v54 = (unsigned int)(2 * (pcchLength + 1));
  if ( L"devlicense" )
  {
    if ( !(_DWORD)v54 )
      goto LABEL_125;
  }
  else if ( (_DWORD)v54 )
  {
LABEL_125:
    v8 = -1073741811;
    goto LABEL_126;
  }
  if ( !*((_QWORD *)&v367 + 1) )
  {
    v56 = v54 + 4;
    if ( v56 >= 4 )
    {
      v410 = v56;
      if ( v56 + v38 >= v38 )
      {
        ++v52;
        DWORD1(v367) = v56 + v38;
        LODWORD(v367) = v52;
        v38 += v56;
        v8 = 0;
        goto LABEL_126;
      }
      v38 = -1;
      DWORD1(v367) = -1;
    }
    goto LABEL_138;
  }
  v57 = (_DWORD *)*((_QWORD *)&v367 + 1);
  for ( i = 0; i < v52; v57 = (_DWORD *)((char *)v57 + v59) )
  {
    v59 = *v57 + 4;
    if ( *v57 >= 0xFFFFFFFC )
      goto LABEL_138;
    v410 = *v57 + 4;
    if ( (_DWORD *)((char *)v57 + v59) < v57 )
      goto LABEL_138;
    ++i;
  }
  if ( v57 + 1 < v57 )
  {
LABEL_138:
    v8 = -1073741675;
    goto LABEL_126;
  }
  v8 = 0;
  if ( (unsigned __int64)v57 + v54 + 4 <= *((_QWORD *)&v367 + 1) + (unsigned __int64)v38 )
  {
    *v57 = v54;
    memcpy_0(v57 + 1, L"devlicense", (unsigned int)v54);
    v38 = DWORD1(v367);
    v52 = v367 + 1;
    LODWORD(v367) = v367 + 1;
  }
  else
  {
    v8 = -1073741789;
  }
  v53 = 0LL;
LABEL_126:
  if ( v8 < 0 )
    goto LABEL_30;
  v55 = v383;
  v396 = v383;
  if ( &v396 )
  {
    if ( !*((_QWORD *)&v367 + 1) )
    {
      v403 = 8;
      if ( v38 + 8 >= v38 )
      {
        DWORD1(v367) = v38 + 8;
        LODWORD(v367) = v52 + 1;
        v38 += 8;
        goto LABEL_159;
      }
LABEL_50:
      v8 = -1073741675;
      goto LABEL_30;
    }
    v60 = (_DWORD *)*((_QWORD *)&v367 + 1);
    v61 = 0;
    if ( v52 )
    {
      while ( 1 )
      {
        v62 = *v60 + 4;
        if ( *v60 >= 0xFFFFFFFC )
          break;
        v403 = *v60 + 4;
        if ( (_DWORD *)((char *)v60 + v62) < v60 )
          goto LABEL_50;
        ++v61;
        v60 = (_DWORD *)((char *)v60 + v62);
        if ( v61 >= v52 )
          goto LABEL_152;
      }
      v8 = -1073741675;
    }
    else
    {
LABEL_152:
      if ( v60 + 1 < v60 )
        goto LABEL_50;
      v8 = 0;
      if ( (unsigned __int64)(v60 + 2) > *((_QWORD *)&v367 + 1) + (unsigned __int64)v38 )
        goto LABEL_48;
      *v60 = 4;
      v60[1] = v396;
      v38 = DWORD1(v367);
      LODWORD(v367) = v367 + 1;
    }
    v55 = v383;
  }
  else
  {
    v8 = -1073741811;
  }
  if ( v8 < 0 )
    goto LABEL_30;
LABEL_159:
  v375 = v55 ? 8 : 20;
  LODWORD(v373) = v55 ? 28 : 40;
  v63 = 0;
  v370 = 0LL;
  LODWORD(dwBytes) = 0;
  v64 = 0LL;
  v402 = 0LL;
  v380 = 0LL;
  LODWORD(v378) = 0;
  v392 = 0LL;
  v376 = 0;
  v399 = 0LL;
  pcchLength = 0LL;
  v379 = 0;
  v421 = __rdtsc();
  v65 = v38 + 8;
  if ( v65 < 8 )
  {
    v382 = -1;
  }
  else
  {
    v382 = v65;
    if ( ((v65 + 7) & 0xFFFFFFF8) >= v65 )
    {
      v382 = (v65 + 7) & 0xFFFFFFF8;
      v66 = GetProcessHeap();
      v67 = HeapAlloc(v66, 8u, (v65 + 7) & 0xFFFFFFF8);
      v53 = 0LL;
      v68 = v67;
      if ( v67 )
      {
        *v67 = v367;
        if ( v67 + 1 < v67 || (v67[1] = DWORD1(v367), v67 + 2 < v67 + 1) )
        {
          v64 = v370;
          v69 = -1073741675;
          v63 = dwBytes;
        }
        else
        {
          v69 = 0;
          *(_QWORD *)((char *)v67 + v382 - 8) = v421;
          memcpy_0(v67 + 2, *((const void **)&v367 + 1), DWORD1(v367));
          v63 = v382;
          v53 = 0LL;
          v64 = v68;
          v370 = v68;
          v68 = 0LL;
          LODWORD(dwBytes) = v382;
        }
        if ( v68 )
        {
          v70 = GetProcessHeap();
          HeapFree(v70, 0, v68);
          v53 = 0LL;
          v63 = dwBytes;
          v64 = v370;
        }
      }
      else
      {
        v69 = -1073741801;
        v63 = dwBytes;
        v64 = v370;
      }
      goto LABEL_172;
    }
  }
  v69 = -1073741675;
LABEL_172:
  v71 = v69 | 0x10000000;
  if ( v71 < 0 )
    goto LABEL_447;
  v427 = 0LL;
  v72 = 0LL;
  v428 = 0LL;
  v429 = 0LL;
  v430 = 0LL;
  lpMem = 0LL;
  v426 = 0LL;
  v401 = 0LL;
  if ( v64 )
  {
    v74 = v63;
    v389 = v63;
    if ( v63 && (v75 = DirectUI::HAlloc((DirectUI *)(v63 + 8LL)), v53 = 0LL, v384 = v75, (v76 = v75) != 0LL) )
    {
      v77 = (unsigned __int8 *)v370;
      v78 = 0;
      for ( j = 0LL; j < v74; ++j )
        v78 ^= *((_BYTE *)v370 + j);
      v80 = -1;
      v369 = -1;
      LODWORD(dwBytes) = 0;
      v81 = 0;
      v372 = 0;
      v82 = v76;
      v83 = 0;
      v84 = v74 & 7;
      if ( (v74 & 7) != 0 )
      {
        v85 = 0;
        LODWORD(dwBytes) = 0;
        v86 = 56;
        do
        {
          v87 = *v77;
          if ( v85 >= 4 )
          {
            v88 = dwBytes;
            v83 |= v87 << v86;
          }
          else
          {
            v88 = (v87 << (v86 - 32)) | dwBytes;
            LODWORD(dwBytes) = v88;
          }
          ++v77;
          ++v85;
          v86 -= 8;
        }
        while ( v85 < v84 );
        v81 = v88 ^ 0xB17A307A;
        v89 = v83 ^ 0x42F6B18D;
        v372 = v88 ^ 0xB17A307A;
        v90 = 0;
        v369 = v83 ^ 0x42F6B18D;
        if ( (v74 & 7) != 0 )
        {
          do
          {
            if ( v90 >= 4 )
            {
              v89 = __ROL4__(v89, 8);
              *v82 = v89;
            }
            else
            {
              v81 = __ROL4__(v81, 8);
              *v82 = v81;
            }
            ++v82;
            ++v90;
          }
          while ( v90 < v84 );
          v81 = v372;
          v89 = v369;
        }
        v91 = v84 - 4;
        if ( v91 <= 0 )
        {
          v80 = 0;
          v369 = 0;
          if ( v91 < 0 )
          {
            v81 = v81 >> (-8 * v91) << (-8 * v91);
            v372 = v81;
          }
        }
        else
        {
          v80 = v89 >> (8 * (4 - v91)) << (8 * (4 - v91));
          v369 = v80;
        }
      }
      v92 = v74 >> 3;
      if ( v74 >> 3 )
      {
        v93 = dwBytes;
        v94 = v82 + 7;
        v95 = v77 + 2;
        v96 = v92;
        do
        {
          v97 = *(v95 - 1) | (*(v95 - 2) << 8);
          v98 = v95[2] << 8;
          v99 = *v95;
          v95 += 8;
          v100 = *(v95 - 7) | ((v99 | (v97 << 8)) << 8);
          v101 = *(v95 - 3) | ((*(v95 - 4) | ((*(v95 - 5) | v98) << 8)) << 8);
          v102 = v101 ^ v80;
          v103 = v81 ^ v100 ^ (v102 - 19032) ^ 0xC81ECB17;
          v104 = (__ROR4__(v103, 7) + 45493 * __ROR4__(v81 ^ v100 ^ (v102 - 19032), 15)) ^ v102;
          v105 = (51991 * __ROR4__(v104 - 1313519016, 9) - __ROR4__(v104, 10)) ^ v103;
          v106 = (__ROL4__(v105, 5) + 51230 * __ROL4__(v105 ^ 0xCB17, 4)) ^ v104;
          v107 = (-937506025 - (v106 ^ 0xB1B54A58)) ^ v105;
          v108 = (45493 * (v107 - 19032) - (v107 >> 6)) ^ v106;
          v109 = (19032 * (__ROR4__(v108, 15) ^ 0xCB17)) ^ v107;
          v110 = (51991 * (__ROR4__(~v109, 3) + 51230)) ^ v108;
          v111 = (v110 + 937486993) ^ v109;
          v112 = (45493 * (v111 ^ 0xC81E)) ^ __ROR4__(v111, 10) ^ v110;
          v113 = __ROR4__(v112, 3) ^ (51991 * __ROL4__(v112 ^ 0x4A58, 6)) ^ v111;
          v114 = (19032 * (__ROR4__(v113, 15) - 51230)) ^ v112;
          v115 = (v114 >> 15) ^ (19032 * __ROL4__(v114 - 51991, 3)) ^ (v114 >> 1) ^ (19032 * (v114 ^ 0xC81E)) ^ v113;
          v116 = (45493 * (v115 - 51991) - (v115 >> 13)) ^ v114;
          v117 = __ROR4__(v116, 11) ^ (51991 * __ROR4__(-1313519016 - v116, 9)) ^ v115;
          v118 = (v117 + 1313467786) ^ v116;
          v119 = (19032 * (v118 ^ 0xB1B5) - __ROR4__(v118, 7)) ^ v117;
          v120 = (45493 * __ROL4__(v119 ^ 0xC81E, 4) - __ROR4__(v119, 16)) ^ v118;
          v121 = (__ROR4__(v120, 4) + 51991 * __ROR4__(-1313519016 - v120, 10)) ^ v119;
          v122 = __ROR4__(v121, 9) ^ (51230 * __ROR4__(v121 + 1313519016, 4)) ^ v120;
          v123 = (19032 * __ROL4__(v122 ^ 0xC81ECB17, 8) - __ROL4__(v122, 2)) ^ v121;
          v124 = (45493 * __ROR4__(-937506025 - v123, 11) - __ROR4__(v123, 12)) ^ v122;
          v125 = (v124 >> 8) ^ (51991 * (v124 ^ 0xB1B5)) ^ v123;
          v372 = v93 ^ v125;
          v93 = v100;
          v369 = v83 ^ v125 ^ v124 ^ 0x79AB814F;
          v83 = v101;
          *(v94 - 4) = v372;
          v372 = __ROR4__(v372, 8);
          *v94 = v369;
          v94 += 8;
          v369 = __ROR4__(v369, 8);
          *(v94 - 13) = v372;
          v372 = __ROR4__(v372, 8);
          *(v94 - 9) = v369;
          v369 = __ROR4__(v369, 8);
          *(v94 - 14) = v372;
          v372 = __ROR4__(v372, 8);
          *(v94 - 10) = v369;
          v369 = __ROR4__(v369, 8);
          *(v94 - 15) = v372;
          *(v94 - 11) = v369;
          v81 = __ROR4__(v372, 8);
          v80 = __ROR4__(v369, 8);
          v372 = v81;
          v369 = v80;
          --v96;
        }
        while ( v96 );
        v72 = (_QWORD *)v401;
        v74 = v389;
        v76 = v384;
      }
      v126 = v74 + 8;
      *(_QWORD *)&v76[v74] = v78;
      lpMem = v76;
      v426 = v74 + 8;
      v427 = &qword_18077FD30;
      v428 = 8LL;
      v430 = 160LL;
      v429 = xmmword_18077FBE0;
      v127 = GetProcessHeap();
      v128 = HeapAlloc(v127, 8u, 0x30uLL);
      v53 = 0LL;
      v129 = v128;
      if ( v128 )
      {
        *v128 = v126;
        v130 = GetProcessHeap();
        v131 = HeapAlloc(v130, 8u, v126);
        v53 = 0LL;
        if ( !v131 )
          goto LABEL_202;
        *((_QWORD *)v129 + 1) = v131;
        memcpy_0(v131, v76, v126);
        v129[4] = 160;
        v132 = GetProcessHeap();
        v133 = HeapAlloc(v132, 8u, 0xA0uLL);
        v53 = 0LL;
        if ( !v133 )
          goto LABEL_202;
        *((_QWORD *)v129 + 3) = v133;
        *v133 = xmmword_18077FBE0[0];
        v133[1] = xmmword_18077FBE0[1];
        v133[2] = xmmword_18077FBE0[2];
        v133[3] = xmmword_18077FBE0[3];
        v133[4] = xmmword_18077FBE0[4];
        v133[5] = xmmword_18077FBE0[5];
        v133[6] = xmmword_18077FBE0[6];
        v133[7] = xmmword_18077FBE0[7];
        v133[8] = xmmword_18077FBE0[8];
        v133[9] = xmmword_18077FBE0[9];
        v129[8] = 8;
        v134 = GetProcessHeap();
        v135 = HeapAlloc(v134, 8u, 8uLL);
        v53 = 0LL;
        if ( v135 )
        {
          *((_QWORD *)v129 + 5) = v135;
          v72 = v129;
          *v135 = qword_18077FD30;
          v73 = 0;
          v129 = 0LL;
        }
        else
        {
LABEL_202:
          v73 = -1073741801;
        }
        if ( v129 )
        {
          v136 = (void *)*((_QWORD *)v129 + 1);
          if ( v136 )
          {
            v137 = GetProcessHeap();
            HeapFree(v137, 0, v136);
            *((_QWORD *)v129 + 1) = 0LL;
          }
          v138 = (void *)*((_QWORD *)v129 + 3);
          if ( v138 )
          {
            v139 = GetProcessHeap();
            HeapFree(v139, 0, v138);
            *((_QWORD *)v129 + 3) = 0LL;
          }
          v140 = (void *)*((_QWORD *)v129 + 5);
          if ( v140 )
          {
            v141 = GetProcessHeap();
            HeapFree(v141, 0, v140);
            *((_QWORD *)v129 + 5) = 0LL;
          }
          v142 = GetProcessHeap();
          HeapFree(v142, 0, v129);
          v53 = 0LL;
        }
      }
      else
      {
        v73 = -1073741801;
      }
      if ( v73 >= 0 )
      {
        v402 = v72;
        v72 = 0LL;
      }
    }
    else
    {
      v73 = -1073741823;
    }
    v143 = lpMem;
    if ( lpMem )
    {
      v144 = GetProcessHeap();
      HeapFree(v144, 0, v143);
      v53 = 0LL;
      lpMem = 0LL;
    }
    if ( v72 )
    {
      v145 = (void *)v72[1];
      if ( v145 )
      {
        v146 = GetProcessHeap();
        HeapFree(v146, 0, v145);
        v72[1] = 0LL;
      }
      v147 = (void *)v72[3];
      if ( v147 )
      {
        v148 = GetProcessHeap();
        HeapFree(v148, 0, v147);
        v72[3] = 0LL;
      }
      v149 = (void *)v72[5];
      if ( v149 )
      {
        v150 = GetProcessHeap();
        HeapFree(v150, 0, v149);
        v72[5] = 0LL;
      }
      v151 = GetProcessHeap();
      HeapFree(v151, 0, v72);
      v53 = 0LL;
    }
  }
  else
  {
    v73 = -1073741811;
  }
  v71 = v73 | 0x10000000;
  if ( v71 < 0 )
    goto LABEL_447;
  v152 = (const void **)v402;
  LODWORD(dwBytes) = 4;
  v153 = RtlUIntAdd(4u, *(_DWORD *)v402, &dwBytes);
  if ( v153 < 0
    || (v153 = RtlUIntAdd(dwBytes, 4, &dwBytes), v153 < 0)
    || (v153 = RtlUIntAdd(dwBytes, *((_DWORD *)v152 + 4), &dwBytes), v153 < 0)
    || (v153 = RtlUIntAdd(dwBytes, 4, &dwBytes), v153 < 0) )
  {
    v154 = v386;
  }
  else
  {
    v153 = RtlUIntAdd(dwBytes, *((_DWORD *)v152 + 8), &dwBytes);
    v154 = v386;
    if ( v153 >= 0 )
      v154 = dwBytes;
    v386 = v154;
  }
  if ( v153 >= 0 )
  {
    v155 = v154;
    v156 = GetProcessHeap();
    v157 = HeapAlloc(v156, 8u, v155);
    v53 = 0LL;
    v158 = v157;
    if ( v157 )
    {
      dwBytes = (SIZE_T)v157;
      *v157 = *(_DWORD *)v152;
      v153 = RtlULongLongAdd((unsigned __int64)v157, 4LL, &dwBytes);
      if ( v153 >= 0 )
      {
        memcpy_0((void *)dwBytes, v152[1], *(unsigned int *)v152);
        v159 = RtlULongLongAdd(dwBytes, *(unsigned int *)v152, &dwBytes);
        v53 = 0LL;
        v153 = v159;
        if ( v159 >= 0 )
        {
          v160 = dwBytes;
          *(_DWORD *)dwBytes = *((_DWORD *)v152 + 4);
          v153 = RtlULongLongAdd(v160, 4LL, &dwBytes);
          if ( v153 >= 0 )
          {
            memcpy_0((void *)dwBytes, v152[3], *((unsigned int *)v152 + 4));
            v161 = RtlULongLongAdd(dwBytes, *((unsigned int *)v152 + 4), &dwBytes);
            v53 = 0LL;
            v153 = v161;
            if ( v161 >= 0 )
            {
              v162 = dwBytes;
              *(_DWORD *)dwBytes = *((_DWORD *)v152 + 8);
              v153 = RtlULongLongAdd(v162, 4LL, &dwBytes);
              if ( v153 >= 0 )
              {
                memcpy_0((void *)dwBytes, v152[5], *((unsigned int *)v152 + 8));
                v163 = RtlULongLongAdd(dwBytes, *((unsigned int *)v152 + 8), &dwBytes);
                v53 = 0LL;
                v153 = v163;
                if ( v163 >= 0 )
                {
                  v380 = v158;
                  v158 = 0LL;
                  LODWORD(v378) = v386;
                }
              }
            }
          }
        }
      }
      if ( v158 )
      {
        v164 = GetProcessHeap();
        HeapFree(v164, 0, v158);
        v53 = 0LL;
      }
    }
    else
    {
      v153 = -1073741801;
    }
  }
  v71 = v153 | 0x10000000;
  if ( v71 < 0 )
    goto LABEL_447;
  v431 = v53;
  v165 = 0;
  v411 = (int)v53;
  v412 = 0;
  v432 = 0LL;
  v387 = 8;
  v166 = RtlUIntAdd(8u, v373, &v387);
  v71 = v166 | 0x10000000;
  if ( v166 < 0 )
    goto LABEL_258;
  v169 = (v387 + 7) & 0xFFFFFFF8;
  if ( v169 >= v387 )
  {
    v393 = (v387 + 7) & 0xFFFFFFF8;
    v170 = RtlUIntAdd(v169, v167, &v393);
    v171 = v394;
    v71 = v170;
    if ( v170 >= 0 )
      v171 = v393;
    v394 = v171;
  }
  else
  {
    v71 = -1073741675;
  }
  if ( v71 < 0 )
    goto LABEL_258;
  if ( !*((_QWORD *)&v367 + 1) || v168 <= 1 )
    goto LABEL_257;
  v177 = (unsigned int *)*((_QWORD *)&v367 + 1);
  v178 = 0;
  v373 = *((_QWORD *)&v367 + 1);
  while ( 1 )
  {
    v179 = *v177;
    v71 = RtlULongLongAdd((unsigned __int64)v177, 4LL, &v373);
    if ( v71 < 0 )
      break;
    v71 = RtlULongLongAdd(v373, v179, &v373);
    if ( v71 < 0 )
      break;
    v177 = (unsigned int *)v373;
    if ( ++v178 )
    {
      v181 = *(_DWORD *)v373;
      v71 = RtlULongLongAdd(v373, 4LL, &v373);
      if ( v71 >= 0 )
      {
        v182 = v373;
        v411 = v181;
        if ( !v181 )
          v182 = 0LL;
        v431 = (_DWORD *)v182;
      }
      break;
    }
  }
  if ( v71 < 0 )
    goto LABEL_258;
  if ( v180 <= 2 )
  {
LABEL_257:
    v71 = -1073741811;
LABEL_258:
    v53 = 0LL;
    goto LABEL_259;
  }
  v183 = (unsigned int *)*((_QWORD *)&v367 + 1);
  v373 = *((_QWORD *)&v367 + 1);
  while ( 1 )
  {
    v184 = *v183;
    v71 = RtlULongLongAdd((unsigned __int64)v183, 4LL, &v373);
    if ( v71 < 0 )
      break;
    v71 = RtlULongLongAdd(v373, v184, &v373);
    if ( v71 < 0 )
      break;
    v183 = (unsigned int *)v373;
    if ( (unsigned int)(v186 + 1) >= 2 )
    {
      v71 = RtlULongLongAdd(v373, 4LL, &v373);
      if ( v71 >= 0 )
      {
        v188 = v373;
        v165 = v187;
        if ( !v187 )
          v188 = 0LL;
        v412 = v187;
        v432 = v188;
      }
      break;
    }
  }
  if ( v71 < 0 )
    goto LABEL_258;
  LODWORD(dwBytes) = 4;
  v71 = RtlUIntAdd(4u, v185, &dwBytes);
  if ( v71 < 0 || (v71 = RtlUIntAdd(dwBytes, 4, &dwBytes), v71 < 0) )
  {
    v53 = 0LL;
  }
  else
  {
    v190 = RtlUIntAdd(dwBytes, v189, &dwBytes);
    v53 = 0LL;
    v71 = v190;
    if ( v190 >= 0 )
    {
      v71 = RtlUIntAdd(dwBytes, 4, &dwBytes);
      if ( v71 >= 0 )
      {
        v71 = RtlUIntAdd(dwBytes, v165, &dwBytes);
        v191 = v395;
        if ( v71 >= 0 )
          v191 = dwBytes;
        v395 = v191;
        goto LABEL_291;
      }
    }
  }
  v191 = v395;
LABEL_291:
  if ( v71 < 0 )
    goto LABEL_447;
  if ( v191 > 0x400000 )
  {
    v71 = -2147418113;
    goto LABEL_447;
  }
  v376 = v191;
LABEL_259:
  if ( v71 < 0 )
  {
LABEL_447:
    v192 = v380;
    goto LABEL_448;
  }
  v172 = v376;
  v173 = (int)v53;
  v174 = GetProcessHeap();
  v175 = (unsigned int *)HeapAlloc(v174, 8u, v172);
  v53 = 0LL;
  if ( v175 )
  {
    v176 = v175;
    v392 = v175;
  }
  else
  {
    v176 = (unsigned int *)v392;
    v173 = -1073741801;
  }
  v71 = v173 | 0x10000000;
  v192 = v380;
  if ( v71 >= 0 )
  {
    if ( !v380 || !v176 )
    {
      v71 = -2147024809;
      goto LABEL_448;
    }
    v441 = v378;
    v442 = v376;
    v440[0] = v380;
    v440[1] = v176;
    if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
      && (ProcAddress = GetProcAddress(phModule, "NtQuerySystemInformation")) != 0LL )
    {
      v196 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddress)(134LL, v440);
      v194 = v376;
      v71 = v196 | 0x10000000;
      if ( v196 >= 0 )
        v194 = v442;
      v376 = v194;
    }
    else
    {
      LastError = GetLastError();
      v71 = LastError;
      if ( LastError > 0 )
        v71 = (unsigned __int16)LastError | 0x80070000;
      if ( v71 >= 0 )
        v71 = -2147467259;
      v194 = v376;
    }
    v53 = 0LL;
    if ( v71 == -805306333 )
    {
      v71 = -2147024774;
      goto LABEL_448;
    }
    if ( v71 >= 0 )
    {
      v197 = 0LL;
      if ( v194 < 4 )
      {
LABEL_314:
        v198 = -1073741762;
        goto LABEL_370;
      }
      v199 = *v176;
      v200 = v176 + 1;
      if ( v176 + 1 >= v176 )
      {
        if ( v194 - 4 < (unsigned int)v199 )
          goto LABEL_314;
        v201 = (unsigned int *)((char *)v200 + v199);
        v389 = (unsigned __int64)v200 + v199;
        if ( (unsigned int *)((char *)v200 + v199) >= v200 && (unsigned int)v199 < 0xFFFFFFFC )
        {
          if ( v194 - ((_DWORD)v199 + 4) < 4 )
          {
LABEL_320:
            v198 = -1073741762;
LABEL_321:
            v53 = 0LL;
            goto LABEL_370;
          }
          v202 = (unsigned int)*v201;
          v203 = v201 + 1;
          LODWORD(v378) = *v201;
          if ( v201 + 1 >= v201 )
          {
            v204 = v199 + 8;
            if ( (int)v199 + 8 >= (unsigned int)(v199 + 4) )
            {
              if ( v194 - v204 < (unsigned int)v202 )
                goto LABEL_320;
              v205 = (_DWORD *)((char *)v203 + v202);
              v401 = v202;
              if ( (_DWORD *)((char *)v203 + v202) >= v203 )
              {
                v206 = v202 + v204;
                if ( (unsigned int)v202 + v204 >= v204 )
                {
                  if ( v194 - v206 < 4 )
                    goto LABEL_320;
                  v207 = *v205;
                  LODWORD(v373) = *v205;
                  v400 = v205 + 1;
                  if ( v205 + 1 >= v205 )
                  {
                    v208 = v206 + 4;
                    if ( v206 + 4 >= v206 )
                    {
                      if ( v194 - v208 < v207 )
                        goto LABEL_320;
                      if ( v207 + v208 >= v208 )
                      {
                        if ( v194 != v207 + v208 || (unsigned int)v199 + (_DWORD)v202 + v207 + 12LL != v194 )
                          goto LABEL_320;
                        v209 = GetProcessHeap();
                        v210 = HeapAlloc(v209, 8u, 0x30uLL);
                        v53 = 0LL;
                        v211 = v210;
                        if ( !v210 )
                        {
                          v198 = -1073741801;
                          goto LABEL_358;
                        }
                        v198 = 0;
                        v212 = (char *)v392 + 4;
                        if ( v392 == (void *)-4LL )
                        {
                          *(_DWORD *)v210 = 0;
                          v210[1] = 0LL;
                        }
                        else
                        {
                          *(_DWORD *)v210 = v199;
                          v213 = GetProcessHeap();
                          v214 = HeapAlloc(v213, 8u, v199);
                          v53 = 0LL;
                          if ( !v214 )
                          {
LABEL_338:
                            v198 = -1073741801;
                            goto LABEL_350;
                          }
                          v211[1] = v214;
                          memcpy_0(v214, v212, v199);
                          v53 = 0LL;
                        }
                        v215 = (const void *)(v389 + 4);
                        if ( v389 == -4LL )
                        {
                          *((_DWORD *)v211 + 4) = 0;
                          v211[3] = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v211 + 4) = v378;
                          v216 = GetProcessHeap();
                          v217 = v401;
                          v218 = HeapAlloc(v216, 8u, v401);
                          v53 = 0LL;
                          if ( !v218 )
                            goto LABEL_338;
                          v211[3] = v218;
                          v198 = 0;
                          memcpy_0(v218, v215, v217);
                          v53 = 0LL;
                        }
                        v219 = v400;
                        if ( v400 )
                        {
                          v220 = v373;
                          *((_DWORD *)v211 + 8) = v373;
                          v221 = v220;
                          v222 = GetProcessHeap();
                          v223 = HeapAlloc(v222, 8u, v221);
                          v53 = 0LL;
                          if ( !v223 )
                            goto LABEL_338;
                          v211[5] = v223;
                          v198 = 0;
                          memcpy_0(v223, v219, v221);
                          v53 = 0LL;
                        }
                        else
                        {
                          *((_DWORD *)v211 + 8) = 0;
                          v211[5] = 0LL;
                        }
                        v197 = v211;
                        v211 = 0LL;
LABEL_350:
                        if ( v211 )
                        {
                          v224 = (void *)v211[1];
                          if ( v224 )
                          {
                            v225 = GetProcessHeap();
                            HeapFree(v225, 0, v224);
                            v211[1] = 0LL;
                          }
                          v226 = (void *)v211[3];
                          if ( v226 )
                          {
                            v227 = GetProcessHeap();
                            HeapFree(v227, 0, v226);
                            v211[3] = 0LL;
                          }
                          v228 = (void *)v211[5];
                          if ( v228 )
                          {
                            v229 = GetProcessHeap();
                            HeapFree(v229, 0, v228);
                            v211[5] = 0LL;
                          }
                          v230 = GetProcessHeap();
                          HeapFree(v230, 0, v211);
                          v53 = 0LL;
                        }
LABEL_358:
                        if ( v198 >= 0 )
                        {
                          v399 = (size_t)v197;
                          v197 = 0LL;
                        }
                        if ( v197 )
                        {
                          v231 = (void *)v197[1];
                          if ( v231 )
                          {
                            v232 = GetProcessHeap();
                            HeapFree(v232, 0, v231);
                            v197[1] = 0LL;
                          }
                          v233 = (void *)v197[3];
                          if ( v233 )
                          {
                            v234 = GetProcessHeap();
                            HeapFree(v234, 0, v233);
                            v197[3] = 0LL;
                          }
                          v235 = (void *)v197[5];
                          if ( v235 )
                          {
                            v236 = GetProcessHeap();
                            HeapFree(v236, 0, v235);
                            v197[5] = 0LL;
                          }
                          v237 = GetProcessHeap();
                          HeapFree(v237, 0, v197);
                          goto LABEL_321;
                        }
LABEL_370:
                        v71 = v198 | 0x10000000;
                        if ( v71 < 0 )
                          goto LABEL_447;
                        v238 = 0LL;
                        v391 = 0LL;
                        v239 = 0;
                        v422 = 0LL;
                        LODWORD(v378) = 0;
                        if ( !v399 || (v240 = *(unsigned __int8 **)(v399 + 8), (v400 = v240) == 0LL) || !*(_DWORD *)v399 )
                        {
                          v239 = -1073741811;
                          goto LABEL_412;
                        }
                        v241 = *(unsigned int *)v399;
                        LODWORD(v373) = 0;
                        if ( !v241 )
                          goto LABEL_409;
                        v242 = v241 - 8;
                        v389 = v242;
                        v243 = (DirectUI *)DirectUI::HAlloc((DirectUI *)v242);
                        v53 = 0LL;
                        v401 = (SIZE_T)v243;
                        v245 = v243;
                        if ( !v243 )
                        {
                          v238 = v391;
                          goto LABEL_409;
                        }
                        v246 = 0;
                        v374 = 0;
                        v247 = v240;
                        v248 = v245;
                        v249 = v242 & 7;
                        if ( (v242 & 7) != 0 )
                        {
                          v368 = -1;
                          v250 = 0;
                          v371 = 0;
                          v251 = 0;
                          v377 = 0;
                          v252 = 0;
                          LODWORD(dwBytes) = 0;
                          v253 = 56;
                          do
                          {
                            v254 = *v247;
                            if ( v252 >= 4 )
                              v250 |= v254 << v253;
                            else
                              v251 |= v254 << (v253 - 32);
                            ++v247;
                            ++v252;
                            v253 -= 8;
                          }
                          while ( v252 < v249 );
                          v246 = v374;
                          LODWORD(dwBytes) = v251;
                          v377 = v250;
                          v255 = v251;
                          v256 = v250 ^ 0x699A899C;
                          v257 = v255 ^ 0x92F65A5;
                          v371 = v257;
                          v368 = v250 ^ 0x699A899C;
                          v258 = 0;
                          if ( (v242 & 7) != 0 )
                          {
                            do
                            {
                              if ( v258 >= 4 )
                              {
                                v256 = __ROL4__(v256, 8);
                                *(_BYTE *)v248 = v256;
                              }
                              else
                              {
                                v257 = __ROL4__(v257, 8);
                                *(_BYTE *)v248 = v257;
                              }
                              v248 = (DirectUI *)((char *)v248 + 1);
                              ++v258;
                            }
                            while ( v258 < v249 );
                            v257 = v371;
                            v256 = v368;
                          }
                          v244 = (unsigned int)(v249 - 4);
                          if ( v249 - 4 > 0 )
                          {
                            v259 = v256 >> (8 * (4 - (v249 - 4))) << (8 * (4 - (v249 - 4)));
                            v368 = v259;
                            goto LABEL_395;
                          }
                          v368 = 0;
                          v259 = 0;
                          if ( (v244 & 0x80000000) == 0LL )
                          {
LABEL_395:
                            v260 = v242 >> 3;
                            if ( v242 >> 3 )
                            {
                              v261 = v377;
                              v262 = (char *)v248 + 7;
                              v263 = dwBytes;
                              v264 = v247 + 2;
                              v265 = v260;
                              do
                              {
                                v266 = *(v264 - 1) | (*(v264 - 2) << 8);
                                v267 = v264[2] << 8;
                                v268 = *v264;
                                v264 += 8;
                                v269 = *(v264 - 7) | ((v268 | (v266 << 8)) << 8);
                                v270 = v269 ^ v257;
                                v271 = *(v264 - 3) | ((*(v264 - 4) | ((*(v264 - 5) | v267) << 8)) << 8);
                                v272 = v270 ^ v271 ^ v259 ^ 0xAC987321;
                                v273 = (__ROL4__(v272, 10) + 4991 * __ROL4__(v272 + 1419157410, 5)) ^ v270;
                                v274 = (43881 * __ROR4__(v273 + 133239679, 9) - __ROL4__(v273, 2)) ^ v272;
                                v275 = (24670 * (v274 - 4991) - (v274 >> 13)) ^ v273;
                                v276 = (2033 * __ROL4__(v275 ^ 0xAB69, 6) - __ROL4__(v275, 2)) ^ v274;
                                v277 = (133239679 - (v276 ^ 0xAB69605E)) ^ v275;
                                v278 = (43881 * (v277 ^ 0x137F)) ^ __ROR4__(v277, 6) ^ v276;
                                v279 = (__ROL4__(v278, 2) + 24670 * __ROR4__(v278 + 133239679, 15)) ^ v277;
                                v280 = (2033 * __ROR4__(v279 + 1419157410, 14) - __ROL4__(v279, 8)) ^ v278;
                                v281 = __ROR4__(v280, 10) ^ (4991 * __ROR4__(v280 ^ 0xAB69605E, 12)) ^ v279;
                                v282 = (v281 >> 10) ^ (43881 * (v281 ^ 0x7F1)) ^ v280;
                                v283 = (2033 * (__ROR4__(~v282, 5) + 24670)) ^ v281;
                                v284 = v282 ^ (v283 - 2033) ^ 0xAB69605E;
                                v285 = ((v284 >> 2) + 4991 * __ROL4__(v282 ^ (v283 - 2033) ^ 0xAB6967AF, 2)) ^ v283;
                                v286 = (__ROL4__(v285, 7) + 43881 * __ROR4__(v285 - 133239679, 6)) ^ v284;
                                v287 = (24670 * (v286 ^ 0x137F) + __ROR4__(v286, 9)) ^ v285;
                                v288 = (__ROL4__(v287, 7) + 2033 * __ROL4__(v287 ^ 0xAB69, 5)) ^ v286;
                                v289 = v287 ^ v288 ^ 0xAC987321;
                                v290 = (4991 * (__ROR4__(v289, 3) - 43881)) ^ v288;
                                v291 = (24670 * __ROR4__(v290 - 133239679, 1) - __ROR4__(v290, 6)) ^ v289;
                                v292 = (__ROL4__(v291, 14) + 2033 * __ROL4__(v291 - 1419157410, 3)) ^ v290;
                                v293 = (4991 * __ROL4__(v292 - 1419157410, 15) - __ROR4__(v292, 14)) ^ v291;
                                v294 = (v293 >> 3) ^ (43881 * (v293 ^ 0x605E)) ^ v292;
                                v368 = v261 ^ v294;
                                v261 = v271;
                                v244 = v263 ^ __ROL4__(v294, 2) ^ (unsigned int)(24670 * __ROL4__(v294 ^ 0x7F1137F, 4));
                                v263 = v269;
                                v371 = v244 ^ v293;
                                *(v262 - 4) = v244 ^ v293;
                                v371 = __ROR4__(v371, 8);
                                *v262 = v368;
                                v262 += 8;
                                v368 = __ROR4__(v368, 8);
                                *(v262 - 13) = v371;
                                v371 = __ROR4__(v371, 8);
                                *(v262 - 9) = v368;
                                v368 = __ROR4__(v368, 8);
                                *(v262 - 14) = v371;
                                v371 = __ROR4__(v371, 8);
                                *(v262 - 10) = v368;
                                v368 = __ROR4__(v368, 8);
                                *(v262 - 15) = v371;
                                *(v262 - 11) = v368;
                                v257 = __ROR4__(v371, 8);
                                v259 = __ROR4__(v368, 8);
                                v371 = v257;
                                v368 = v259;
                                --v265;
                              }
                              while ( v265 );
                              v246 = v374;
                              v239 = v378;
                              v242 = v389;
                              v245 = (DirectUI *)v401;
                            }
                            v53 = 0LL;
                            for ( k = 0LL; k < v242; ++k )
                              v246 ^= *((_BYTE *)v245 + k);
                            if ( v246 == *(_QWORD *)((char *)v400 + v242) )
                            {
                              v296 = v373;
                              v238 = v245;
                              v391 = v245;
                              v245 = 0LL;
                              v422 = (DirectUI *)v242;
                            }
                            else
                            {
                              v238 = v391;
                              v296 = -1073425151;
                            }
                            if ( v245 )
                            {
                              DirectUI::HFree(v245, (void *)v244);
                              v238 = v391;
                              v53 = 0LL;
                            }
                            if ( v296 >= 0 )
                            {
                              pcchLength = (size_t)v238;
                              v238 = 0LL;
                              v391 = 0LL;
                              v379 = (unsigned int)v422;
                              goto LABEL_410;
                            }
LABEL_409:
                            v239 = -1073741823;
LABEL_410:
                            if ( v238 )
                            {
                              v297 = GetProcessHeap();
                              HeapFree(v297, 0, v238);
                              v53 = 0LL;
                              v391 = 0LL;
                            }
LABEL_412:
                            v71 = v239 | 0x10000000;
                            if ( v71 < 0 )
                              goto LABEL_447;
                            LODWORD(dwBytes) = 0;
                            v378 = pcchLength;
                            if ( v379 >= 4 )
                            {
                              LODWORD(v373) = *(_DWORD *)pcchLength;
                              v299 = RtlULongLongAdd(pcchLength, 4LL, &v378);
                              if ( v299 < 0 )
                                goto LABEL_446;
                              v299 = RtlUIntAdd(0, v298, &dwBytes);
                              if ( v299 < 0 )
                                goto LABEL_446;
                              if ( v379 - (unsigned int)dwBytes >= v301 )
                              {
                                v302 = *(unsigned int *)v378;
                                v299 = RtlULongLongAdd(v378, v300, &v378);
                                if ( v299 < 0 )
                                  goto LABEL_446;
                                v299 = RtlUIntAdd(dwBytes, v303, &dwBytes);
                                if ( v299 < 0 )
                                  goto LABEL_446;
                                if ( v379 - (unsigned int)dwBytes >= (unsigned int)v302 )
                                {
                                  v299 = RtlUIntAdd(dwBytes, v302, &dwBytes);
                                  if ( v299 < 0 )
                                    goto LABEL_446;
                                  v306 = (_BYTE *)v378;
                                  if ( (unsigned __int64)v379 + v304 >= v302 + v378 && v304 + v379 - v302 - v378 < 8 )
                                  {
                                    v377 = (int)v305;
                                    v307 = v305;
                                    v299 = (int)v305;
                                    if ( !v378 )
                                      goto LABEL_435;
                                    v299 = RtlULongLongAdd(v378, (unsigned int)v302, &v384);
                                    if ( v299 < 0 )
                                      goto LABEL_443;
                                    v309 = v384;
                                    if ( v306 < v384 )
                                    {
                                      do
                                      {
                                        v299 = RtlULongLongAdd(v308, 4LL, &v384);
                                        if ( v299 < 0 )
                                          goto LABEL_446;
                                        if ( (unsigned __int64)v384 > v311 )
                                          goto LABEL_438;
                                        v312 = RtlUIntAdd(4u, *v310, &v378);
                                        v299 = v312;
                                        if ( v312 >= 0 )
                                          v314 = v378;
                                        v413 = v314;
                                        if ( v312 < 0 )
                                          goto LABEL_446;
                                        v299 = RtlULongLongAdd(v313, v314, &v389);
                                        if ( v299 < 0 )
                                          goto LABEL_446;
                                        v308 = v389;
                                        if ( v389 > (unsigned __int64)v309 )
                                          goto LABEL_438;
                                        ++v377;
                                      }
                                      while ( v389 < (unsigned __int64)v309 );
                                    }
                                    if ( (void *)v308 == v309 )
                                    {
LABEL_435:
                                      if ( (_DWORD)v302 )
                                      {
                                        v315 = GetProcessHeap();
                                        v307 = HeapAlloc(v315, 8u, v302);
                                        if ( !v307 )
                                        {
                                          v299 = -1073741801;
                                          goto LABEL_443;
                                        }
                                        v299 = 0;
                                      }
                                      if ( v306 )
                                        memcpy_0(v307, v306, v302);
                                      *(_QWORD *)&v385 = __PAIR64__(v302, v377);
                                      *((_QWORD *)&v385 + 1) = v307;
LABEL_443:
                                      if ( v299 < 0 || (_DWORD)v373 == (_DWORD)v385 )
                                        goto LABEL_446;
                                      goto LABEL_445;
                                    }
LABEL_438:
                                    v299 = -1073741811;
LABEL_446:
                                    v71 = v299 | 0x10000000;
                                    v53 = 0LL;
                                    goto LABEL_447;
                                  }
                                }
                              }
                            }
LABEL_445:
                            v299 = -1073741762;
                            goto LABEL_446;
                          }
                          v244 = (unsigned int)(-8 * v244);
                          v257 = v257 >> v244 << v244;
                        }
                        else
                        {
                          LODWORD(dwBytes) = 0;
                          v259 = 0;
                          v368 = 0;
                          v257 = 0;
                        }
                        v371 = v257;
                        goto LABEL_395;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v53 = 0LL;
      }
      v198 = -1073741675;
      goto LABEL_370;
    }
  }
LABEL_448:
  v316 = v370;
  if ( v370 )
  {
    v317 = GetProcessHeap();
    HeapFree(v317, 0, v316);
    v53 = 0LL;
  }
  v318 = v402;
  if ( v402 )
  {
    v319 = (void *)*((_QWORD *)v402 + 1);
    if ( v319 )
    {
      v320 = GetProcessHeap();
      HeapFree(v320, 0, v319);
      v318[1] = 0LL;
    }
    v321 = (void *)v318[3];
    if ( v321 )
    {
      v322 = GetProcessHeap();
      HeapFree(v322, 0, v321);
      v318[3] = 0LL;
    }
    v323 = (void *)v318[5];
    if ( v323 )
    {
      v324 = GetProcessHeap();
      HeapFree(v324, 0, v323);
      v318[5] = 0LL;
    }
    v325 = GetProcessHeap();
    HeapFree(v325, 0, v318);
    v53 = 0LL;
    v402 = 0LL;
  }
  if ( v192 )
  {
    v326 = GetProcessHeap();
    HeapFree(v326, 0, v192);
    v53 = 0LL;
  }
  v327 = v392;
  if ( v392 )
  {
    v328 = GetProcessHeap();
    HeapFree(v328, 0, v327);
    v53 = 0LL;
  }
  v329 = (_QWORD *)v399;
  if ( v399 )
  {
    v330 = *(void **)(v399 + 8);
    if ( v330 )
    {
      v331 = GetProcessHeap();
      HeapFree(v331, 0, v330);
      v329[1] = 0LL;
    }
    v332 = (void *)v329[3];
    if ( v332 )
    {
      v333 = GetProcessHeap();
      HeapFree(v333, 0, v332);
      v329[3] = 0LL;
    }
    v334 = (void *)v329[5];
    if ( v334 )
    {
      v335 = GetProcessHeap();
      HeapFree(v335, 0, v334);
      v329[5] = 0LL;
    }
    v336 = GetProcessHeap();
    HeapFree(v336, 0, v329);
    v53 = 0LL;
  }
  v337 = (void *)pcchLength;
  if ( pcchLength )
  {
    v338 = GetProcessHeap();
    HeapFree(v338, 0, v337);
    v53 = 0LL;
  }
  v8 = v71;
  if ( v71 < 0 )
    goto LABEL_475;
  if ( (_DWORD)v385 != 3 )
    goto LABEL_474;
  if ( *((_DWORD **)&v385 + 1) == v53 )
  {
    v8 = -1073741811;
  }
  else
  {
    pcchLength = *((_QWORD *)&v385 + 1);
    v8 = RtlULongLongAdd(*((unsigned __int64 *)&v385 + 1), 4LL, &pcchLength);
    if ( v8 < 0 )
    {
      v347 = v414;
      v348 = v434;
    }
    else
    {
      v348 = (int *)pcchLength;
      v414 = v347;
      if ( !v347 )
        v348 = v53;
      v434 = v348;
    }
    if ( v8 >= 0 )
    {
      if ( v347 != 4 )
        goto LABEL_500;
      v346 = *v348;
      v388 = v346;
      goto LABEL_489;
    }
  }
  v346 = v388;
LABEL_489:
  if ( v8 < 0 )
    goto LABEL_475;
  v8 = v346;
  if ( v346 < 0 )
    goto LABEL_475;
  if ( *((_DWORD **)&v385 + 1) == v53 )
  {
    v8 = -1073741811;
    goto LABEL_515;
  }
  v349 = (LPVOID)*((_QWORD *)&v385 + 1);
  v370 = (LPVOID)*((_QWORD *)&v385 + 1);
  do
  {
    v8 = RtlULongLongAdd((unsigned __int64)v349, 4LL, &v370);
    if ( v8 < 0 )
    {
      v53 = 0LL;
      goto LABEL_511;
    }
    v351 = RtlULongLongAdd((unsigned __int64)v370, v350, &v370);
    v53 = 0LL;
    v8 = v351;
    if ( v351 < 0 )
      goto LABEL_511;
    v349 = v370;
  }
  while ( v352 == -1 );
  v8 = RtlULongLongAdd((unsigned __int64)v370, 4LL, &v370);
  if ( v8 < 0 )
  {
LABEL_511:
    v353 = v415;
    v354 = v435;
    goto LABEL_512;
  }
  v354 = v370;
  v415 = v353;
  if ( !v353 )
    v354 = v53;
  v435 = v354;
LABEL_512:
  if ( v8 < 0 )
    goto LABEL_475;
  if ( v353 != 8 )
    goto LABEL_500;
  v438 = *v354;
LABEL_515:
  if ( v8 < 0 )
    goto LABEL_475;
  v437 = v53;
  if ( v383 )
  {
    if ( !*((_QWORD *)&v385 + 1) )
    {
      v8 = -1073741811;
      goto LABEL_531;
    }
    v355 = (LPVOID)*((_QWORD *)&v385 + 1);
    v370 = (LPVOID)*((_QWORD *)&v385 + 1);
    do
    {
      v8 = RtlULongLongAdd((unsigned __int64)v355, 4LL, &v370);
      if ( v8 < 0 )
        goto LABEL_527;
      v8 = RtlULongLongAdd((unsigned __int64)v370, v356, &v370);
      if ( v8 < 0 )
        goto LABEL_527;
      v355 = v370;
    }
    while ( (unsigned int)(v357 + 1) < 2 );
    v8 = RtlULongLongAdd((unsigned __int64)v370, 4LL, &v370);
    if ( v8 < 0 )
    {
LABEL_527:
      v358 = v416;
      v359 = v436;
      goto LABEL_528;
    }
    v359 = v370;
    v416 = v358;
    if ( !v358 )
      v359 = 0LL;
    v436 = v359;
LABEL_528:
    if ( v8 < 0 )
      goto LABEL_475;
    if ( v358 == 4 )
    {
      v417[0] = *v359;
LABEL_531:
      if ( v8 >= 0 )
      {
        v360 = v417[0];
        v390 = v417[0];
        goto LABEL_545;
      }
      goto LABEL_475;
    }
LABEL_500:
    v8 = -1073741789;
    goto LABEL_475;
  }
  if ( !*((_QWORD *)&v385 + 1) )
  {
    v8 = -1073741811;
    goto LABEL_475;
  }
  v361 = (LPVOID)*((_QWORD *)&v385 + 1);
  v370 = (LPVOID)*((_QWORD *)&v385 + 1);
  do
  {
    v8 = RtlULongLongAdd((unsigned __int64)v361, 4LL, &v370);
    if ( v8 < 0 )
      goto LABEL_543;
    v8 = RtlULongLongAdd((unsigned __int64)v370, v362, &v370);
    if ( v8 < 0 )
      goto LABEL_543;
    v361 = v370;
  }
  while ( (unsigned int)(v363 + 1) < 2 );
  v8 = RtlULongLongAdd((unsigned __int64)v370, 4LL, &v370);
  if ( v8 < 0 )
  {
LABEL_543:
    v360 = v390;
    goto LABEL_544;
  }
  v53 = v370;
  v390 = v360;
  if ( !v360 )
    v53 = 0LL;
  v437 = v53;
LABEL_544:
  if ( v8 >= 0 )
  {
LABEL_545:
    if ( v423 == v438 )
    {
      if ( *(_QWORD *)&v417[1] && v360 )
      {
        if ( v360 > 0x10 )
        {
          v8 = -2147024774;
          goto LABEL_475;
        }
        memcpy_0(*(void **)&v417[1], v53, v360);
        v360 = v390;
      }
      *v439 = v360;
      goto LABEL_475;
    }
LABEL_474:
    v8 = -1073425151;
  }
LABEL_475:
  v6 = v366;
LABEL_476:
  v7 = v365;
LABEL_477:
  *(_QWORD *)&v367 = 0LL;
  v339 = (void *)*((_QWORD *)&v367 + 1);
  if ( *((_QWORD *)&v367 + 1) )
  {
    v340 = GetProcessHeap();
    HeapFree(v340, 0, v339);
    *((_QWORD *)&v367 + 1) = 0LL;
  }
  *(_QWORD *)&v385 = 0LL;
  v341 = (void *)*((_QWORD *)&v385 + 1);
  if ( *((_QWORD *)&v385 + 1) )
  {
    v342 = GetProcessHeap();
    HeapFree(v342, 0, v341);
    *((_QWORD *)&v385 + 1) = 0LL;
  }
  if ( v6 )
  {
    v343 = GetProcessHeap();
    HeapFree(v343, 0, v6);
  }
  if ( v7 )
  {
    v344 = GetProcessHeap();
    HeapFree(v344, 0, v7);
  }
  return (unsigned int)v8;
}
