/*
 * XREFs of ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800D7410
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180058530 (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     GetProcAddressForCaller @ 0x18002AD50 (GetProcAddressForCaller.c)
 *     CreateFileW @ 0x180041940 (CreateFileW.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18004E7C4 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetProcessHeap @ 0x18005A950 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x18005D410 (GetModuleHandleExW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180087958 (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800D6454 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall ZuneMusicRepairer::CheckIfRepairNeeded(const unsigned __int16 *a1, bool *a2)
{
  bool *v2; // r13
  int appended; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // esi
  __int64 v7; // r14
  DWORD LastError; // eax
  int v9; // r15d
  void *v10; // rbx
  PVOID Heap; // rax
  void *v12; // r12
  int v13; // edi
  size_t v14; // r13
  PVOID v15; // rax
  void *v16; // rbx
  unsigned int v17; // edx
  int v18; // eax
  int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  unsigned int v22; // eax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // edx
  char *v26; // rax
  char *v27; // rdx
  unsigned int v28; // r8d
  char *v29; // rax
  __int64 v30; // r9
  char *v31; // r9
  int v32; // r11d
  unsigned int v33; // eax
  unsigned int v34; // r10d
  char *v35; // rcx
  char *v36; // rdx
  __int64 v37; // rax
  __int64 v38; // r10
  unsigned int v39; // r9d
  unsigned int v40; // edx
  char *v41; // r10
  int v42; // ebx
  unsigned int v43; // eax
  unsigned int v44; // r11d
  char *v45; // rcx
  char *v46; // rdx
  __int64 v47; // rax
  __int64 v48; // r11
  char *v49; // r10
  int v50; // ebx
  unsigned int v51; // eax
  unsigned int v52; // r11d
  char *v53; // rcx
  char *v54; // rdx
  __int64 v55; // rax
  __int64 v56; // rdx
  char *v57; // r10
  int v58; // ebx
  unsigned int v59; // eax
  unsigned int v60; // r11d
  char *v61; // rcx
  char *v62; // rdx
  __int64 v63; // rax
  __int64 v64; // rdx
  char *v65; // rcx
  unsigned int v66; // r12d
  _QWORD *v67; // r13
  unsigned int v68; // edx
  unsigned int v69; // ebx
  unsigned int v70; // ecx
  char *v71; // rax
  char *v72; // r15
  unsigned __int64 v73; // rdx
  char *v74; // rax
  __int64 v75; // rcx
  signed int LastErrorValue; // ebx
  _QWORD *v77; // r13
  int v78; // ebx
  unsigned __int64 v79; // r15
  HANDLE v80; // rax
  char *v81; // rax
  char *v82; // r12
  char *v83; // r10
  unsigned __int8 v84; // dl
  unsigned __int64 v85; // rcx
  unsigned int v86; // r8d
  int v87; // ebx
  char *v88; // r11
  int v89; // r9d
  int v90; // ebx
  char v91; // r8
  int v92; // r13d
  int v93; // eax
  int v94; // ecx
  int v95; // eax
  unsigned int v96; // ebx
  int v97; // eax
  int v98; // eax
  unsigned __int64 v99; // rax
  int v100; // r14d
  _BYTE *v101; // r15
  int v102; // r13d
  unsigned __int8 *v103; // rdx
  unsigned __int64 v104; // r12
  int v105; // r11d
  int v106; // eax
  int v107; // r10d
  int v108; // r10d
  int v109; // ebx
  unsigned int v110; // r9d
  int v111; // ebx
  int v112; // r9d
  int v113; // ebx
  unsigned int v114; // r9d
  int v115; // ebx
  int v116; // r9d
  int v117; // ebx
  int v118; // r9d
  int v119; // ebx
  int v120; // r9d
  unsigned int v121; // ebx
  unsigned int v122; // r9d
  int v123; // ebx
  int v124; // r9d
  int v125; // ebx
  int v126; // r9d
  int v127; // ebx
  int v128; // r9d
  int v129; // ebx
  int v130; // r9d
  unsigned int v131; // ebx
  int v132; // eax
  _DWORD *v133; // rax
  _DWORD *v134; // r15
  PVOID v135; // rax
  _OWORD *v136; // rax
  _QWORD *v137; // rax
  void *v138; // r8
  void *v139; // r8
  void *v140; // r8
  void *v141; // r8
  void *v142; // r8
  void *v143; // r8
  unsigned int v144; // ecx
  int v145; // r10d
  int v146; // r9d
  signed int v147; // ebx
  unsigned int v148; // eax
  unsigned int v149; // edx
  unsigned int v150; // eax
  unsigned int v151; // ecx
  unsigned int v152; // eax
  unsigned int v153; // r9d
  int v154; // eax
  unsigned int v155; // edx
  int v156; // ecx
  char *v157; // rax
  char *v158; // r12
  unsigned __int64 v159; // r13
  char *v160; // rax
  unsigned __int64 v161; // rdx
  unsigned __int64 v162; // rcx
  unsigned __int64 v163; // r13
  unsigned __int64 v164; // rdx
  unsigned __int64 v165; // rcx
  unsigned __int64 v166; // r13
  unsigned __int64 v167; // rcx
  unsigned int v168; // r10d
  int v169; // r11d
  unsigned __int64 v170; // rdx
  int v171; // r15d
  unsigned __int64 v172; // r9
  __int64 v173; // rcx
  unsigned __int64 v174; // rcx
  __int64 v175; // rcx
  __int64 v176; // rax
  unsigned __int64 v177; // rdx
  int v178; // r9d
  unsigned __int64 v179; // r8
  __int64 v180; // rcx
  unsigned __int64 v181; // rcx
  __int64 v182; // rcx
  __int64 v183; // rax
  unsigned int v184; // ecx
  unsigned int v185; // eax
  unsigned int v186; // r8d
  unsigned int v187; // edx
  unsigned int v188; // ecx
  int v189; // eax
  void *v190; // r8
  void *v191; // r8
  void *v192; // r8
  void *v193; // r8
  void *v194; // r8
  void *v195; // r8
  unsigned int *v196; // rax
  unsigned int *v197; // r15
  bool v198; // sf
  unsigned int v199; // edx
  PVOID ProcAddressForCaller; // rax
  int v201; // eax
  signed int v202; // ebx
  __int64 v203; // r10
  unsigned __int64 v204; // r12
  unsigned __int64 v205; // r8
  unsigned int v206; // r9d
  unsigned int v207; // ecx
  SIZE_T v208; // r11
  unsigned __int64 v209; // r13
  unsigned int v210; // eax
  unsigned int v211; // r8d
  unsigned __int64 v212; // rcx
  unsigned int v213; // eax
  unsigned int v214; // r8d
  __int64 v215; // rbx
  unsigned int v216; // eax
  unsigned int v217; // ecx
  unsigned int v218; // eax
  int v219; // r9d
  _QWORD *v220; // rax
  _QWORD *v221; // r15
  PVOID v222; // rax
  PVOID v223; // rax
  PVOID v224; // rax
  void *v225; // r8
  void *v226; // r8
  void *v227; // r8
  _QWORD *v228; // r15
  void *v229; // r8
  void *v230; // r8
  void *v231; // r8
  char *v232; // rbx
  SIZE_T v233; // r12
  HANDLE ProcessHeap; // rax
  int *v235; // rax
  int *v236; // r10
  unsigned __int8 v237; // dl
  char *v238; // r11
  int *v239; // rbx
  int v240; // r9d
  int v241; // r15d
  int v242; // r8d
  char v243; // r13
  int v244; // eax
  int v245; // ecx
  unsigned int v246; // r15d
  unsigned int v247; // r8d
  int v248; // eax
  int v249; // eax
  int v250; // r8d
  SIZE_T v251; // rax
  int v252; // r14d
  _BYTE *v253; // r12
  int v254; // r13d
  unsigned __int8 *v255; // rdi
  SIZE_T v256; // rdx
  int v257; // ebx
  int v258; // r11d
  int v259; // eax
  int v260; // ebx
  int v261; // r15d
  int v262; // r11d
  unsigned int v263; // r9d
  int v264; // r15d
  unsigned int v265; // r9d
  int v266; // r15d
  int v267; // r9d
  unsigned int v268; // r15d
  int v269; // r9d
  int v270; // r15d
  int v271; // r9d
  unsigned int v272; // r15d
  int v273; // r9d
  int v274; // r15d
  unsigned int v275; // r10d
  int v276; // r15d
  int v277; // r10d
  int v278; // r15d
  int v279; // r10d
  unsigned int v280; // r8d
  int v281; // r10d
  int v282; // r8d
  int v283; // r10d
  unsigned int v284; // r8d
  int v285; // r10d
  int v286; // ecx
  SIZE_T i; // rax
  int v288; // ebx
  int *v289; // rax
  unsigned __int64 v290; // rcx
  signed int v291; // ebx
  SIZE_T v292; // r12
  unsigned __int64 v293; // r15
  unsigned __int64 v294; // r9
  size_t v295; // r10
  PVOID v296; // rax
  int v297; // r11d
  unsigned __int64 v298; // r8
  char *v299; // rdx
  int v300; // eax
  unsigned int v301; // r9d
  unsigned __int64 v302; // rax
  char *v303; // rcx
  __int64 v304; // r8
  int v305; // edx
  _QWORD *v306; // rax
  unsigned __int64 v307; // rdx
  int v308; // r9d
  unsigned __int64 v309; // r8
  __int64 v310; // rcx
  unsigned __int64 v311; // rcx
  int v312; // ecx
  _DWORD *v313; // rax
  int v314; // eax
  unsigned __int8 v316; // [rsp+44h] [rbp-BCh]
  _QWORD *v317; // [rsp+48h] [rbp-B8h]
  PVOID v318; // [rsp+48h] [rbp-B8h]
  int v319; // [rsp+50h] [rbp-B0h]
  int v320; // [rsp+50h] [rbp-B0h]
  int v321; // [rsp+50h] [rbp-B0h]
  int v322; // [rsp+58h] [rbp-A8h]
  unsigned int v323; // [rsp+5Ch] [rbp-A4h]
  char *P; // [rsp+60h] [rbp-A0h]
  void *v326; // [rsp+70h] [rbp-90h]
  int v327; // [rsp+78h] [rbp-88h]
  unsigned int v328; // [rsp+78h] [rbp-88h]
  int v329; // [rsp+78h] [rbp-88h]
  unsigned int v330; // [rsp+7Ch] [rbp-84h]
  unsigned int v331; // [rsp+7Ch] [rbp-84h]
  int v332; // [rsp+7Ch] [rbp-84h]
  SIZE_T v333; // [rsp+80h] [rbp-80h]
  char *v334; // [rsp+90h] [rbp-70h]
  unsigned int v335; // [rsp+98h] [rbp-68h]
  SIZE_T v336; // [rsp+98h] [rbp-68h]
  SIZE_T v337; // [rsp+98h] [rbp-68h]
  unsigned int v338; // [rsp+A8h] [rbp-58h]
  unsigned int v339; // [rsp+ACh] [rbp-54h]
  const void *v340; // [rsp+B0h] [rbp-50h]
  SIZE_T v341; // [rsp+B0h] [rbp-50h]
  int v342; // [rsp+B8h] [rbp-48h]
  int v343; // [rsp+C0h] [rbp-40h]
  int *v344; // [rsp+C8h] [rbp-38h]
  int *v345; // [rsp+D0h] [rbp-30h]
  unsigned int v346; // [rsp+D8h] [rbp-28h]
  int *v347; // [rsp+D8h] [rbp-28h]
  SIZE_T v348; // [rsp+E0h] [rbp-20h]
  SIZE_T v349; // [rsp+E0h] [rbp-20h]
  SIZE_T v350; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v351; // [rsp+E8h] [rbp-18h]
  void *v352; // [rsp+E8h] [rbp-18h]
  char *v353; // [rsp+E8h] [rbp-18h]
  unsigned int v354; // [rsp+F8h] [rbp-8h]
  _DWORD *v355; // [rsp+100h] [rbp+0h]
  PVOID v356; // [rsp+108h] [rbp+8h]
  char *hObject; // [rsp+110h] [rbp+10h]
  int v358; // [rsp+124h] [rbp+24h]
  int v359; // [rsp+128h] [rbp+28h]
  int v360; // [rsp+12Ch] [rbp+2Ch]
  char *v361; // [rsp+130h] [rbp+30h]
  unsigned int *v362; // [rsp+138h] [rbp+38h]
  unsigned __int64 v363; // [rsp+140h] [rbp+40h]
  HMODULE phModule; // [rsp+148h] [rbp+48h] BYREF
  int v365; // [rsp+150h] [rbp+50h]
  size_t Size; // [rsp+158h] [rbp+58h]
  size_t v367; // [rsp+160h] [rbp+60h]
  unsigned __int64 v368; // [rsp+168h] [rbp+68h]
  char *v369; // [rsp+170h] [rbp+70h]
  unsigned __int64 v370; // [rsp+178h] [rbp+78h]
  SIZE_T v371; // [rsp+180h] [rbp+80h]
  PVOID v372; // [rsp+188h] [rbp+88h]
  __int64 v373; // [rsp+190h] [rbp+90h] BYREF
  LPCWSTR lpFileName; // [rsp+198h] [rbp+98h]
  int v375; // [rsp+1A0h] [rbp+A0h]
  int v376; // [rsp+1A8h] [rbp+A8h]
  void *Src; // [rsp+1B0h] [rbp+B0h]
  void *v378; // [rsp+1B8h] [rbp+B8h]
  char *v379; // [rsp+1C8h] [rbp+C8h]
  __int64 *v380; // [rsp+1D0h] [rbp+D0h]
  __int64 v381; // [rsp+1D8h] [rbp+D8h]
  void *v382; // [rsp+1E0h] [rbp+E0h]
  __int64 v383; // [rsp+1E8h] [rbp+E8h]
  __int64 v384; // [rsp+1F0h] [rbp+F0h]
  __int64 v385; // [rsp+1F8h] [rbp+F8h]
  int v386; // [rsp+200h] [rbp+100h]
  _QWORD *v387; // [rsp+208h] [rbp+108h]
  __int64 v388; // [rsp+210h] [rbp+110h]
  _DWORD *v389; // [rsp+218h] [rbp+118h]
  int v390; // [rsp+220h] [rbp+120h]
  _QWORD v391[2]; // [rsp+228h] [rbp+128h] BYREF
  unsigned int v392; // [rsp+238h] [rbp+138h]
  unsigned int v393; // [rsp+23Ch] [rbp+13Ch]
  int v394; // [rsp+240h] [rbp+140h]
  unsigned int *v395[3]; // [rsp+248h] [rbp+148h] BYREF
  int v396; // [rsp+260h] [rbp+160h]
  int v397; // [rsp+264h] [rbp+164h]
  int v398; // [rsp+268h] [rbp+168h]
  int v399; // [rsp+26Ch] [rbp+16Ch]
  int v400; // [rsp+270h] [rbp+170h]
  PVOID *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *a2 = 0;
  v375 = 0;
  v2 = a2;
  v373 = 0LL;
  lpFileName = 0LL;
  v395[1] = (unsigned int *)&v373;
  v395[0] = (unsigned int *)&Common::StringBufferBuilder::`vftable';
  v395[2] = (unsigned int *)&v373;
  appended = Common::StringBuilder::AppendString(v395, a1);
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 966LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      (wil::details::in1diag3 *)retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_537;
  }
  appended = Common::StringBuilder::AppendString(v395, L"\\gnsdk_fp.dll");
  v4 = appended;
  if ( appended < 0 )
  {
    v5 = 967LL;
    goto LABEL_5;
  }
  v6 = 1;
  v7 = -1LL;
  hObject = (char *)CreateFileW(lpFileName, 8u, 1u, 0LL, 3u, 0x20000000u, 0LL);
  if ( hObject == (char *)-1LL )
  {
    LastError = GetLastError();
    if ( LastError == 5 )
    {
      *v2 = 1;
    }
    else if ( LastError )
    {
      v4 = wil::details::in1diag3::Return_Win32Msg(
             (wil::details::in1diag3 *)retaddr,
             (void *)0x3DB,
             (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             (const char *)LastError,
             (__int64)"Cannot open file %ws to evaluate whether it needs ACL repairing",
             (const char *)lpFileName);
      goto LABEL_535;
    }
    goto LABEL_534;
  }
  if ( !hObject )
  {
    v4 = -2147024809;
LABEL_30:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      (wil::details::in1diag3 *)retaddr,
      (void *)0x3DF,
      (__int64)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v4);
    goto LABEL_535;
  }
  v9 = 0;
  v10 = 0LL;
  v372 = 0LL;
  v343 = 0;
  P = 0LL;
  v344 = 0LL;
  Size = 160LL;
  Src = &`WarbirdUmGetDecryptionCipher'::`2'::DecryptionCipher;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v12 = Heap;
  if ( !Heap )
  {
    v13 = -1073741801;
    goto LABEL_19;
  }
  memcpy_0(Heap, Src, Size);
  v14 = (unsigned int)Size;
  v326 = v12;
  v367 = 8LL;
  v378 = &`WarbirdUmGetDecryptionKey'::`2'::nDecryptionKey;
  v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
  v340 = v15;
  v16 = v15;
  if ( v15 )
  {
    memcpy_0(v15, v378, v367);
    v346 = v367;
    v372 = v16;
    v363 = __rdtsc();
    v13 = (unsigned int)Size >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(Size + 4) < 4 )
      goto LABEL_17;
    v17 = -1;
    if ( (unsigned int)(Size + 4) < 0xFFFFFFF8 )
      v17 = Size + 12;
    v13 = (unsigned int)(Size + 4) >= 0xFFFFFFF8 ? -805306219 : 0x10000000;
    if ( (unsigned int)(Size + 12) < 8 )
      goto LABEL_17;
    v18 = -1;
    if ( (unsigned int)(v367 + 4) >= 4 )
      v18 = v367 + 4;
    v13 = (unsigned int)v367 >= 0xFFFFFFFC ? 0xC0000095 : 0;
    if ( (unsigned int)(v367 + 4) < 4 )
      goto LABEL_49;
    v19 = v18;
    v20 = v18 + v17;
    v21 = -1;
    if ( v19 + v17 >= v17 )
      v21 = v19 + v17;
    v13 = v20 < v17 ? -805306219 : 0x10000000;
    if ( v20 < v17 )
      goto LABEL_49;
    v22 = v21 + 12;
    v23 = -1;
    if ( v21 + 12 >= v21 )
      v23 = v21 + 12;
    v13 = v22 < v21 ? -805306219 : 0x10000000;
    if ( v22 < v21 )
      goto LABEL_49;
    v24 = v23 + 12;
    v25 = -1;
    if ( v23 + 12 >= v23 )
      v25 = v23 + 12;
    v13 = v24 < v23 ? -805306219 : 0x10000000;
    if ( v24 < v23 )
      goto LABEL_49;
    v323 = v25;
    v26 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v25);
    v27 = v26;
    if ( !v26 )
    {
      v13 = -1073741801;
LABEL_49:
      v9 = 0;
      goto LABEL_17;
    }
    P = v26;
    v28 = 0;
    v322 = 0;
    v365 = 24;
    v29 = v26 + 4;
    v30 = -1LL;
    if ( v29 >= v27 )
      v30 = (__int64)v29;
    v13 = v29 < v27 ? 0xC0000095 : 0;
    if ( v29 >= v27 )
    {
      if ( v27 + 8 > &v27[v323] )
      {
        v13 = -1073741789;
        v9 = 0;
        goto LABEL_17;
      }
      *(_DWORD *)v27 = 4;
      *(_DWORD *)v30 = v365;
      v28 = 1;
      v322 = 1;
    }
    if ( v29 < v27 )
      goto LABEL_49;
    v31 = P;
    v32 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v33 = -1;
        if ( *(_DWORD *)v31 < 0xFFFFFFFC )
          v33 = *(_DWORD *)v31 + 4;
        v13 = *(_DWORD *)v31 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(*(_DWORD *)v31 + 4) < 4 )
          break;
        v34 = v33;
        v35 = v31;
        v36 = &v31[v33];
        v37 = -1LL;
        if ( v36 >= v31 )
          v37 = (__int64)&v31[v34];
        v31 = (char *)v37;
        v13 = v36 < v35 ? 0xC0000095 : 0;
        if ( v36 < v35 )
          break;
        if ( ++v32 >= v28 )
          goto LABEL_65;
      }
    }
    else
    {
LABEL_65:
      v38 = -1LL;
      if ( v31 + 4 >= v31 )
        v38 = (__int64)(v31 + 4);
      v13 = v31 + 4 < v31 ? 0xC0000095 : 0;
      if ( v31 + 4 >= v31 )
      {
        if ( &v31[v14 + 4] > &P[v323] )
        {
          v13 = -1073741789;
          goto LABEL_49;
        }
        *(_DWORD *)v31 = v14;
        memcpy_0((void *)v38, v12, v14);
        v28 = ++v322;
      }
    }
    if ( v13 < 0 )
      goto LABEL_49;
    v39 = v323;
    v40 = v346;
    v41 = P;
    v42 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v43 = -1;
        if ( *(_DWORD *)v41 < 0xFFFFFFFC )
          v43 = *(_DWORD *)v41 + 4;
        v13 = *(_DWORD *)v41 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(*(_DWORD *)v41 + 4) < 4 )
          break;
        v44 = v43;
        v45 = v41;
        v46 = &v41[v43];
        v47 = -1LL;
        if ( v46 >= v41 )
          v47 = (__int64)&v41[v44];
        v41 = (char *)v47;
        v13 = v46 < v45 ? 0xC0000095 : 0;
        if ( v46 < v45 )
          break;
        if ( ++v42 >= v28 )
        {
          v40 = v346;
          goto LABEL_81;
        }
      }
    }
    else
    {
LABEL_81:
      v48 = -1LL;
      if ( v41 + 4 >= v41 )
        v48 = (__int64)(v41 + 4);
      v13 = v41 + 4 < v41 ? 0xC0000095 : 0;
      if ( v41 + 4 >= v41 )
      {
        if ( &v41[v40 + 4] > &P[v323] )
          goto LABEL_85;
        *(_DWORD *)v41 = v40;
        memcpy_0((void *)v48, v340, v40);
        v39 = v323;
        v28 = ++v322;
      }
    }
    if ( v13 < 0 )
      goto LABEL_86;
    v368 = v363;
    v49 = P;
    v50 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v51 = -1;
        if ( *(_DWORD *)v49 < 0xFFFFFFFC )
          v51 = *(_DWORD *)v49 + 4;
        v13 = *(_DWORD *)v49 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(*(_DWORD *)v49 + 4) < 4 )
          break;
        v52 = v51;
        v53 = v49;
        v54 = &v49[v51];
        v55 = -1LL;
        if ( v54 >= v49 )
          v55 = (__int64)&v49[v52];
        v49 = (char *)v55;
        v13 = v54 < v53 ? 0xC0000095 : 0;
        if ( v54 < v53 )
          break;
        if ( ++v50 >= v28 )
          goto LABEL_97;
      }
    }
    else
    {
LABEL_97:
      v56 = -1LL;
      if ( v49 + 4 >= v49 )
        v56 = (__int64)(v49 + 4);
      v13 = v49 + 4 < v49 ? 0xC0000095 : 0;
      if ( v49 + 4 >= v49 )
      {
        if ( v49 + 12 > &P[v39] )
          goto LABEL_85;
        *(_DWORD *)v49 = 8;
        *(_QWORD *)v56 = v368;
        v39 = v323;
        v28 = ++v322;
      }
    }
    if ( v13 < 0 )
      goto LABEL_86;
    v369 = hObject;
    v57 = P;
    v58 = 0;
    if ( v28 )
    {
      while ( 1 )
      {
        v59 = -1;
        if ( *(_DWORD *)v57 < 0xFFFFFFFC )
          v59 = *(_DWORD *)v57 + 4;
        v13 = *(_DWORD *)v57 >= 0xFFFFFFFC ? 0xC0000095 : 0;
        if ( (unsigned int)(*(_DWORD *)v57 + 4) < 4 )
          break;
        v60 = v59;
        v61 = v57;
        v62 = &v57[v59];
        v63 = -1LL;
        if ( v62 >= v57 )
          v63 = (__int64)&v57[v60];
        v57 = (char *)v63;
        v13 = v62 < v61 ? 0xC0000095 : 0;
        if ( v62 < v61 )
          break;
        if ( ++v58 >= v28 )
          goto LABEL_111;
      }
    }
    else
    {
LABEL_111:
      v64 = -1LL;
      if ( v57 + 4 >= v57 )
        v64 = (__int64)(v57 + 4);
      v13 = v57 + 4 < v57 ? 0xC0000095 : 0;
      if ( v57 + 4 >= v57 )
      {
        if ( v57 + 12 > &P[v39] )
          goto LABEL_85;
        *(_DWORD *)v57 = 8;
        *(_QWORD *)v64 = v369;
        v39 = v323;
        v28 = ++v322;
      }
    }
    if ( v13 < 0 )
      goto LABEL_86;
    v65 = 0LL;
    v66 = 0;
    v334 = 0LL;
    v355 = 0LL;
    v67 = 0LL;
    v361 = 0LL;
    v330 = 0;
    v362 = 0LL;
    v333 = 0LL;
    v317 = 0LL;
    v347 = 0LL;
    v370 = __rdtsc();
    v68 = -1;
    if ( v39 < 0xFFFFFFF8 )
      v68 = v39 + 8;
    v69 = v39 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
    if ( v39 + 8 >= 8 )
    {
      v70 = (v68 + 7) & 0xFFFFFFF8;
      if ( v70 >= v68 )
      {
        v338 = (v68 + 7) & 0xFFFFFFF8;
        v71 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v70);
        v72 = v71;
        if ( v71 )
        {
          v73 = -1LL;
          *(_DWORD *)v71 = v322;
          v74 = v71 + 4;
          if ( v72 + 4 >= v72 )
            v73 = (unsigned __int64)(v72 + 4);
          v69 = v72 + 4 < v72 ? 0xC0000095 : 0;
          if ( v74 < v72 )
            goto LABEL_131;
          v75 = -1LL;
          *(_DWORD *)v73 = v323;
          if ( v73 + 4 >= v73 )
            v75 = v73 + 4;
          v69 = v73 + 4 < v73 ? 0xC0000095 : 0;
          if ( v73 + 4 < v73 )
          {
LABEL_131:
            v65 = 0LL;
          }
          else
          {
            *(_QWORD *)&v72[v338 - 8] = v370;
            memcpy_0((void *)v75, P, v323);
            v66 = v338;
            v65 = v72;
            v334 = v72;
            v72 = 0LL;
          }
          if ( v72 )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v72);
            v65 = v334;
          }
        }
        else
        {
          v69 = -1073741801;
          v65 = 0LL;
        }
        v28 = v322;
      }
      else
      {
        v69 = -1073741675;
        v65 = 0LL;
      }
    }
    LastErrorValue = v69 | 0x10000000;
    if ( LastErrorValue < 0 )
    {
LABEL_284:
      if ( v334 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v334);
      if ( v355 )
      {
        v190 = (void *)*((_QWORD *)v355 + 1);
        if ( v190 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v190);
          *((_QWORD *)v355 + 1) = 0LL;
        }
        v191 = (void *)*((_QWORD *)v355 + 3);
        if ( v191 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v191);
          *((_QWORD *)v355 + 3) = 0LL;
        }
        v192 = (void *)*((_QWORD *)v355 + 5);
        if ( v192 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v192);
          *((_QWORD *)v355 + 5) = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v355);
      }
      if ( v361 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v361);
      if ( v362 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v362);
      if ( v67 )
      {
        v193 = (void *)v67[1];
        if ( v193 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v193);
          v67[1] = 0LL;
        }
        v194 = (void *)v67[3];
        if ( v194 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v194);
          v67[3] = 0LL;
        }
        v195 = (void *)v67[5];
        if ( v195 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v195);
          v67[5] = 0LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v67);
      }
      if ( v347 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v347);
      v13 = LastErrorValue;
      if ( LastErrorValue < 0 )
        goto LABEL_86;
      if ( v343 != 2 )
      {
LABEL_310:
        v13 = -1073425151;
        goto LABEL_86;
      }
      if ( !v344 )
      {
        v13 = -1073741811;
LABEL_505:
        if ( v13 < 0 )
          goto LABEL_86;
        if ( v363 != v388 )
          goto LABEL_310;
        if ( !v344 )
        {
          v13 = -1073741811;
LABEL_527:
          v314 = v400;
          if ( v13 >= 0 )
            v314 = v360;
          v400 = v314;
          goto LABEL_86;
        }
        v307 = (unsigned __int64)v344;
        v308 = 0;
        do
        {
          v309 = -1LL;
          if ( v307 + 4 >= v307 )
            v309 = v307 + 4;
          v13 = v307 + 4 < v307 ? 0xC0000095 : 0;
          if ( v307 + 4 < v307 )
            goto LABEL_523;
          v310 = *(unsigned int *)v307;
          v307 = -1LL;
          v311 = v309 + v310;
          if ( v311 >= v309 )
            v307 = v311;
          v13 = v311 < v309 ? 0xC0000095 : 0;
          if ( v311 < v309 )
            goto LABEL_523;
          ++v308;
        }
        while ( !v308 );
        v312 = *(_DWORD *)v307;
        if ( v307 + 4 >= v307 )
          v7 = v307 + 4;
        v13 = v307 + 4 < v307 ? 0xC0000095 : 0;
        if ( v307 + 4 < v307 )
        {
LABEL_523:
          v312 = v359;
          v313 = v389;
          goto LABEL_524;
        }
        v313 = 0LL;
        if ( v312 )
          v313 = (_DWORD *)v7;
        v389 = v313;
LABEL_524:
        if ( v13 < 0 )
          goto LABEL_527;
        if ( v312 == 4 )
        {
          v360 = *v313;
          goto LABEL_527;
        }
        goto LABEL_85;
      }
      v304 = -1LL;
      v305 = *v344;
      if ( v344 + 1 >= v344 )
        v304 = (__int64)(v344 + 1);
      v13 = v344 + 1 < v344 ? 0xC0000095 : 0;
      if ( v344 + 1 < v344 )
      {
        v305 = v358;
        v306 = v387;
      }
      else
      {
        v306 = 0LL;
        if ( v305 )
          v306 = (_QWORD *)v304;
        v387 = v306;
      }
      if ( v344 + 1 < v344 )
        goto LABEL_86;
      if ( v305 == 8 )
      {
        v388 = *v306;
        goto LABEL_505;
      }
LABEL_85:
      v13 = -1073741789;
LABEL_86:
      v9 = 0;
      v10 = v326;
      goto LABEL_18;
    }
    v380 = 0LL;
    v77 = 0LL;
    v381 = 0LL;
    v382 = 0LL;
    v383 = 0LL;
    v356 = 0LL;
    v379 = 0LL;
    if ( !v65 )
    {
      v78 = -1073741811;
LABEL_192:
      LastErrorValue = v78 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_283;
      v144 = -1;
      v145 = v355[8];
      v146 = v355[4];
      if ( *v355 < 0xFFFFFFFC )
        v144 = *v355 + 4;
      v147 = *v355 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( (unsigned int)(*v355 + 4) >= 4 )
      {
        v148 = v144 + 4;
        v149 = -1;
        if ( v144 + 4 >= v144 )
          v149 = v144 + 4;
        v147 = v148 < v144 ? 0xC0000095 : 0;
        if ( v148 >= v144 )
        {
          v150 = v149 + v146;
          v151 = -1;
          if ( v149 + v146 >= v149 )
            v151 = v149 + v146;
          v147 = v150 < v149 ? 0xC0000095 : 0;
          if ( v150 >= v149 )
          {
            v152 = v151 + 4;
            v153 = -1;
            if ( v151 + 4 >= v151 )
              v153 = v151 + 4;
            v147 = v152 < v151 ? 0xC0000095 : 0;
            if ( v152 >= v151 )
            {
              v154 = v339;
              v155 = v153 + v145;
              v156 = -1;
              if ( v153 + v145 >= v153 )
                v156 = v153 + v145;
              v147 = v155 < v153 ? 0xC0000095 : 0;
              if ( v155 >= v153 )
                v154 = v156;
              v339 = v154;
            }
          }
        }
      }
      if ( v147 >= 0 )
      {
        v157 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v339);
        v158 = v157;
        if ( v157 )
        {
          v159 = -1LL;
          *(_DWORD *)v157 = *v355;
          v160 = v157 + 4;
          if ( v158 + 4 >= v158 )
            v159 = (unsigned __int64)(v158 + 4);
          v147 = v158 + 4 < v158 ? 0xC0000095 : 0;
          if ( v160 >= v158 )
          {
            memcpy_0((void *)v159, *((const void **)v355 + 1), (unsigned int)*v355);
            v161 = -1LL;
            v162 = v159 + (unsigned int)*v355;
            if ( v162 >= v159 )
              v161 = v159 + (unsigned int)*v355;
            v147 = v162 < v159 ? 0xC0000095 : 0;
            if ( v162 >= v159 )
            {
              v163 = -1LL;
              *(_DWORD *)v161 = v355[4];
              if ( v161 + 4 >= v161 )
                v163 = v161 + 4;
              v147 = v161 + 4 < v161 ? 0xC0000095 : 0;
              if ( v161 + 4 >= v161 )
              {
                memcpy_0((void *)v163, *((const void **)v355 + 3), (unsigned int)v355[4]);
                v164 = -1LL;
                v165 = v163 + (unsigned int)v355[4];
                if ( v165 >= v163 )
                  v164 = v163 + (unsigned int)v355[4];
                v147 = v165 < v163 ? 0xC0000095 : 0;
                if ( v165 >= v163 )
                {
                  v166 = -1LL;
                  *(_DWORD *)v164 = v355[8];
                  if ( v164 + 4 >= v164 )
                    v166 = v164 + 4;
                  v147 = v164 + 4 < v164 ? 0xC0000095 : 0;
                  if ( v164 + 4 >= v164 )
                  {
                    memcpy_0((void *)v166, *((const void **)v355 + 5), (unsigned int)v355[8]);
                    v167 = v166 + (unsigned int)v355[8];
                    v147 = v167 < v166 ? 0xC0000095 : 0;
                    if ( v167 >= v166 )
                    {
                      v361 = v158;
                      v158 = 0LL;
                      v330 = v339;
                    }
                  }
                }
              }
            }
          }
          if ( v158 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v158);
        }
        else
        {
          v147 = -1073741801;
        }
        v28 = v322;
      }
      LastErrorValue = v147 | 0x10000000;
      if ( LastErrorValue < 0 )
        goto LABEL_283;
      v384 = 0LL;
      v168 = 0;
      v385 = 0LL;
      v169 = 0;
      v390 = 28;
      v386 = 40;
      v376 = 40;
      if ( v28 <= 1 )
        goto LABEL_235;
      v170 = (unsigned __int64)P;
      v171 = 0;
      while ( 1 )
      {
        v172 = -1LL;
        if ( v170 + 4 >= v170 )
          v172 = v170 + 4;
        LastErrorValue = v170 + 4 < v170 ? 0xC0000095 : 0;
        if ( v170 + 4 < v170 )
          break;
        v173 = *(unsigned int *)v170;
        v170 = -1LL;
        v174 = v172 + v173;
        if ( v174 >= v172 )
          v170 = v174;
        LastErrorValue = v174 < v172 ? 0xC0000095 : 0;
        if ( v174 < v172 )
          break;
        if ( ++v171 )
        {
          v175 = -1LL;
          if ( v170 + 4 >= v170 )
            v175 = v170 + 4;
          LastErrorValue = v170 + 4 < v170 ? 0xC0000095 : 0;
          if ( v170 + 4 >= v170 )
          {
            v176 = 0LL;
            v168 = *(_DWORD *)v170;
            if ( *(_DWORD *)v170 )
              v176 = v175;
            v384 = v176;
          }
          break;
        }
      }
      if ( LastErrorValue < 0 )
        goto LABEL_283;
      if ( v28 <= 2 )
      {
LABEL_235:
        LastErrorValue = -1073741811;
      }
      else
      {
        v177 = (unsigned __int64)P;
        v178 = 0;
        while ( 1 )
        {
          v179 = -1LL;
          if ( v177 + 4 >= v177 )
            v179 = v177 + 4;
          LastErrorValue = v177 + 4 < v177 ? 0xC0000095 : 0;
          if ( v177 + 4 < v177 )
            break;
          v180 = *(unsigned int *)v177;
          v177 = -1LL;
          v181 = v179 + v180;
          if ( v181 >= v179 )
            v177 = v181;
          LastErrorValue = v181 < v179 ? 0xC0000095 : 0;
          if ( v181 < v179 )
            break;
          if ( (unsigned int)++v178 >= 2 )
          {
            v182 = -1LL;
            if ( v177 + 4 >= v177 )
              v182 = v177 + 4;
            LastErrorValue = v177 + 4 < v177 ? 0xC0000095 : 0;
            if ( v177 + 4 >= v177 )
            {
              v183 = 0LL;
              v169 = *(_DWORD *)v177;
              if ( *(_DWORD *)v177 )
                v183 = v182;
              v385 = v183;
            }
            break;
          }
        }
        if ( LastErrorValue < 0 )
          goto LABEL_283;
        v184 = -1;
        if ( v168 < 0xFFFFFFD0 )
          v184 = v168 + 48;
        LastErrorValue = v168 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
        if ( v168 + 48 < 0x30 )
          goto LABEL_279;
        v185 = v184 + 4;
        v186 = -1;
        if ( v184 + 4 >= v184 )
          v186 = v184 + 4;
        LastErrorValue = v185 < v184 ? 0xC0000095 : 0;
        if ( v185 < v184 )
        {
LABEL_279:
          v187 = v354;
        }
        else
        {
          v187 = v354;
          v188 = v186 + v169;
          v189 = -1;
          if ( v186 + v169 >= v186 )
            v189 = v186 + v169;
          LastErrorValue = v188 < v186 ? 0xC0000095 : 0;
          if ( v188 >= v186 )
            v187 = v189;
        }
        if ( LastErrorValue < 0 )
          goto LABEL_283;
        if ( v187 > 0x400000 )
        {
          LastErrorValue = -2147418113;
LABEL_283:
          v67 = 0LL;
          goto LABEL_284;
        }
        LODWORD(v333) = v187;
      }
      if ( LastErrorValue < 0 )
        goto LABEL_283;
      v196 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, (unsigned int)v333);
      if ( v196 )
      {
        v197 = v196;
        v362 = v196;
        LastErrorValue = 0x10000000;
      }
      else
      {
        v197 = 0LL;
        LastErrorValue = -805306345;
      }
      if ( LastErrorValue < 0 )
        goto LABEL_283;
      if ( !v361 || !v197 )
      {
        LastErrorValue = -2147024809;
        goto LABEL_283;
      }
      v394 = 0;
      v391[0] = v361;
      v392 = v330;
      v393 = v333;
      v391[1] = v197;
      if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule)
        && (ProcAddressForCaller = GetProcAddressForCaller(phModule, "NtQuerySystemInformation", retaddr)) != 0LL )
      {
        v201 = ((__int64 (__fastcall *)(__int64, _QWORD *))ProcAddressForCaller)(134LL, v391);
        v199 = v333;
        LastErrorValue = v201 | 0x10000000;
        if ( v201 >= 0 )
          v199 = v393;
      }
      else
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        v198 = LastErrorValue < 0;
        if ( LastErrorValue > 0 )
        {
          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
          v198 = LastErrorValue < 0;
        }
        if ( !v198 )
          LastErrorValue = -2147467259;
        v199 = v333;
      }
      if ( LastErrorValue == -805306333 )
      {
        LastErrorValue = -2147024774;
        goto LABEL_283;
      }
      if ( LastErrorValue < 0 )
        goto LABEL_283;
      v341 = 0LL;
      if ( v199 < 4 )
      {
        v202 = -1073741762;
        v67 = 0LL;
        goto LABEL_340;
      }
      v203 = *v197;
      v331 = *v197;
      v204 = -1LL;
      if ( v197 + 1 >= v197 )
        v204 = (unsigned __int64)(v197 + 1);
      v202 = v197 + 1 < v197 ? 0xC0000095 : 0;
      if ( v197 + 1 < v197 )
        goto LABEL_339;
      if ( v199 - 4 < (unsigned int)v203 )
        goto LABEL_338;
      v205 = -1LL;
      v336 = *v197;
      if ( v204 + v203 >= v204 )
        v205 = v204 + v203;
      v202 = v204 + v203 < v204 ? 0xC0000095 : 0;
      if ( v204 + v203 < v204 )
        goto LABEL_339;
      v206 = -1;
      v207 = -1;
      if ( (unsigned int)v203 < 0xFFFFFFFC )
        v207 = v203 + 4;
      v202 = (unsigned int)v203 >= 0xFFFFFFFC ? 0xC0000095 : 0;
      if ( (unsigned int)(v203 + 4) < 4 )
        goto LABEL_339;
      if ( v199 - v207 < 4 )
      {
LABEL_338:
        v202 = -1073741762;
      }
      else
      {
        v208 = *(unsigned int *)v205;
        v320 = *(_DWORD *)v205;
        v209 = -1LL;
        if ( v205 + 4 >= v205 )
          v209 = v205 + 4;
        v202 = v205 + 4 < v205 ? 0xC0000095 : 0;
        if ( v205 + 4 < v205 )
          goto LABEL_339;
        v210 = v207 + 4;
        v211 = -1;
        if ( v207 + 4 >= v207 )
          v211 = v207 + 4;
        v202 = v210 < v207 ? 0xC0000095 : 0;
        if ( v210 < v207 )
          goto LABEL_339;
        if ( v199 - v211 >= (unsigned int)v208 )
        {
          v212 = -1LL;
          v349 = v208;
          if ( v209 + v208 >= v209 )
            v212 = v209 + v208;
          v202 = v209 + v208 < v209 ? 0xC0000095 : 0;
          if ( v209 + v208 < v209 )
            goto LABEL_339;
          v213 = v208 + v211;
          if ( (unsigned int)v208 + v211 >= v211 )
            v206 = v208 + v211;
          v202 = v213 < v211 ? 0xC0000095 : 0;
          if ( v213 < v211 )
            goto LABEL_339;
          if ( v199 - v206 >= 4 )
          {
            v214 = *(_DWORD *)v212;
            v328 = *(_DWORD *)v212;
            v215 = -1LL;
            if ( v212 + 4 >= v212 )
              v215 = v212 + 4;
            v352 = (void *)v215;
            v202 = v212 + 4 < v212 ? 0xC0000095 : 0;
            if ( v212 + 4 < v212 )
              goto LABEL_339;
            v216 = v206 + 4;
            v217 = -1;
            if ( v206 + 4 >= v206 )
              v217 = v206 + 4;
            v202 = v216 < v206 ? 0xC0000095 : 0;
            if ( v216 < v206 )
              goto LABEL_339;
            if ( v199 - v217 >= v214 )
            {
              v218 = v214 + v217;
              v219 = -1;
              if ( v214 + v217 >= v217 )
                v219 = v214 + v217;
              v202 = v218 < v217 ? 0xC0000095 : 0;
              if ( v218 < v217 )
                goto LABEL_339;
              if ( v199 == v219 && (unsigned int)v203 + v214 + (_DWORD)v208 + 12LL == v199 )
              {
                v220 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                v221 = v220;
                if ( !v220 )
                {
                  v202 = -1073741801;
LABEL_401:
                  v67 = 0LL;
                  if ( v202 >= 0 )
                    v67 = (_QWORD *)v341;
                  v317 = v67;
                  v228 = 0LL;
                  if ( v202 < 0 )
                    v228 = (_QWORD *)v341;
                  if ( v228 )
                  {
                    v229 = (void *)v228[1];
                    if ( v229 )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v229);
                      v228[1] = 0LL;
                    }
                    v230 = (void *)v228[3];
                    if ( v230 )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v230);
                      v228[3] = 0LL;
                    }
                    v231 = (void *)v228[5];
                    if ( v231 )
                    {
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v231);
                      v228[5] = 0LL;
                    }
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v228);
                  }
LABEL_340:
                  LastErrorValue = v202 | 0x10000000;
                  if ( LastErrorValue < 0 )
                    goto LABEL_284;
                  v345 = 0LL;
                  v371 = 0LL;
                  if ( !v67 || (v232 = (char *)v67[1], (v353 = v232) == 0LL) || !*(_DWORD *)v67 )
                  {
                    LastErrorValue = -805306355;
                    goto LABEL_450;
                  }
                  v233 = *(unsigned int *)v67 - 8LL;
                  v337 = v233;
                  ProcessHeap = GetProcessHeap();
                  v235 = (int *)RtlAllocateHeap(ProcessHeap, 0, v233);
                  v350 = (SIZE_T)v235;
                  v236 = v235;
                  if ( !v235 )
                    goto LABEL_447;
                  v237 = 0;
                  v238 = v232;
                  v239 = v235;
                  v240 = v233 & 7;
                  if ( (v233 & 7) != 0 )
                  {
                    v398 = 0;
                    v396 = -1;
                    v241 = 0;
                    v242 = 0;
                    v321 = 0;
                    v243 = 56;
                    do
                    {
                      v244 = (unsigned __int8)*v238;
                      if ( v242 >= 4 )
                      {
                        v245 = (v244 << v243) | v321;
                        v321 = v245;
                      }
                      else
                      {
                        v245 = v321;
                        v241 |= v244 << (v243 - 32);
                      }
                      ++v242;
                      v243 -= 8;
                      ++v238;
                    }
                    while ( v242 < v240 );
                    v67 = v317;
                    v329 = v241;
                    v246 = v241 ^ 0x92F65A5;
                    v247 = v245 ^ 0x699A899C;
                    v398 = v246;
                    v248 = 0;
                    v396 = v245 ^ 0x699A899C;
                    if ( (v233 & 7) != 0 )
                    {
                      do
                      {
                        if ( v248 >= 4 )
                        {
                          v247 = __ROL4__(v247, 8);
                          *v239 = v247;
                        }
                        else
                        {
                          v246 = __ROL4__(v246, 8);
                          *v239 = v246;
                        }
                        ++v248;
                        ++v239;
                      }
                      while ( v248 < v240 );
                      v246 = v398;
                      v247 = v396;
                    }
                    v249 = v240 - 4;
                    if ( v240 - 4 <= 0 )
                    {
                      v250 = 0;
                      v396 = 0;
                      if ( v249 < 0 )
                      {
                        v246 = v246 >> (-8 * v249) << (-8 * v249);
                        v398 = v246;
                      }
LABEL_434:
                      v251 = v233 >> 3;
                      if ( v233 >> 3 )
                      {
                        v252 = v321;
                        v253 = v239 + 7;
                        v254 = v329;
                        v255 = (unsigned __int8 *)(v238 + 2);
                        v256 = v251;
                        do
                        {
                          v257 = *(v255 - 1) | (*(v255 - 2) << 8);
                          v258 = v255[2] << 8;
                          v259 = *v255;
                          v255 += 8;
                          v260 = *(v255 - 7) | ((v259 | (v257 << 8)) << 8);
                          v261 = v260 ^ v246;
                          v262 = *(v255 - 3) | ((*(v255 - 4) | ((*(v255 - 5) | v258) << 8)) << 8);
                          v263 = v261 ^ v250 ^ v262 ^ 0xAC987321;
                          v264 = (__ROL4__(v263, 10) + 4991 * __ROL4__(v263 + 1419157410, 5)) ^ v261;
                          v265 = (43881 * __ROR4__(v264 + 133239679, 9) - __ROL4__(v264, 2)) ^ v263;
                          v266 = (24670 * v265 - (v265 >> 13) - 123127970) ^ v264;
                          v267 = (2033 * __ROL4__(v266 ^ 0xAB69, 6) - __ROL4__(v266, 2)) ^ v265;
                          v268 = (133239679 - (v267 ^ 0xAB69605E)) ^ v266;
                          v269 = (43881 * (v268 ^ 0x137F)) ^ __ROR4__(v268, 6) ^ v267;
                          v270 = (__ROL4__(v269, 2) + 24670 * __ROR4__(v269 + 133239679, 15)) ^ v268;
                          v271 = (2033 * __ROR4__(v270 + 1419157410, 14) - __ROL4__(v270, 8)) ^ v269;
                          v272 = __ROR4__(v271, 10) ^ (4991 * __ROR4__(v271 ^ 0xAB69605E, 12)) ^ v270;
                          v273 = (v272 >> 10) ^ (43881 * (v272 ^ 0x7F1)) ^ v271;
                          v274 = (2033 * (__ROR4__(~v273, 5) + 24670)) ^ v272;
                          v275 = v273 ^ (v274 - 2033) ^ 0xAB69605E;
                          v276 = ((v275 >> 2) + 4991 * __ROL4__(v273 ^ (v274 - 2033) ^ 0xAB6967AF, 2)) ^ v274;
                          v277 = (__ROL4__(v276, 7) + 43881 * __ROR4__(v276 - 133239679, 6)) ^ v275;
                          v278 = (24670 * (v277 ^ 0x137F) + __ROR4__(v277, 9)) ^ v276;
                          v279 = (__ROL4__(v278, 7) + 2033 * __ROL4__(v278 ^ 0xAB69, 5)) ^ v277;
                          v280 = v278 ^ v279 ^ 0xAC987321;
                          v281 = (4991 * (__ROR4__(v280, 3) - 43881)) ^ v279;
                          v282 = (24670 * __ROR4__(v281 - 133239679, 1) - __ROR4__(v281, 6)) ^ v280;
                          v283 = (__ROL4__(v282, 14) + 2033 * __ROL4__(v282 - 1419157410, 3)) ^ v281;
                          v284 = (4991 * __ROL4__(v283 - 1419157410, 15) - __ROR4__(v283, 14)) ^ v282;
                          v285 = (v284 >> 3) ^ (43881 * (v284 ^ 0x605E)) ^ v283;
                          v396 = v252 ^ v285;
                          v252 = v262;
                          v286 = v254 ^ __ROL4__(v285, 2) ^ (24670 * __ROL4__(v285 ^ 0x7F1137F, 4));
                          v254 = v260;
                          v398 = v286 ^ v284;
                          *(v253 - 4) = v286 ^ v284;
                          v398 = __ROR4__(v398, 8);
                          *v253 = v396;
                          v253 += 8;
                          v396 = __ROR4__(v396, 8);
                          *(v253 - 13) = v398;
                          v398 = __ROR4__(v398, 8);
                          *(v253 - 9) = v396;
                          v396 = __ROR4__(v396, 8);
                          *(v253 - 14) = v398;
                          v398 = __ROR4__(v398, 8);
                          *(v253 - 10) = v396;
                          v396 = __ROR4__(v396, 8);
                          *(v253 - 15) = v398;
                          *(v253 - 11) = v396;
                          v246 = __ROR4__(v398, 8);
                          v250 = __ROR4__(v396, 8);
                          v398 = v246;
                          v396 = v250;
                          --v256;
                        }
                        while ( v256 );
                        v237 = 0;
                        v7 = -1LL;
                        v67 = v317;
                        v233 = v337;
                        v236 = (int *)v350;
                      }
                      for ( i = 0LL; i < v233; ++i )
                        v237 ^= *((_BYTE *)v236 + i);
                      if ( v237 == *(_QWORD *)&v353[v233] )
                      {
                        v288 = 0;
                        v345 = v236;
                        v236 = 0LL;
                        v371 = v233;
                      }
                      else
                      {
                        v288 = -1073425151;
                      }
                      if ( v236 )
                        MemoryFree(v236);
                      if ( v288 >= 0 )
                      {
                        v289 = v345;
                        LastErrorValue = 0x10000000;
                        v345 = 0LL;
                        v347 = v289;
                        HIDWORD(v333) = v371;
                        goto LABEL_448;
                      }
LABEL_447:
                      LastErrorValue = -805306367;
LABEL_448:
                      if ( v345 )
                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v345);
LABEL_450:
                      if ( LastErrorValue < 0 )
                        goto LABEL_284;
                      if ( HIDWORD(v333) >= 4 )
                      {
                        v290 = -1LL;
                        v342 = *v347;
                        if ( v347 + 1 >= v347 )
                          v290 = (unsigned __int64)(v347 + 1);
                        v291 = v347 + 1 < v347 ? 0xC0000095 : 0;
                        if ( v347 + 1 < v347 )
                          goto LABEL_492;
                        if ( (unsigned int)(HIDWORD(v333) - 4) >= 4 )
                        {
                          v292 = *(unsigned int *)v290;
                          v293 = -1LL;
                          if ( v290 + 4 >= v290 )
                            v293 = v290 + 4;
                          v291 = v290 + 4 < v290 ? 0xC0000095 : 0;
                          if ( v290 + 4 < v290 )
                            goto LABEL_492;
                          if ( HIDWORD(v333) - 8 >= (unsigned int)v292 )
                          {
                            v291 = (unsigned int)v292 >= 0xFFFFFFF8 ? 0xC0000095 : 0;
                            if ( (unsigned int)v292 >= 0xFFFFFFF8 )
                              goto LABEL_492;
                            v294 = v293 + v292;
                            v295 = (unsigned int)v292;
                            if ( (unsigned __int64)v347 + HIDWORD(v333) >= v293 + v292
                              && (unsigned __int64)v347 + HIDWORD(v333) - v293 - v292 < 8 )
                            {
                              v296 = 0LL;
                              v297 = 0;
                              v291 = 0;
                              v318 = 0LL;
                              v332 = 0;
                              if ( !v293 )
                                goto LABEL_480;
                              v298 = -1LL;
                              v299 = (char *)v293;
                              if ( v294 >= v293 )
                                v298 = v293 + v292;
                              v291 = v294 < v293 ? 0xC0000095 : 0;
                              if ( v294 < v293 )
                                goto LABEL_489;
                              if ( v293 < v298 )
                              {
                                while ( v299 + 4 >= v299 )
                                {
                                  if ( (unsigned __int64)(v299 + 4) > v298 )
                                    goto LABEL_483;
                                  v300 = -1;
                                  if ( *(_DWORD *)v299 < 0xFFFFFFFC )
                                    v300 = *(_DWORD *)v299 + 4;
                                  v291 = *(_DWORD *)v299 >= 0xFFFFFFFC ? 0xC0000095 : 0;
                                  if ( (unsigned int)(*(_DWORD *)v299 + 4) < 4 )
                                    goto LABEL_489;
                                  v301 = v300;
                                  v302 = -1LL;
                                  v303 = &v299[v301];
                                  if ( v303 >= v299 )
                                    v302 = (unsigned __int64)&v299[v301];
                                  v291 = v303 < v299 ? 0xC0000095 : 0;
                                  if ( v303 < v299 )
                                    goto LABEL_489;
                                  if ( v302 > v298 )
                                    goto LABEL_483;
                                  ++v297;
                                  v299 = (char *)v302;
                                  v332 = v297;
                                  if ( v302 >= v298 )
                                  {
                                    v296 = 0LL;
                                    goto LABEL_479;
                                  }
                                }
                                v291 = -1073741675;
                                goto LABEL_492;
                              }
LABEL_479:
                              if ( v299 == (char *)v298 )
                              {
LABEL_480:
                                if ( (_DWORD)v292 )
                                {
                                  v296 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v292);
                                  v318 = v296;
                                  if ( !v296 )
                                  {
                                    v291 = -1073741801;
                                    goto LABEL_489;
                                  }
                                  v291 = 0;
                                  v295 = v292;
                                }
                                if ( v293 )
                                {
                                  memcpy_0(v296, (const void *)v293, v295);
                                  v296 = v318;
                                }
                                v344 = (int *)v296;
                                v343 = v332;
LABEL_489:
                                if ( v291 < 0 || v342 == v343 )
                                  goto LABEL_492;
                                goto LABEL_491;
                              }
LABEL_483:
                              v291 = -1073741811;
LABEL_492:
                              LastErrorValue = v291 | 0x10000000;
                              goto LABEL_284;
                            }
                          }
                        }
                      }
LABEL_491:
                      v291 = -1073741762;
                      goto LABEL_492;
                    }
                    v250 = v247 >> (8 * (4 - v249)) << (8 * (4 - v249));
                  }
                  else
                  {
                    v329 = 0;
                    v250 = 0;
                    v321 = -1;
                    v246 = 0;
                    v398 = 0;
                  }
                  v396 = v250;
                  goto LABEL_434;
                }
                if ( v204 )
                {
                  *(_DWORD *)v220 = v331;
                  v222 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v336);
                  if ( !v222 )
                  {
LABEL_381:
                    v202 = -1073741801;
                    goto LABEL_393;
                  }
                  v221[1] = v222;
                  memcpy_0(v222, (const void *)v204, v336);
                }
                else
                {
                  *(_DWORD *)v220 = 0;
                  v220[1] = 0LL;
                }
                if ( v209 )
                {
                  *((_DWORD *)v221 + 4) = v320;
                  v223 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v349);
                  if ( !v223 )
                    goto LABEL_381;
                  v221[3] = v223;
                  memcpy_0(v223, (const void *)v209, v349);
                }
                else
                {
                  *((_DWORD *)v221 + 4) = 0;
                  v221[3] = 0LL;
                }
                if ( v352 )
                {
                  *((_DWORD *)v221 + 8) = v328;
                  v224 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v328);
                  if ( !v224 )
                    goto LABEL_381;
                  v221[5] = v224;
                  memcpy_0(v224, v352, v328);
                }
                else
                {
                  *((_DWORD *)v221 + 8) = 0;
                  v221[5] = 0LL;
                }
                v341 = (SIZE_T)v221;
                v221 = 0LL;
                v202 = 0;
LABEL_393:
                if ( v221 )
                {
                  v225 = (void *)v221[1];
                  if ( v225 )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v225);
                    v221[1] = 0LL;
                  }
                  v226 = (void *)v221[3];
                  if ( v226 )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v226);
                    v221[3] = 0LL;
                  }
                  v227 = (void *)v221[5];
                  if ( v227 )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v227);
                    v221[5] = 0LL;
                  }
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v221);
                }
                goto LABEL_401;
              }
            }
          }
        }
        v202 = -1073741762;
      }
LABEL_339:
      v67 = 0LL;
      goto LABEL_340;
    }
    v79 = v66;
    v351 = v66;
    if ( v66 )
    {
      v335 = v66 + 8;
      v80 = GetProcessHeap();
      v81 = (char *)RtlAllocateHeap(v80, 0, v66 + 8LL);
      v348 = (SIZE_T)v81;
      v82 = v81;
      if ( v81 )
      {
        v83 = v334;
        v84 = 0;
        v85 = 0LL;
        v316 = 0;
        if ( v79 )
        {
          do
            v84 ^= v334[v85++];
          while ( v85 < v79 );
          v316 = v84;
        }
        v86 = 0;
        v87 = -1;
        v327 = 0;
        v319 = 0;
        v88 = v81;
        v399 = 0;
        v397 = -1;
        v89 = v79 & 7;
        if ( (v79 & 7) != 0 )
        {
          v90 = 0;
          v327 = 0;
          v91 = 56;
          v92 = 0;
          do
          {
            v93 = (unsigned __int8)*v83;
            if ( v90 >= 4 )
            {
              v94 = (v93 << v91) | v327;
              v327 = v94;
            }
            else
            {
              v94 = v327;
              v92 |= v93 << (v91 - 32);
            }
            ++v90;
            v91 -= 8;
            ++v83;
          }
          while ( v90 < v89 );
          v319 = v92;
          v95 = v92;
          v77 = 0LL;
          v86 = v95 ^ 0xB17A307A;
          v96 = v94 ^ 0x42F6B18D;
          v97 = 0;
          v399 = v86;
          v397 = v94 ^ 0x42F6B18D;
          if ( (v79 & 7) != 0 )
          {
            do
            {
              if ( v97 >= 4 )
              {
                v96 = __ROL4__(v96, 8);
                *v88 = v96;
              }
              else
              {
                v86 = __ROL4__(v86, 8);
                *v88 = v86;
              }
              ++v97;
              ++v88;
            }
            while ( v97 < v89 );
            v86 = v399;
            v96 = v397;
          }
          v98 = v89 - 4;
          if ( v89 - 4 <= 0 )
          {
            v87 = 0;
            v397 = 0;
            if ( v98 < 0 )
            {
              v86 = v86 >> (-8 * v98) << (-8 * v98);
              v399 = v86;
            }
          }
          else
          {
            v87 = v96 >> (8 * (4 - v98)) << (8 * (4 - v98));
            v397 = v87;
          }
        }
        v99 = v79 >> 3;
        if ( v79 >> 3 )
        {
          v100 = v327;
          v101 = v88 + 7;
          v102 = v319;
          v103 = (unsigned __int8 *)(v83 + 2);
          v104 = v99;
          do
          {
            v105 = v103[1] | ((*v103 | ((*(v103 - 1) | (*(v103 - 2) << 8)) << 8)) << 8);
            v106 = v103[5];
            v107 = (v103[4] | ((v103[3] | (v103[2] << 8)) << 8)) << 8;
            v103 += 8;
            v108 = v106 | v107;
            v109 = v108 ^ v87;
            v110 = v86 ^ v105 ^ (v109 - 19032) ^ 0xC81ECB17;
            v111 = (__ROR4__(v110, 7) + 45493 * __ROR4__(v86 ^ v105 ^ (v109 - 19032), 15)) ^ v109;
            v112 = (51991 * __ROR4__(v111 - 1313519016, 9) - __ROR4__(v111, 10)) ^ v110;
            v113 = (__ROL4__(v112, 5) + 51230 * __ROL4__(v112 ^ 0xCB17, 4)) ^ v111;
            v114 = (-937506025 - (v113 ^ 0xB1B54A58)) ^ v112;
            v115 = (45493 * v114 - (v114 >> 6) - 865822776) ^ v113;
            v116 = (19032 * (__ROR4__(v115, 15) ^ 0xCB17)) ^ v114;
            v117 = (51991 * (__ROR4__(~v116, 3) + 51230)) ^ v115;
            v118 = (v117 + 937486993) ^ v116;
            v119 = (45493 * (v118 ^ 0xC81E)) ^ __ROR4__(v118, 10) ^ v117;
            v120 = __ROR4__(v119, 3) ^ (51991 * __ROL4__(v119 ^ 0x4A58, 6)) ^ v118;
            v121 = (19032 * (__ROR4__(v120, 15) - 51230)) ^ v119;
            v122 = (v121 >> 15) ^ (19032 * __ROL4__(v121 - 51991, 3)) ^ (v121 >> 1) ^ (19032 * (v121 ^ 0xC81E)) ^ v120;
            v123 = (45493 * v122 - (v122 >> 13) + 1929740733) ^ v121;
            v124 = __ROR4__(v123, 11) ^ (51991 * __ROR4__(-1313519016 - v123, 9)) ^ v122;
            v125 = (v124 + 1313467786) ^ v123;
            v126 = (19032 * (v125 ^ 0xB1B5) - __ROR4__(v125, 7)) ^ v124;
            v127 = (45493 * __ROL4__(v126 ^ 0xC81E, 4) - __ROR4__(v126, 16)) ^ v125;
            v128 = (__ROR4__(v127, 4) + 51991 * __ROR4__(-1313519016 - v127, 10)) ^ v126;
            v129 = __ROR4__(v128, 9) ^ (51230 * __ROR4__(v128 + 1313519016, 4)) ^ v127;
            v130 = (19032 * __ROL4__(v129 ^ 0xC81ECB17, 8) - __ROL4__(v129, 2)) ^ v128;
            v131 = (45493 * __ROR4__(-937506025 - v130, 11) - __ROR4__(v130, 12)) ^ v129;
            v132 = (v131 >> 8) ^ (51991 * (v131 ^ 0xB1B5)) ^ v130;
            v399 = v102 ^ v132;
            v102 = v105;
            v397 = v132 ^ v131 ^ v100 ^ 0x79AB814F;
            v100 = v108;
            *(v101 - 4) = v399;
            v399 = __ROR4__(v399, 8);
            *v101 = v397;
            v101 += 8;
            v397 = __ROR4__(v397, 8);
            *(v101 - 13) = v399;
            v399 = __ROR4__(v399, 8);
            *(v101 - 9) = v397;
            v397 = __ROR4__(v397, 8);
            *(v101 - 14) = v399;
            v399 = __ROR4__(v399, 8);
            *(v101 - 10) = v397;
            v397 = __ROR4__(v397, 8);
            *(v101 - 15) = v399;
            *(v101 - 11) = v397;
            v86 = __ROR4__(v399, 8);
            v87 = __ROR4__(v397, 8);
            v399 = v86;
            v397 = v87;
            --v104;
          }
          while ( v104 );
          v84 = v316;
          v7 = -1LL;
          v77 = 0LL;
          v79 = v351;
          v82 = (char *)v348;
        }
        *(_QWORD *)&v82[v79] = v84;
        v379 = (char *)(v79 + 8);
        v356 = v82;
        v381 = 8LL;
        v380 = &`WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
        v383 = 160LL;
        v382 = &`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
        v133 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
        v134 = v133;
        if ( v133 )
        {
          *v133 = v335;
          v135 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v335);
          if ( !v135 )
            goto LABEL_166;
          *((_QWORD *)v134 + 1) = v135;
          memcpy_0(v135, v82, v335);
          v134[4] = 160;
          v136 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
          if ( !v136 )
            goto LABEL_166;
          *((_QWORD *)v134 + 3) = v136;
          *v136 = `WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher;
          v136[1] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 1);
          v136[2] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 2);
          v136[3] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 3);
          v136[4] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 4);
          v136[5] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 5);
          v136[6] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 6);
          v136[7] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 7);
          v136[8] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 8);
          v136[9] = *((_OWORD *)&`WarbirdUmGetEncryptionCipher'::`2'::EncryptionCipher + 9);
          v134[8] = 8;
          v137 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
          if ( v137 )
          {
            *((_QWORD *)v134 + 5) = v137;
            v78 = 0;
            v77 = v134;
            *v137 = `WarbirdUmGetEncryptionKey'::`2'::nEncryptionKey;
            v134 = 0LL;
          }
          else
          {
LABEL_166:
            v78 = -1073741801;
          }
          if ( v134 )
          {
            v138 = (void *)*((_QWORD *)v134 + 1);
            if ( v138 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v138);
              *((_QWORD *)v134 + 1) = 0LL;
            }
            v139 = (void *)*((_QWORD *)v134 + 3);
            if ( v139 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v139);
              *((_QWORD *)v134 + 3) = 0LL;
            }
            v140 = (void *)*((_QWORD *)v134 + 5);
            if ( v140 )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v140);
              *((_QWORD *)v134 + 5) = 0LL;
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v134);
          }
        }
        else
        {
          v78 = -1073741801;
        }
        v28 = v322;
        if ( v78 >= 0 )
        {
          v355 = v77;
          v77 = 0LL;
        }
        goto LABEL_182;
      }
      v28 = v322;
    }
    v78 = -1073741823;
LABEL_182:
    if ( v356 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v356);
      v28 = v322;
    }
    if ( v77 )
    {
      v141 = (void *)v77[1];
      if ( v141 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v141);
        v77[1] = 0LL;
      }
      v142 = (void *)v77[3];
      if ( v142 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v142);
        v77[3] = 0LL;
      }
      v143 = (void *)v77[5];
      if ( v143 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v143);
        v77[5] = 0LL;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v77);
      v28 = v322;
    }
    goto LABEL_192;
  }
  v13 = -1073741801;
LABEL_17:
  v10 = v12;
LABEL_18:
  v2 = a2;
LABEL_19:
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v344 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v344);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  if ( v372 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v372);
  if ( v13 < 0 )
  {
    if ( v13 != -1073425151 && v13 != -805306306 )
    {
      v6 = 0;
      v9 = v13;
    }
  }
  else
  {
    v6 = v400;
  }
  v4 = v9;
  if ( v9 < 0 )
    goto LABEL_30;
  *v2 = v6 == 2;
LABEL_534:
  v4 = 0;
LABEL_535:
  if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(hObject);
LABEL_537:
  if ( lpFileName )
    Common::GlobalHeap::Free((PVOID)lpFileName);
  return v4;
}
