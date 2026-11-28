/*
 * XREFs of ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000
 * Callers:
 *     ?CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z @ 0x180076D2C (-CreateIfRepairNeeded@ZuneMusicRepairer@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     RtlULongLongAdd @ 0x180002DD8 (RtlULongLongAdd.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18001D7E4 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18001D8A0 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800209E8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     GetProcAddressForCaller @ 0x180021300 (GetProcAddressForCaller.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     GetProcessHeap @ 0x1800569E0 (GetProcessHeap.c)
 *     GetModuleHandleExW @ 0x18005C460 (GetModuleHandleExW.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078D04 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180078DE4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180089084 (-MemoryFree@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800D0AC0 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall ZuneMusicRepairer::CheckIfRepairNeeded(const unsigned __int16 *a1, bool *a2)
{
  unsigned int v2; // ebx
  int appended; // eax
  int v5; // esi
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  unsigned int v8; // edi
  __int64 v9; // r14
  int v10; // eax
  char v11; // r14
  HANDLE FileW; // rax
  void *v13; // r15
  void *v14; // r12
  int v15; // r13d
  PVOID Heap; // rax
  void *v17; // rsi
  size_t v18; // r14
  PVOID v19; // rax
  unsigned int v20; // r15d
  unsigned int v21; // edx
  int v22; // edi
  int v23; // edi
  unsigned int v24; // ecx
  int v25; // edi
  unsigned int v26; // eax
  int v27; // edi
  unsigned int v28; // ecx
  int v29; // edi
  unsigned int *v30; // rax
  unsigned int v31; // r9d
  unsigned int *v32; // rdx
  int v33; // r8d
  unsigned int v34; // ecx
  unsigned int *v35; // rdx
  unsigned int v36; // ecx
  unsigned int v37; // r8d
  unsigned __int64 v38; // rdx
  unsigned int v39; // ecx
  unsigned int v40; // r8d
  unsigned __int64 v41; // rdx
  unsigned int v42; // ecx
  unsigned int v43; // r8d
  unsigned __int64 v44; // r9
  unsigned __int8 *v45; // r13
  unsigned int v46; // r15d
  unsigned int *v47; // r12
  unsigned int v48; // ecx
  _DWORD *v49; // r14
  int v50; // esi
  int LastErrorValue; // esi
  _DWORD *v52; // r14
  SIZE_T v53; // rsi
  HANDLE ProcessHeap; // rax
  char *v55; // rax
  char *v56; // r8
  unsigned __int64 v57; // rcx
  __m128i v58; // xmm1
  __m128i v59; // xmm2
  __m128i v60; // xmm0
  __m128i v61; // xmm0
  __m128i v62; // xmm1
  __m128i v63; // xmm1
  __m128i v64; // xmm1
  __m128i v65; // xmm1
  int v66; // r11d
  unsigned __int8 *v67; // r9
  _BYTE *v68; // r15
  unsigned int v69; // ecx
  int v70; // edx
  SIZE_T v71; // r13
  int v72; // esi
  unsigned __int8 *v73; // r12
  int v74; // r14d
  _BYTE *v75; // r15
  int v76; // eax
  int v77; // r10d
  int v78; // r9d
  int v79; // r10d
  int v80; // r9d
  int v81; // r11d
  unsigned int v82; // r8d
  int v83; // r11d
  int v84; // r8d
  int v85; // r11d
  unsigned int v86; // r8d
  int v87; // r11d
  int v88; // r8d
  int v89; // r11d
  int v90; // r8d
  int v91; // r11d
  int v92; // r8d
  unsigned int v93; // r11d
  unsigned int v94; // r8d
  int v95; // r11d
  int v96; // r8d
  int v97; // r11d
  int v98; // r8d
  int v99; // r11d
  int v100; // r8d
  int v101; // r11d
  int v102; // r8d
  unsigned int v103; // r11d
  int v104; // r8d
  unsigned int v105; // r15d
  _DWORD *v106; // rax
  PVOID v107; // rax
  void *v108; // rdx
  _OWORD *v109; // rax
  _QWORD *v110; // rax
  int v111; // esi
  const void **v112; // r14
  int v113; // r8d
  int v114; // edx
  unsigned int v115; // eax
  unsigned int v116; // ecx
  unsigned int v117; // eax
  _DWORD *v118; // r15
  _DWORD *v119; // rsi
  _DWORD *v120; // rcx
  _DWORD *v121; // rsi
  _DWORD *v122; // rcx
  _DWORD *v123; // rsi
  _DWORD *v124; // r13
  int v125; // esi
  int v126; // r15d
  unsigned int *v127; // rax
  int v128; // edx
  unsigned int *v129; // rcx
  unsigned int v130; // r8d
  unsigned int *v131; // rcx
  unsigned int *v132; // rax
  int v133; // edx
  unsigned int *v134; // rcx
  unsigned int v135; // edx
  unsigned int *v136; // rcx
  unsigned int v137; // ecx
  int v138; // esi
  unsigned int *v139; // rax
  unsigned int *v140; // r14
  __int64 (__fastcall *ProcAddressForCaller)(_QWORD, _QWORD); // rax
  int v142; // eax
  unsigned int v143; // edx
  __int64 v144; // r15
  char *v145; // r13
  unsigned int v146; // r10d
  SIZE_T v147; // rcx
  unsigned __int64 v148; // r8
  unsigned int *v149; // r11
  unsigned int v150; // r10d
  SIZE_T v151; // r12
  unsigned int v152; // r8d
  unsigned int *v153; // rax
  unsigned int *v154; // r14
  int v155; // esi
  PVOID v156; // rax
  char *v157; // r15
  SIZE_T v158; // r13
  PVOID v159; // rax
  void *v160; // r15
  PVOID v161; // rax
  int v162; // esi
  unsigned __int8 *v163; // r13
  unsigned __int64 v164; // r14
  HANDLE v165; // rax
  PVOID v166; // rax
  int v167; // r11d
  _BYTE *v168; // r15
  unsigned __int8 *v169; // r8
  _BYTE *v170; // r9
  unsigned int v171; // r13d
  int v172; // edx
  int v173; // r12d
  unsigned __int64 v174; // rax
  int v175; // r14d
  _BYTE *v176; // r11
  int v177; // esi
  unsigned __int8 *v178; // rbx
  unsigned __int64 v179; // r15
  int v180; // eax
  int v181; // r10d
  int v182; // r9d
  int v183; // r10d
  int v184; // r13d
  int v185; // r9d
  unsigned int v186; // r12d
  int v187; // r13d
  unsigned int v188; // r12d
  int v189; // r13d
  int v190; // r12d
  unsigned int v191; // r13d
  int v192; // r12d
  int v193; // r13d
  int v194; // r12d
  unsigned int v195; // r13d
  int v196; // r12d
  int v197; // r13d
  unsigned int v198; // r8d
  int v199; // r13d
  int v200; // r8d
  int v201; // r13d
  int v202; // r8d
  unsigned int v203; // edx
  int v204; // r8d
  int v205; // edx
  int v206; // r8d
  unsigned int v207; // edx
  int v208; // r8d
  int v209; // ecx
  unsigned __int64 v210; // rax
  __m128i v211; // xmm1
  __m128i v212; // xmm2
  __m128i v213; // xmm0
  __m128i v214; // xmm0
  __m128i v215; // xmm1
  __m128i v216; // xmm1
  __m128i v217; // xmm1
  __m128i v218; // xmm1
  size_t v219; // r15
  const void *v220; // r14
  unsigned __int64 v221; // rdx
  size_t v222; // r8
  PVOID v223; // r13
  int v224; // esi
  int v225; // r10d
  char *v226; // rcx
  char *v227; // r11
  _QWORD *v228; // r14
  void *v229; // r8
  void *v230; // r8
  void *v231; // r8
  void *v232; // r8
  void *v233; // r8
  void *v234; // r8
  int v235; // ecx
  _QWORD *v236; // rdx
  PVOID v237; // rcx
  __int64 v238; // r9
  unsigned int v239; // r11d
  int v240; // r10d
  int v241; // r10d
  _DWORD *v242; // rax
  int v243; // eax
  unsigned int v244; // esi
  unsigned __int64 v246; // r9
  __int64 v247; // rdx
  DWORD LastError; // eax
  int v249; // r13d
  int v250; // r11d
  char v251; // r10
  int v252; // eax
  unsigned int v253; // ecx
  unsigned int v254; // r11d
  int v255; // eax
  int v256; // r10d
  void *v257; // r8
  void *v258; // r8
  void *v259; // r8
  void *v260; // r8
  void *v261; // r8
  void *v262; // r8
  bool v263; // sf
  void *v264; // r8
  void *v265; // r8
  void *v266; // r8
  void *v267; // r8
  void *v268; // r8
  void *v269; // r8
  int v270; // r10d
  char v271; // r12
  int v272; // eax
  int v273; // ecx
  unsigned int v274; // r12d
  int v275; // eax
  int v276; // eax
  int dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  int dwCreationDispositiona; // [rsp+28h] [rbp-E0h]
  int v279; // [rsp+50h] [rbp-B8h]
  unsigned int v280; // [rsp+50h] [rbp-B8h]
  unsigned int v281; // [rsp+50h] [rbp-B8h]
  unsigned int v282; // [rsp+50h] [rbp-B8h]
  unsigned int v283; // [rsp+54h] [rbp-B4h]
  unsigned int *v284; // [rsp+58h] [rbp-B0h]
  char v285; // [rsp+60h] [rbp-A8h]
  unsigned int v286; // [rsp+60h] [rbp-A8h]
  unsigned int v287; // [rsp+60h] [rbp-A8h]
  unsigned int v288; // [rsp+60h] [rbp-A8h]
  PVOID v289; // [rsp+68h] [rbp-A0h]
  void *v290; // [rsp+70h] [rbp-98h]
  unsigned int v291; // [rsp+7Ch] [rbp-8Ch]
  PVOID v292; // [rsp+80h] [rbp-88h] BYREF
  int v293; // [rsp+88h] [rbp-80h]
  int v294; // [rsp+8Ch] [rbp-7Ch]
  unsigned int v295; // [rsp+90h] [rbp-78h]
  unsigned int v296; // [rsp+94h] [rbp-74h]
  void *v297; // [rsp+98h] [rbp-70h]
  unsigned __int8 *v298; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v299; // [rsp+A8h] [rbp-60h]
  PVOID v300; // [rsp+B0h] [rbp-58h]
  void *v301; // [rsp+B8h] [rbp-50h]
  unsigned int v302; // [rsp+C0h] [rbp-48h]
  unsigned int v303; // [rsp+C4h] [rbp-44h]
  unsigned int v304; // [rsp+C8h] [rbp-40h]
  int v305; // [rsp+CCh] [rbp-3Ch]
  SIZE_T v306; // [rsp+D0h] [rbp-38h]
  unsigned int v307; // [rsp+D8h] [rbp-30h]
  PVOID v308; // [rsp+E0h] [rbp-28h]
  HANDLE hObject; // [rsp+E8h] [rbp-20h]
  PVOID v310; // [rsp+F0h] [rbp-18h]
  PVOID P; // [rsp+F8h] [rbp-10h]
  unsigned int v312; // [rsp+100h] [rbp-8h]
  unsigned int v313; // [rsp+104h] [rbp-4h]
  unsigned int v314; // [rsp+108h] [rbp+0h]
  int v315; // [rsp+10Ch] [rbp+4h]
  int v316; // [rsp+110h] [rbp+8h]
  HMODULE phModule; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v318; // [rsp+120h] [rbp+18h]
  unsigned int *v319; // [rsp+128h] [rbp+20h]
  int v320; // [rsp+130h] [rbp+28h]
  int v321; // [rsp+138h] [rbp+30h]
  unsigned __int64 v322; // [rsp+140h] [rbp+38h]
  size_t Size; // [rsp+148h] [rbp+40h]
  size_t v324; // [rsp+150h] [rbp+48h]
  unsigned __int64 v325; // [rsp+158h] [rbp+50h]
  HANDLE v326; // [rsp+160h] [rbp+58h]
  PVOID v327; // [rsp+168h] [rbp+60h]
  PVOID v328; // [rsp+170h] [rbp+68h]
  PVOID v329; // [rsp+178h] [rbp+70h]
  PVOID v330; // [rsp+180h] [rbp+78h]
  __int64 v331; // [rsp+188h] [rbp+80h]
  __int64 v332; // [rsp+190h] [rbp+88h] BYREF
  LPCWSTR lpFileName; // [rsp+198h] [rbp+90h]
  int v334; // [rsp+1A0h] [rbp+98h]
  void **v335; // [rsp+1A8h] [rbp+A0h] BYREF
  unsigned int *v336; // [rsp+1B0h] [rbp+A8h]
  __int64 *v337; // [rsp+1B8h] [rbp+B0h]
  int v338; // [rsp+1C0h] [rbp+B8h]
  int v339; // [rsp+1C4h] [rbp+BCh]
  unsigned int v340; // [rsp+1C8h] [rbp+C0h]
  int v341; // [rsp+1CCh] [rbp+C4h]
  int v342; // [rsp+1D0h] [rbp+C8h]
  void *Src; // [rsp+1D8h] [rbp+D0h]
  void *v344; // [rsp+1E0h] [rbp+D8h]
  SIZE_T v345; // [rsp+1E8h] [rbp+E0h]
  __int64 *v346; // [rsp+1F0h] [rbp+E8h]
  __int64 v347; // [rsp+1F8h] [rbp+F0h]
  _OWORD *v348; // [rsp+200h] [rbp+F8h]
  __int64 v349; // [rsp+208h] [rbp+100h]
  unsigned int *v350; // [rsp+210h] [rbp+108h]
  unsigned int *v351; // [rsp+218h] [rbp+110h]
  unsigned __int64 v352; // [rsp+220h] [rbp+118h]
  __int64 v353; // [rsp+228h] [rbp+120h]
  _DWORD *v354; // [rsp+230h] [rbp+128h]
  bool *v355; // [rsp+238h] [rbp+130h]
  _QWORD v356[2]; // [rsp+240h] [rbp+138h] BYREF
  int v357; // [rsp+250h] [rbp+148h]
  unsigned int v358; // [rsp+254h] [rbp+14Ch]
  int v359; // [rsp+258h] [rbp+150h]
  _QWORD *v360; // [rsp+260h] [rbp+158h]
  int v361; // [rsp+268h] [rbp+160h]
  int v362; // [rsp+26Ch] [rbp+164h]
  int v363; // [rsp+270h] [rbp+168h]
  int v364; // [rsp+274h] [rbp+16Ch]
  int v365; // [rsp+278h] [rbp+170h]
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  *a2 = 0;
  v332 = 0LL;
  v2 = 0;
  lpFileName = 0LL;
  v336 = (unsigned int *)&v332;
  v335 = &Common::StringBufferBuilder::`vftable';
  v355 = a2;
  v337 = &v332;
  v334 = 0;
  appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v335, a1);
  v5 = appended;
  if ( appended < 0 )
  {
    v246 = (unsigned int)appended;
    v247 = 966LL;
LABEL_448:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v247,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      (const char *)v246,
      dwCreationDisposition);
    v2 = v5;
    goto LABEL_291;
  }
  v331 = 0LL;
  v6 = 0x3FFFFFFFLL;
  v7 = L"\\gnsdk_fp.dll";
  while ( *v7 )
  {
    ++v7;
    if ( !--v6 )
    {
      v5 = -2147024809;
      v331 = 0LL;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
        (const char *)0x80070057LL,
        dwCreationDisposition);
      goto LABEL_447;
    }
  }
  v8 = 0x3FFFFFFF - v6;
  v331 = 0x3FFFFFFF - v6;
  v9 = *v336;
  v10 = Common::StringBuilder::Insert((Common::StringBuilder *)&v335, *v336, 0x3FFFFFFF - (int)v6);
  v5 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7A,
      (unsigned int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp",
      (const char *)(unsigned int)v10,
      dwCreationDisposition);
  }
  else
  {
    memcpy_0((void *)(*((_QWORD *)v336 + 1) + 2 * v9), L"\\gnsdk_fp.dll", 2LL * v8);
    v5 = 0;
  }
  if ( v5 < 0 )
  {
LABEL_447:
    v246 = (unsigned int)v5;
    v247 = 967LL;
    goto LABEL_448;
  }
  v11 = 1;
  FileW = CreateFileW(lpFileName, 8u, 1u, 0LL, 3u, 0x20000000u, 0LL);
  hObject = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError == 5 )
    {
      *a2 = 1;
    }
    else if ( LastError )
    {
      v2 = wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x3DB,
             (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
             (const char *)LastError,
             (unsigned int)"Cannot open file %ws to evaluate whether it needs ACL repairing",
             (const char *)lpFileName);
    }
    goto LABEL_289;
  }
  v305 = 0;
  if ( !FileW )
  {
    v244 = -2147024809;
    goto LABEL_303;
  }
  Size = 160LL;
  v284 = 0LL;
  v299 = 0LL;
  v13 = 0LL;
  v300 = 0LL;
  Src = &unk_180218150;
  v14 = 0LL;
  v15 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
  v17 = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, Src, Size);
    v18 = (unsigned int)Size;
    v13 = v17;
    v289 = v17;
    v324 = 8LL;
    v344 = &unk_180218090;
    v19 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
    v14 = v19;
    if ( !v19 )
    {
      v23 = -1073741801;
      v14 = 0LL;
      goto LABEL_273;
    }
    memcpy_0(v19, v344, v324);
    v20 = v324;
    v290 = v14;
    v318 = __rdtsc();
    v293 = Size + 4;
    v21 = Size + 12;
    v294 = -1;
    if ( (unsigned int)(Size + 4) >= 0xFFFFFFF8 )
    {
      v21 = -1;
      v22 = -1073741675;
    }
    else
    {
      v22 = 0;
    }
    v23 = v22 | 0x10000000;
    if ( v23 >= 0 )
    {
      v293 = v324 + 4;
      v24 = v324 + 4 + v21;
      if ( v24 < v21 )
      {
        v24 = -1;
        v25 = -1073741675;
      }
      else
      {
        v25 = 0;
      }
      v23 = v25 | 0x10000000;
      if ( v23 >= 0 )
      {
        v293 = 12;
        v26 = v24 + 12;
        if ( v24 + 12 < v24 )
        {
          v26 = -1;
          v27 = -1073741675;
        }
        else
        {
          v27 = 0;
        }
        v23 = v27 | 0x10000000;
        if ( v23 >= 0 )
        {
          v293 = 12;
          v28 = v26 + 12;
          if ( v26 + 12 < v26 )
          {
            v28 = -1;
            v29 = -1073741675;
          }
          else
          {
            v29 = 0;
          }
          v23 = v29 | 0x10000000;
          if ( v23 >= 0 )
          {
            v283 = v28;
            v30 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v28);
            if ( v30 )
            {
              v284 = v30;
              v320 = 24;
              if ( v30 + 1 < v30 )
                goto LABEL_441;
              if ( v30 + 2 > (unsigned int *)((char *)v30 + v283) )
              {
                v23 = -1073741789;
                goto LABEL_442;
              }
              *v30 = 4;
              v30[1] = v320;
              v31 = 1;
              v279 = 1;
              v32 = v30;
              v33 = 0;
              v34 = v302;
              do
              {
                if ( *v32 >= 0xFFFFFFFC )
                {
                  v23 = -1073741675;
                }
                else
                {
                  v34 = *v32 + 4;
                  v302 = v34;
                  v23 = 0;
                }
                if ( v23 < 0 )
                  goto LABEL_37;
                if ( (unsigned int *)((char *)v32 + v34) < v32 )
                  goto LABEL_441;
                ++v33;
                v32 = (unsigned int *)((char *)v32 + v34);
              }
              while ( !v33 );
              if ( v32 + 1 < v32 )
              {
LABEL_441:
                v23 = -1073741675;
                goto LABEL_442;
              }
              v23 = 0;
              if ( (char *)v32 + v18 + 4 > (char *)v30 + v283 )
              {
                v23 = -1073741789;
              }
              else
              {
                *v32 = v18;
                memcpy_0(v32 + 1, v17, v18);
                v31 = 2;
                v279 = 2;
LABEL_37:
                if ( v23 < 0 )
                  goto LABEL_442;
                v35 = v284;
                v36 = 0;
                v37 = v303;
                do
                {
                  if ( *v35 >= 0xFFFFFFFC )
                  {
                    v23 = -1073741675;
                  }
                  else
                  {
                    v37 = *v35 + 4;
                    v303 = v37;
                    v23 = 0;
                  }
                  if ( v23 < 0 )
                    goto LABEL_442;
                  if ( (unsigned int *)((char *)v35 + v37) < v35 )
                    goto LABEL_441;
                  ++v36;
                  v35 = (unsigned int *)((char *)v35 + v37);
                }
                while ( v36 < v31 );
                if ( v35 + 1 < v35 )
                  goto LABEL_441;
                if ( (char *)v35 + v20 + 4 > (char *)v284 + v283 )
                {
                  v23 = -1073741789;
                }
                else
                {
                  *v35 = v20;
                  memcpy_0(v35 + 1, v14, v20);
                  v280 = v279 + 1;
                  v325 = v318;
                  v38 = (unsigned __int64)v284;
                  v39 = 0;
                  if ( v280 )
                  {
                    v40 = v307;
                    do
                    {
                      if ( *(_DWORD *)v38 >= 0xFFFFFFFC )
                      {
                        v23 = -1073741675;
                      }
                      else
                      {
                        v40 = *(_DWORD *)v38 + 4;
                        v307 = v40;
                        v23 = 0;
                      }
                      if ( v23 < 0 )
                        goto LABEL_442;
                      if ( v38 + v40 < v38 )
                        goto LABEL_441;
                      ++v39;
                      v38 += v40;
                    }
                    while ( v39 < v280 );
                  }
                  if ( v38 + 4 < v38 )
                    goto LABEL_441;
                  if ( v38 + 12 > (unsigned __int64)v284 + v283 )
                  {
                    v23 = -1073741789;
                  }
                  else
                  {
                    *(_DWORD *)v38 = 8;
                    *(_QWORD *)(v38 + 4) = v325;
                    v281 = v280 + 1;
                    v326 = hObject;
                    v41 = (unsigned __int64)v284;
                    v42 = 0;
                    if ( v281 )
                    {
                      v43 = v304;
                      do
                      {
                        if ( *(_DWORD *)v41 >= 0xFFFFFFFC )
                        {
                          v23 = -1073741675;
                        }
                        else
                        {
                          v43 = *(_DWORD *)v41 + 4;
                          v304 = v43;
                          v23 = 0;
                        }
                        if ( v23 < 0 )
                          goto LABEL_442;
                        if ( v41 + v43 < v41 )
                          goto LABEL_441;
                        ++v42;
                        v41 += v43;
                      }
                      while ( v42 < v281 );
                    }
                    if ( v41 + 4 < v41 )
                      goto LABEL_441;
                    if ( v41 + 12 <= (unsigned __int64)v284 + v283 )
                    {
                      *(_DWORD *)v41 = 8;
                      *(_QWORD *)(v41 + 4) = v326;
                      v44 = v281 + 1;
                      v282 = v281 + 1;
                      v293 = 8;
                      v45 = 0LL;
                      v327 = 0LL;
                      v46 = 0;
                      v310 = 0LL;
                      v328 = 0LL;
                      v47 = 0LL;
                      v329 = 0LL;
                      v291 = 0;
                      v319 = 0LL;
                      v330 = 0LL;
                      v295 = 0;
                      v322 = __rdtsc();
                      if ( v283 + 8 < 8 )
                      {
                        v296 = -1;
                      }
                      else
                      {
                        v296 = v283 + 8;
                        v48 = (v283 + 15) & 0xFFFFFFF8;
                        if ( v48 >= v283 + 8 )
                        {
                          v296 = (v283 + 15) & 0xFFFFFFF8;
                          v49 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v48);
                          if ( v49 )
                          {
                            *v49 = v282;
                            if ( v49 + 1 < v49 || (v49[1] = v283, v49 + 2 < v49 + 1) )
                            {
                              v50 = -1073741675;
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v49);
                              v44 = v282;
                            }
                            else
                            {
                              v50 = 0;
                              *(_QWORD *)((char *)v49 + v296 - 8) = v322;
                              memcpy_0(v49 + 2, v284, v283);
                              v44 = v282;
                              v45 = (unsigned __int8 *)v49;
                              v46 = v296;
                              v327 = v49;
                            }
                          }
                          else
                          {
                            v44 = v282;
                            v50 = -1073741801;
                          }
LABEL_70:
                          LastErrorValue = v50 | 0x10000000;
                          if ( LastErrorValue < 0 )
                            goto LABEL_224;
                          v346 = 0LL;
                          v52 = 0LL;
                          v347 = 0LL;
                          v348 = 0LL;
                          v349 = 0LL;
                          P = 0LL;
                          v345 = 0LL;
                          if ( !v45 )
                          {
                            v111 = -1073741811;
                            goto LABEL_94;
                          }
                          v53 = v46;
                          v306 = v46;
                          if ( v46 )
                          {
                            ProcessHeap = GetProcessHeap();
                            v55 = (char *)RtlAllocateHeap(ProcessHeap, 0, v46 + 8LL);
                            v301 = v55;
                            v56 = v55;
                            if ( v55 )
                            {
                              v285 = 0;
                              v57 = 0LL;
                              if ( v46 >= 0x20uLL )
                              {
                                v58 = 0LL;
                                v59 = 0LL;
                                do
                                {
                                  v58 = _mm_xor_si128(_mm_loadu_si128((const __m128i *)&v45[v57]), v58);
                                  v60 = _mm_loadu_si128((const __m128i *)&v45[v57 + 16]);
                                  v57 += 32LL;
                                  v61 = _mm_xor_si128(v60, v59);
                                  v59 = v61;
                                }
                                while ( v57 < (v46 & 0xFFFFFFE0) );
                                v62 = _mm_xor_si128(v58, v61);
                                v63 = _mm_xor_si128(v62, _mm_srli_si128(v62, 8));
                                v64 = _mm_xor_si128(v63, _mm_srli_si128(v63, 4));
                                v65 = _mm_xor_si128(v64, _mm_srli_si128(v64, 2));
                                LOBYTE(v52) = _mm_cvtsi128_si32(_mm_xor_si128(v65, _mm_srli_si128(v65, 1)));
                                v285 = (char)v52;
                              }
                              if ( v57 < v46 )
                              {
                                do
                                  LOBYTE(v52) = v45[v57++] ^ (unsigned __int8)v52;
                                while ( v57 < v46 );
                                v285 = (char)v52;
                              }
                              v66 = -1;
                              v364 = 0;
                              v362 = -1;
                              LODWORD(v297) = 0;
                              v67 = v45;
                              LODWORD(v292) = 0;
                              v68 = v55;
                              v69 = 0;
                              v70 = v53 & 7;
                              if ( (v53 & 7) != 0 )
                              {
                                LODWORD(v297) = 0;
                                v249 = 0;
                                LODWORD(v292) = 0;
                                v250 = 0;
                                v251 = 56;
                                do
                                {
                                  v252 = *v67;
                                  if ( v250 >= 4 )
                                  {
                                    v253 = (unsigned int)v292;
                                    v249 |= v252 << v251;
                                  }
                                  else
                                  {
                                    v253 = (v252 << (v251 - 32)) | (unsigned int)v292;
                                    LODWORD(v292) = v253;
                                  }
                                  ++v250;
                                  v251 -= 8;
                                  ++v67;
                                }
                                while ( v250 < v70 );
                                LODWORD(v297) = v249;
                                v69 = v253 ^ 0xB17A307A;
                                v254 = v249 ^ 0x42F6B18D;
                                LODWORD(v298) = v69;
                                v364 = v69;
                                v255 = 0;
                                v362 = v249 ^ 0x42F6B18D;
                                if ( (v53 & 7) != 0 )
                                {
                                  do
                                  {
                                    if ( v255 >= 4 )
                                    {
                                      v254 = __ROL4__(v254, 8);
                                      *v68 = v254;
                                    }
                                    else
                                    {
                                      v69 = __ROL4__(v69, 8);
                                      *v68 = v69;
                                    }
                                    ++v255;
                                    ++v68;
                                  }
                                  while ( v255 < v70 );
                                  v69 = v364;
                                  v254 = v362;
                                  LODWORD(v298) = v364;
                                }
                                v256 = v70 - 4;
                                if ( v70 - 4 <= 0 )
                                {
                                  v362 = 0;
                                  v66 = 0;
                                  if ( v256 < 0 )
                                  {
                                    LODWORD(v298) = v69 >> (-8 * v256) << (-8 * v256);
                                    v69 = (unsigned int)v298;
                                    v364 = (int)v298;
                                  }
                                }
                                else
                                {
                                  v66 = v254 >> (8 * (4 - v256)) << (8 * (4 - v256));
                                  v69 = (unsigned int)v298;
                                  v362 = v66;
                                }
                              }
                              v71 = v53 >> 3;
                              if ( v53 >> 3 )
                              {
                                v72 = (int)v297;
                                v73 = v67 + 2;
                                v74 = (int)v292;
                                v75 = v68 + 7;
                                do
                                {
                                  v76 = *(v73 - 1);
                                  v77 = *(v73 - 2);
                                  v78 = v73[2];
                                  v73 += 8;
                                  v79 = *(v73 - 7) | ((*(v73 - 8) | ((v76 | (v77 << 8)) << 8)) << 8);
                                  v80 = *(v73 - 3) | ((*(v73 - 4) | ((*(v73 - 5) | (v78 << 8)) << 8)) << 8);
                                  v81 = v80 ^ v66;
                                  v82 = v69 ^ v79 ^ (v81 - 19032) ^ 0xC81ECB17;
                                  v83 = (__ROR4__(v82, 7) + 45493 * __ROR4__(v69 ^ v79 ^ (v81 - 19032), 15)) ^ v81;
                                  v84 = (51991 * __ROR4__(v83 - 1313519016, 9) - __ROR4__(v83, 10)) ^ v82;
                                  v85 = (__ROL4__(v84, 5) + 51230 * __ROL4__(v84 ^ 0xCB17, 4)) ^ v83;
                                  v86 = (-937506025 - (v85 ^ 0xB1B54A58)) ^ v84;
                                  v87 = (45493 * (v86 - 19032) - (v86 >> 6)) ^ v85;
                                  v88 = (19032 * (__ROR4__(v87, 15) ^ 0xCB17)) ^ v86;
                                  v89 = (51991 * (__ROR4__(~v88, 3) + 51230)) ^ v87;
                                  v90 = (v89 + 937486993) ^ v88;
                                  v91 = (45493 * (v90 ^ 0xC81E)) ^ __ROR4__(v90, 10) ^ v89;
                                  v92 = __ROR4__(v91, 3) ^ (51991 * __ROL4__(v91 ^ 0x4A58, 6)) ^ v90;
                                  v93 = (19032 * (__ROR4__(v92, 15) - 51230)) ^ v91;
                                  v94 = (v93 >> 15) ^ (19032 * __ROL4__(v93 - 51991, 3)) ^ (v93 >> 1) ^ (19032 * (v93 ^ 0xC81E)) ^ v92;
                                  v95 = (45493 * (v94 - 51991) - (v94 >> 13)) ^ v93;
                                  v96 = __ROR4__(v95, 11) ^ (51991 * __ROR4__(-1313519016 - v95, 9)) ^ v94;
                                  v97 = (v96 + 1313467786) ^ v95;
                                  v98 = (19032 * (v97 ^ 0xB1B5) - __ROR4__(v97, 7)) ^ v96;
                                  v99 = (45493 * __ROL4__(v98 ^ 0xC81E, 4) - __ROR4__(v98, 16)) ^ v97;
                                  v100 = (__ROR4__(v99, 4) + 51991 * __ROR4__(-1313519016 - v99, 10)) ^ v98;
                                  v101 = __ROR4__(v100, 9) ^ (51230 * __ROR4__(v100 + 1313519016, 4)) ^ v99;
                                  v102 = (19032 * __ROL4__(v101 ^ 0xC81ECB17, 8) - __ROL4__(v101, 2)) ^ v100;
                                  v75 += 8;
                                  v103 = (45493 * __ROR4__(-937506025 - v102, 11) - __ROR4__(v102, 12)) ^ v101;
                                  v104 = (v103 >> 8) ^ (51991 * (v103 ^ 0xB1B5)) ^ v102;
                                  v364 = v74 ^ v104;
                                  v74 = v79;
                                  v362 = v72 ^ v104 ^ v103 ^ 0x79AB814F;
                                  v72 = v80;
                                  *(v75 - 12) = v364;
                                  v364 = __ROR4__(v364, 8);
                                  *(v75 - 8) = v362;
                                  v362 = __ROR4__(v362, 8);
                                  *(v75 - 13) = v364;
                                  v364 = __ROR4__(v364, 8);
                                  *(v75 - 9) = v362;
                                  v362 = __ROR4__(v362, 8);
                                  *(v75 - 14) = v364;
                                  v364 = __ROR4__(v364, 8);
                                  *(v75 - 10) = v362;
                                  v362 = __ROR4__(v362, 8);
                                  *(v75 - 15) = v364;
                                  *(v75 - 11) = v362;
                                  v69 = __ROR4__(v364, 8);
                                  v66 = __ROR4__(v362, 8);
                                  v364 = v69;
                                  v362 = v66;
                                  --v71;
                                }
                                while ( v71 );
                                v53 = v306;
                                v47 = 0LL;
                                LOBYTE(v52) = v285;
                                v56 = (char *)v301;
                              }
                              v105 = v53 + 8;
                              *(_QWORD *)&v56[v53] = (unsigned __int8)v52;
                              P = v56;
                              v346 = &qword_180218140;
                              v348 = xmmword_1802180A0;
                              v345 = v53 + 8;
                              v347 = 8LL;
                              v349 = 160LL;
                              v106 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x30uLL);
                              v52 = v106;
                              if ( v106 )
                              {
                                *v106 = v105;
                                v107 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v105);
                                if ( !v107 )
                                  goto LABEL_341;
                                v108 = v301;
                                *((_QWORD *)v52 + 1) = v107;
                                memcpy_0(v107, v108, v105);
                                v52[4] = 160;
                                v109 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0xA0uLL);
                                if ( !v109 )
                                  goto LABEL_341;
                                *((_QWORD *)v52 + 3) = v109;
                                *v109 = xmmword_1802180A0[0];
                                v109[1] = xmmword_1802180A0[1];
                                v109[2] = xmmword_1802180A0[2];
                                v109[3] = xmmword_1802180A0[3];
                                v109[4] = xmmword_1802180A0[4];
                                v109[5] = xmmword_1802180A0[5];
                                v109[6] = xmmword_1802180A0[6];
                                v109[7] = xmmword_1802180A0[7];
                                v109[8] = xmmword_1802180A0[8];
                                v109[9] = xmmword_1802180A0[9];
                                v52[8] = 8;
                                v110 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 8uLL);
                                if ( v110 )
                                {
                                  *((_QWORD *)v52 + 5) = v110;
                                  v111 = 0;
                                  *v110 = qword_180218140;
                                }
                                else
                                {
LABEL_341:
                                  v111 = -1073741801;
                                  v257 = (void *)*((_QWORD *)v52 + 1);
                                  if ( v257 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v257);
                                    *((_QWORD *)v52 + 1) = 0LL;
                                  }
                                  v258 = (void *)*((_QWORD *)v52 + 3);
                                  if ( v258 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v258);
                                    *((_QWORD *)v52 + 3) = 0LL;
                                  }
                                  v259 = (void *)*((_QWORD *)v52 + 5);
                                  if ( v259 )
                                  {
                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v259);
                                    *((_QWORD *)v52 + 5) = 0LL;
                                  }
                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v52);
                                  v52 = 0LL;
                                }
                              }
                              else
                              {
                                v111 = -1073741801;
                                v52 = 0LL;
                              }
                              v44 = v282;
                              if ( v111 >= 0 )
                              {
                                v310 = v52;
                                v52 = 0LL;
                              }
                              goto LABEL_91;
                            }
                            v44 = v282;
                          }
                          v111 = -1073741823;
LABEL_91:
                          if ( P )
                          {
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
                            v44 = v282;
                            P = 0LL;
                          }
                          if ( v52 )
                          {
                            v260 = (void *)*((_QWORD *)v52 + 1);
                            if ( v260 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v260);
                              *((_QWORD *)v52 + 1) = 0LL;
                            }
                            v261 = (void *)*((_QWORD *)v52 + 3);
                            if ( v261 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v261);
                              *((_QWORD *)v52 + 3) = 0LL;
                            }
                            v262 = (void *)*((_QWORD *)v52 + 5);
                            if ( v262 )
                            {
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v262);
                              *((_QWORD *)v52 + 5) = 0LL;
                            }
                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v52);
                            v44 = v282;
                          }
LABEL_94:
                          LastErrorValue = v111 | 0x10000000;
                          if ( LastErrorValue < 0 )
                            goto LABEL_224;
                          v112 = (const void **)v310;
                          v113 = *((_DWORD *)v310 + 8);
                          v114 = *((_DWORD *)v310 + 4);
                          if ( *(_DWORD *)v310 >= 0xFFFFFFFC
                            || (v115 = *(_DWORD *)v310 + 8, v115 < *(_DWORD *)v310 + 4)
                            || (v116 = v115 + v114, v115 + v114 < v115)
                            || (v117 = v116 + 4, v116 + 4 < v116)
                            || v117 + v113 < v117 )
                          {
                            v125 = -1073741675;
                          }
                          else
                          {
                            v321 = v117 + v113;
                            v118 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v117 + v113);
                            if ( v118 )
                            {
                              v119 = v118 + 1;
                              *v118 = *(_DWORD *)v310;
                              if ( v118 + 1 >= v118 )
                              {
                                memcpy_0(v118 + 1, v112[1], *(unsigned int *)v112);
                                v120 = (_DWORD *)((char *)v119 + *(unsigned int *)v112);
                                if ( v120 >= v119 )
                                {
                                  v121 = v120 + 1;
                                  *v120 = *((_DWORD *)v112 + 4);
                                  if ( v120 + 1 >= v120 )
                                  {
                                    memcpy_0(v120 + 1, v112[3], *((unsigned int *)v112 + 4));
                                    v122 = (_DWORD *)((char *)v121 + *((unsigned int *)v112 + 4));
                                    if ( v122 >= v121 )
                                    {
                                      v123 = v122 + 1;
                                      *v122 = *((_DWORD *)v112 + 8);
                                      if ( v122 + 1 >= v122 )
                                      {
                                        memcpy_0(v122 + 1, v112[5], *((unsigned int *)v112 + 8));
                                        if ( (_DWORD *)((char *)v123 + *((unsigned int *)v112 + 8)) >= v123 )
                                        {
                                          v44 = v282;
                                          v124 = v118;
                                          v328 = v118;
                                          v125 = 0;
                                          v126 = v321;
LABEL_108:
                                          LastErrorValue = v125 | 0x10000000;
                                          if ( LastErrorValue < 0 )
                                            goto LABEL_224;
                                          v350 = 0LL;
                                          v312 = 0;
                                          v351 = 0LL;
                                          v313 = 0;
                                          v338 = 28;
                                          v342 = 40;
                                          v341 = 40;
                                          if ( (unsigned int)v44 <= 1 )
                                          {
                                            LastErrorValue = -1073741811;
                                          }
                                          else
                                          {
                                            v127 = v284;
                                            v128 = 0;
                                            while ( 1 )
                                            {
                                              v129 = v127 + 1;
                                              if ( v127 + 1 < v127 )
                                                break;
                                              v127 = (unsigned int *)((char *)v129 + *v127);
                                              if ( v127 < v129 )
                                                break;
                                              if ( ++v128 )
                                              {
                                                v130 = *v127;
                                                v131 = v127 + 1;
                                                if ( v127 + 1 >= v127 )
                                                {
                                                  v312 = *v127;
                                                  if ( !v130 )
                                                    v131 = 0LL;
                                                  v350 = v131;
                                                  if ( (unsigned int)v44 <= 2 )
                                                  {
                                                    LastErrorValue = -1073741811;
                                                    goto LABEL_130;
                                                  }
                                                  v132 = v284;
                                                  v133 = 0;
                                                  while ( 1 )
                                                  {
                                                    v134 = v132 + 1;
                                                    if ( v132 + 1 < v132 )
                                                      break;
                                                    v132 = (unsigned int *)((char *)v134 + *v132);
                                                    if ( v132 < v134 )
                                                      break;
                                                    if ( (unsigned int)++v133 >= 2 )
                                                    {
                                                      v135 = *v132;
                                                      v136 = v132 + 1;
                                                      if ( v132 + 1 < v132 )
                                                        goto LABEL_364;
                                                      v313 = *v132;
                                                      if ( !v135 )
                                                        v136 = 0LL;
                                                      v351 = v136;
                                                      if ( v130 >= 0xFFFFFFD0 )
                                                        goto LABEL_364;
                                                      v137 = v130 + 52;
                                                      if ( v130 + 52 < v130 + 48 || v137 + v135 < v137 )
                                                        goto LABEL_364;
                                                      LastErrorValue = 0;
                                                      v340 = v137 + v135;
                                                      if ( v137 + v135 <= 0x400000 )
                                                      {
                                                        v291 = v137 + v135;
                                                        goto LABEL_130;
                                                      }
                                                      LastErrorValue = -2147418113;
                                                      goto LABEL_224;
                                                    }
                                                  }
                                                }
                                                break;
                                              }
                                            }
LABEL_364:
                                            LastErrorValue = -1073741675;
                                          }
LABEL_130:
                                          if ( LastErrorValue < 0 )
                                            goto LABEL_224;
                                          v138 = 0;
                                          v139 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v291);
                                          if ( v139 )
                                          {
                                            v140 = v139;
                                            v329 = v139;
                                          }
                                          else
                                          {
                                            v138 = -1073741801;
                                            v140 = 0LL;
                                          }
                                          LastErrorValue = v138 | 0x10000000;
                                          if ( LastErrorValue < 0 )
                                            goto LABEL_224;
                                          if ( !v124 )
                                          {
                                            LastErrorValue = -2147024809;
                                            goto LABEL_224;
                                          }
                                          if ( !v140 )
                                          {
                                            LastErrorValue = -2147024809;
                                            goto LABEL_224;
                                          }
                                          v358 = v291;
                                          v356[0] = v124;
                                          v357 = v126;
                                          v356[1] = v140;
                                          v359 = 0;
                                          if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
                                          {
                                            ProcAddressForCaller = (__int64 (__fastcall *)(_QWORD, _QWORD))GetProcAddressForCaller(phModule);
                                            if ( ProcAddressForCaller )
                                            {
                                              v142 = ProcAddressForCaller(134LL, v356);
                                              LastErrorValue = v142 | 0x10000000;
                                              if ( v142 >= 0 )
                                              {
                                                v143 = v358;
                                                goto LABEL_140;
                                              }
LABEL_374:
                                              v143 = v291;
LABEL_140:
                                              if ( LastErrorValue == -805306333 )
                                              {
                                                LastErrorValue = -2147024774;
                                                goto LABEL_224;
                                              }
                                              goto LABEL_141;
                                            }
                                            LastErrorValue = NtCurrentTeb()->LastErrorValue;
                                            v263 = LastErrorValue < 0;
                                            if ( LastErrorValue <= 0 )
                                            {
LABEL_370:
                                              if ( !v263 )
                                              {
                                                v143 = v291;
                                                LastErrorValue = -2147467259;
LABEL_141:
                                                if ( LastErrorValue < 0 )
                                                  goto LABEL_224;
                                                if ( v143 < 4 )
                                                {
                                                  v155 = -1073741762;
                                                  goto LABEL_172;
                                                }
                                                v144 = *v140;
                                                v145 = (char *)(v140 + 1);
                                                if ( v140 + 1 < v140 )
                                                  goto LABEL_401;
                                                if ( v143 - 4 < (unsigned int)v144 )
                                                {
                                                  v155 = -1073741762;
                                                  goto LABEL_172;
                                                }
                                                v44 = (unsigned __int64)&v145[v144];
                                                v301 = (void *)*v140;
                                                if ( &v145[v144] < v145 )
                                                  goto LABEL_401;
                                                v146 = v144 + 4;
                                                if ( (unsigned int)v144 >= 0xFFFFFFFC )
                                                  goto LABEL_401;
                                                if ( v143 - v146 < 4 )
                                                {
                                                  v155 = -1073741762;
                                                  goto LABEL_172;
                                                }
                                                v147 = *(unsigned int *)v44;
                                                v148 = v44 + 4;
                                                v286 = *(_DWORD *)v44;
                                                if ( v44 + 4 < v44 )
                                                  goto LABEL_401;
                                                v44 = (unsigned int)(v144 + 8);
                                                if ( (unsigned int)v44 < v146 )
                                                  goto LABEL_401;
                                                if ( v143 - (unsigned int)v44 < (unsigned int)v147 )
                                                {
                                                  v155 = -1073741762;
                                                  goto LABEL_172;
                                                }
                                                v149 = (unsigned int *)(v148 + v147);
                                                v306 = v147;
                                                if ( v148 + v147 < v148
                                                  || (v150 = v147 + v44, (int)v147 + (int)v44 < (unsigned int)v44) )
                                                {
LABEL_401:
                                                  v155 = -1073741675;
                                                  goto LABEL_172;
                                                }
                                                if ( v143 - v150 < 4 )
                                                {
                                                  v155 = -1073741762;
                                                  goto LABEL_172;
                                                }
                                                v151 = *v149;
                                                v297 = v149 + 1;
                                                if ( v149 + 1 >= v149 )
                                                {
                                                  v152 = v150 + 4;
                                                  if ( v150 + 4 >= v150 )
                                                  {
                                                    if ( v143 - v152 < (unsigned int)v151 )
                                                    {
LABEL_402:
                                                      v155 = -1073741762;
                                                      goto LABEL_403;
                                                    }
                                                    v44 = (unsigned int)v151 + v152;
                                                    if ( (unsigned int)v44 >= v152 )
                                                    {
                                                      if ( v143 == (_DWORD)v44
                                                        && (unsigned int)(v144 + v151 + v147) + 12LL == v143 )
                                                      {
                                                        v153 = (unsigned int *)RtlAllocateHeap(
                                                                                 NtCurrentPeb()->ProcessHeap,
                                                                                 8u,
                                                                                 0x30uLL);
                                                        v154 = v153;
                                                        if ( !v153 )
                                                        {
                                                          v155 = -1073741801;
                                                          v154 = 0LL;
                                                          goto LABEL_170;
                                                        }
                                                        v155 = 0;
                                                        if ( v145 )
                                                        {
                                                          *v153 = v144;
                                                          v156 = RtlAllocateHeap(
                                                                   NtCurrentPeb()->ProcessHeap,
                                                                   8u,
                                                                   (unsigned int)v144);
                                                          if ( !v156 )
                                                            goto LABEL_384;
                                                          *((_QWORD *)v154 + 1) = v156;
                                                          memcpy_0(v156, v145, (unsigned int)v144);
                                                        }
                                                        else
                                                        {
                                                          *v153 = 0;
                                                          *((_QWORD *)v153 + 1) = 0LL;
                                                        }
                                                        v157 = (char *)v301 + (_QWORD)v145 + 4;
                                                        if ( v157 )
                                                        {
                                                          v158 = v306;
                                                          v154[4] = v286;
                                                          v159 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v158);
                                                          if ( !v159 )
                                                            goto LABEL_384;
                                                          *((_QWORD *)v154 + 3) = v159;
                                                          v155 = 0;
                                                          memcpy_0(v159, v157, v158);
                                                        }
                                                        else
                                                        {
                                                          v154[4] = 0;
                                                          *((_QWORD *)v154 + 3) = 0LL;
                                                        }
                                                        v160 = v297;
                                                        if ( !v297 )
                                                        {
                                                          v154[8] = 0;
                                                          *((_QWORD *)v154 + 5) = 0LL;
                                                          goto LABEL_170;
                                                        }
                                                        v154[8] = v151;
                                                        v161 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v151);
                                                        if ( v161 )
                                                        {
                                                          *((_QWORD *)v154 + 5) = v161;
                                                          v155 = 0;
                                                          memcpy_0(v161, v160, v151);
LABEL_170:
                                                          if ( v155 >= 0 )
                                                          {
                                                            v47 = v154;
                                                            v319 = v154;
                                                            goto LABEL_172;
                                                          }
                                                          if ( v154 )
                                                          {
                                                            v267 = (void *)*((_QWORD *)v154 + 1);
                                                            if ( v267 )
                                                            {
                                                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v267);
                                                              *((_QWORD *)v154 + 1) = 0LL;
                                                            }
                                                            v268 = (void *)*((_QWORD *)v154 + 3);
                                                            if ( v268 )
                                                            {
                                                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v268);
                                                              *((_QWORD *)v154 + 3) = 0LL;
                                                            }
                                                            v269 = (void *)*((_QWORD *)v154 + 5);
                                                            if ( v269 )
                                                            {
                                                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v269);
                                                              *((_QWORD *)v154 + 5) = 0LL;
                                                            }
                                                            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v154);
                                                          }
                                                          goto LABEL_403;
                                                        }
LABEL_384:
                                                        v155 = -1073741801;
                                                        v264 = (void *)*((_QWORD *)v154 + 1);
                                                        if ( v264 )
                                                        {
                                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v264);
                                                          *((_QWORD *)v154 + 1) = 0LL;
                                                        }
                                                        v265 = (void *)*((_QWORD *)v154 + 3);
                                                        if ( v265 )
                                                        {
                                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v265);
                                                          *((_QWORD *)v154 + 3) = 0LL;
                                                        }
                                                        v266 = (void *)*((_QWORD *)v154 + 5);
                                                        if ( v266 )
                                                        {
                                                          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v266);
                                                          *((_QWORD *)v154 + 5) = 0LL;
                                                        }
                                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v154);
                                                        v154 = 0LL;
                                                        goto LABEL_170;
                                                      }
                                                      goto LABEL_402;
                                                    }
                                                  }
                                                }
                                                v155 = -1073741675;
LABEL_403:
                                                v47 = 0LL;
LABEL_172:
                                                LastErrorValue = v155 | 0x10000000;
                                                if ( LastErrorValue < 0 )
                                                  goto LABEL_224;
                                                v308 = 0LL;
                                                v162 = 0;
                                                v352 = 0LL;
                                                LODWORD(v297) = 0;
                                                if ( v47 )
                                                {
                                                  v163 = (unsigned __int8 *)*((_QWORD *)v47 + 1);
                                                  v298 = v163;
                                                  if ( v163 )
                                                  {
                                                    if ( *v47 )
                                                    {
                                                      v164 = *v47 - 8LL;
                                                      v306 = v164;
                                                      v165 = GetProcessHeap();
                                                      v166 = RtlAllocateHeap(v165, 0, v164);
                                                      v301 = v166;
                                                      v168 = v166;
                                                      if ( v166 )
                                                      {
                                                        LOBYTE(v167) = 0;
                                                        v363 = 0;
                                                        LODWORD(v292) = v167;
                                                        v169 = v163;
                                                        v170 = v166;
                                                        v171 = 0;
                                                        v172 = v164 & 7;
                                                        if ( (v164 & 7) != 0 )
                                                        {
                                                          v294 = 0;
                                                          v361 = -1;
                                                          v270 = 0;
                                                          v271 = 56;
                                                          do
                                                          {
                                                            v272 = *v169;
                                                            if ( v270 >= 4 )
                                                            {
                                                              v273 = (v272 << v271) | v294;
                                                              v294 = v273;
                                                            }
                                                            else
                                                            {
                                                              v273 = v294;
                                                              v171 |= v272 << (v271 - 32);
                                                            }
                                                            ++v270;
                                                            v271 -= 8;
                                                            ++v169;
                                                          }
                                                          while ( v270 < v172 );
                                                          v287 = v171;
                                                          v171 ^= 0x92F65A5u;
                                                          v274 = v273 ^ 0x699A899C;
                                                          v363 = v171;
                                                          v361 = v273 ^ 0x699A899C;
                                                          v275 = 0;
                                                          if ( (v164 & 7) != 0 )
                                                          {
                                                            do
                                                            {
                                                              if ( v275 >= 4 )
                                                              {
                                                                v274 = __ROL4__(v274, 8);
                                                                *v170 = v274;
                                                              }
                                                              else
                                                              {
                                                                v171 = __ROL4__(v171, 8);
                                                                *v170 = v171;
                                                              }
                                                              ++v275;
                                                              ++v170;
                                                            }
                                                            while ( v275 < v172 );
                                                            v171 = v363;
                                                            v274 = v361;
                                                          }
                                                          v276 = v172 - 4;
                                                          if ( v172 - 4 <= 0 )
                                                          {
                                                            v361 = 0;
                                                            v173 = 0;
                                                            if ( v276 < 0 )
                                                            {
                                                              v171 = v171 >> (-8 * v276) << (-8 * v276);
                                                              v363 = v171;
                                                            }
                                                          }
                                                          else
                                                          {
                                                            v173 = v274 >> (8 * (4 - v276)) << (8 * (4 - v276));
                                                            v361 = v173;
                                                          }
                                                        }
                                                        else
                                                        {
                                                          v287 = 0;
                                                          v173 = 0;
                                                          v361 = 0;
                                                        }
                                                        v174 = v164 >> 3;
                                                        if ( v164 >> 3 )
                                                        {
                                                          v175 = v287;
                                                          v176 = v170 + 7;
                                                          v177 = v294;
                                                          v178 = v169 + 2;
                                                          v179 = v174;
                                                          do
                                                          {
                                                            v180 = *(v178 - 1);
                                                            v181 = *(v178 - 2);
                                                            v182 = v178[2];
                                                            v178 += 8;
                                                            v183 = *(v178 - 7) | ((*(v178 - 8) | ((v180 | (v181 << 8)) << 8)) << 8);
                                                            v184 = v183 ^ v171;
                                                            v185 = *(v178 - 3) | ((*(v178 - 4) | ((*(v178 - 5) | (v182 << 8)) << 8)) << 8);
                                                            v186 = v184 ^ v185 ^ v173 ^ 0xAC987321;
                                                            v187 = (__ROL4__(v186, 10)
                                                                  + 4991 * __ROL4__(v186 + 1419157410, 5)) ^ v184;
                                                            v188 = (43881 * __ROR4__(v187 + 133239679, 9)
                                                                  - __ROL4__(v187, 2)) ^ v186;
                                                            v189 = (24670 * (v188 - 4991) - (v188 >> 13)) ^ v187;
                                                            v190 = (2033 * __ROL4__(v189 ^ 0xAB69, 6) - __ROL4__(v189, 2)) ^ v188;
                                                            v191 = (133239679 - (v190 ^ 0xAB69605E)) ^ v189;
                                                            v192 = (43881 * (v191 ^ 0x137F)) ^ __ROR4__(v191, 6) ^ v190;
                                                            v193 = (__ROL4__(v192, 2)
                                                                  + 24670 * __ROR4__(v192 + 133239679, 15)) ^ v191;
                                                            v194 = (2033 * __ROR4__(v193 + 1419157410, 14)
                                                                  - __ROL4__(v193, 8)) ^ v192;
                                                            v195 = __ROR4__(v194, 10) ^ (4991
                                                                                       * __ROR4__(v194 ^ 0xAB69605E, 12)) ^ v193;
                                                            v196 = (v195 >> 10) ^ (43881 * (v195 ^ 0x7F1)) ^ v194;
                                                            v197 = (2033 * (__ROR4__(~v196, 5) + 24670)) ^ v195;
                                                            v198 = v196 ^ (v197 - 2033) ^ 0xAB69605E;
                                                            v199 = ((v198 >> 2)
                                                                  + 4991
                                                                  * __ROL4__(v196 ^ (v197 - 2033) ^ 0xAB6967AF, 2)) ^ v197;
                                                            v200 = (__ROL4__(v199, 7)
                                                                  + 43881 * __ROR4__(v199 - 133239679, 6)) ^ v198;
                                                            v201 = (24670 * (v200 ^ 0x137F) + __ROR4__(v200, 9)) ^ v199;
                                                            v202 = (__ROL4__(v201, 7) + 2033
                                                                                      * __ROL4__(v201 ^ 0xAB69, 5)) ^ v200;
                                                            v203 = v201 ^ v202 ^ 0xAC987321;
                                                            v204 = (4991 * (__ROR4__(v203, 3) - 43881)) ^ v202;
                                                            v205 = (24670 * __ROR4__(v204 - 133239679, 1)
                                                                  - __ROR4__(v204, 6)) ^ v203;
                                                            v206 = (__ROL4__(v205, 14)
                                                                  + 2033 * __ROL4__(v205 - 1419157410, 3)) ^ v204;
                                                            v207 = (4991 * __ROL4__(v206 - 1419157410, 15)
                                                                  - __ROR4__(v206, 14)) ^ v205;
                                                            v176 += 8;
                                                            v208 = (v207 >> 3) ^ (43881 * (v207 ^ 0x605E)) ^ v206;
                                                            v361 = v177 ^ v208;
                                                            v177 = v185;
                                                            v209 = v175 ^ __ROL4__(v208, 2) ^ (24670
                                                                                             * __ROL4__(
                                                                                                 v208 ^ 0x7F1137F,
                                                                                                 4));
                                                            v175 = v183;
                                                            v363 = v209 ^ v207;
                                                            *(v176 - 12) = v209 ^ v207;
                                                            v363 = __ROR4__(v363, 8);
                                                            *(v176 - 8) = v361;
                                                            v361 = __ROR4__(v361, 8);
                                                            *(v176 - 13) = v363;
                                                            v363 = __ROR4__(v363, 8);
                                                            *(v176 - 9) = v361;
                                                            v361 = __ROR4__(v361, 8);
                                                            *(v176 - 14) = v363;
                                                            v363 = __ROR4__(v363, 8);
                                                            *(v176 - 10) = v361;
                                                            v361 = __ROR4__(v361, 8);
                                                            *(v176 - 15) = v363;
                                                            *(v176 - 11) = v361;
                                                            v171 = __ROR4__(v363, 8);
                                                            v173 = __ROR4__(v361, 8);
                                                            v363 = v171;
                                                            v361 = v173;
                                                            --v179;
                                                          }
                                                          while ( v179 );
                                                          v162 = (int)v297;
                                                          v2 = 0;
                                                          LOBYTE(v167) = (_BYTE)v292;
                                                          v164 = v306;
                                                          v168 = v301;
                                                        }
                                                        v210 = 0LL;
                                                        if ( v164 )
                                                        {
                                                          if ( v164 >= 0x20 )
                                                          {
                                                            v211 = 0LL;
                                                            v212 = 0LL;
                                                            do
                                                            {
                                                              v211 = _mm_xor_si128(
                                                                       _mm_loadu_si128((const __m128i *)&v168[v210]),
                                                                       v211);
                                                              v213 = _mm_loadu_si128((const __m128i *)&v168[v210 + 16]);
                                                              v210 += 32LL;
                                                              v214 = _mm_xor_si128(v213, v212);
                                                              v212 = v214;
                                                            }
                                                            while ( v210 < (v164 & 0xFFFFFFFFFFFFFFE0uLL) );
                                                            v215 = _mm_xor_si128(v211, v214);
                                                            v216 = _mm_xor_si128(v215, _mm_srli_si128(v215, 8));
                                                            v217 = _mm_xor_si128(v216, _mm_srli_si128(v216, 4));
                                                            v218 = _mm_xor_si128(v217, _mm_srli_si128(v217, 2));
                                                            LOBYTE(v167) = _mm_cvtsi128_si32(
                                                                             _mm_xor_si128(
                                                                               v218,
                                                                               _mm_srli_si128(v218, 1)));
                                                          }
                                                          for ( ; v210 < v164; ++v210 )
                                                            LOBYTE(v167) = v168[v210] ^ v167;
                                                        }
                                                        if ( (unsigned __int8)v167 == *(_QWORD *)&v298[v164] )
                                                        {
                                                          v47 = v319;
                                                          v44 = (unsigned __int64)v168;
                                                          v352 = v164;
                                                          v330 = v168;
                                                          v308 = 0LL;
                                                          v295 = v164;
                                                          goto LABEL_192;
                                                        }
                                                        MemoryFree(v168);
                                                        v47 = v319;
                                                      }
                                                      v162 = -1073741823;
                                                      if ( v308 )
                                                      {
                                                        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v308);
                                                        v308 = 0LL;
                                                      }
                                                    }
                                                    else
                                                    {
                                                      v162 = -1073741811;
                                                    }
                                                  }
                                                  else
                                                  {
                                                    v162 = -1073741811;
                                                  }
                                                }
                                                else
                                                {
                                                  v162 = -1073741811;
                                                }
                                                v44 = 0LL;
LABEL_192:
                                                LastErrorValue = v162 | 0x10000000;
                                                if ( LastErrorValue >= 0 )
                                                {
                                                  if ( v295 >= 4 )
                                                  {
                                                    LODWORD(v297) = *(_DWORD *)v44;
                                                    if ( v44 + 4 < v44 )
                                                      goto LABEL_432;
                                                    if ( v295 - 4 < 4 )
                                                    {
                                                      v224 = -1073741762;
                                                      goto LABEL_223;
                                                    }
                                                    v219 = *(unsigned int *)(v44 + 4);
                                                    v220 = (const void *)(v44 + 8);
                                                    if ( v44 + 8 < v44 + 4 )
                                                      goto LABEL_432;
                                                    if ( v295 - 8 < (unsigned int)v219 )
                                                    {
                                                      v224 = -1073741762;
                                                      goto LABEL_223;
                                                    }
                                                    if ( (unsigned int)v219 >= 0xFFFFFFF8 )
                                                      goto LABEL_432;
                                                    v221 = (unsigned __int64)v220 + v219;
                                                    v222 = (unsigned int)v219;
                                                    if ( v295 + v44 >= (unsigned __int64)v220 + v219
                                                      && v295 - 8LL - v219 < 8 )
                                                    {
                                                      v288 = 0;
                                                      v223 = 0LL;
                                                      v224 = 0;
                                                      v225 = 0;
                                                      if ( v44 == -8LL )
                                                        goto LABEL_214;
                                                      v226 = (char *)(v44 + 8);
                                                      if ( v221 >= (unsigned __int64)v220 )
                                                      {
                                                        if ( (unsigned __int64)v220 < v221 )
                                                        {
                                                          v44 = v314;
                                                          while ( v226 + 4 >= v226 )
                                                          {
                                                            if ( (unsigned __int64)(v226 + 4) > v221 )
                                                              goto LABEL_430;
                                                            if ( *(_DWORD *)v226 >= 0xFFFFFFFC )
                                                            {
                                                              v224 = -1073741675;
                                                            }
                                                            else
                                                            {
                                                              v44 = (unsigned int)(*(_DWORD *)v226 + 4);
                                                              v314 = *(_DWORD *)v226 + 4;
                                                              v224 = 0;
                                                            }
                                                            if ( v224 < 0 )
                                                              goto LABEL_223;
                                                            v227 = &v226[(unsigned int)v44];
                                                            if ( v227 < v226 )
                                                              goto LABEL_432;
                                                            v226 += (unsigned int)v44;
                                                            v224 = 0;
                                                            if ( (unsigned __int64)v227 > v221 )
                                                              goto LABEL_430;
                                                            v288 = ++v225;
                                                            if ( (unsigned __int64)v227 >= v221 )
                                                              goto LABEL_213;
                                                          }
                                                          goto LABEL_432;
                                                        }
LABEL_213:
                                                        if ( v226 == (char *)v221 )
                                                        {
LABEL_214:
                                                          if ( (_DWORD)v219 )
                                                          {
                                                            v223 = RtlAllocateHeap(
                                                                     NtCurrentPeb()->ProcessHeap,
                                                                     8u,
                                                                     (unsigned int)v219);
                                                            if ( !v223 )
                                                            {
                                                              v224 = -1073741801;
LABEL_220:
                                                              if ( v224 >= 0 && (_DWORD)v297 != (_DWORD)v299 )
                                                                v224 = -1073741762;
                                                              goto LABEL_223;
                                                            }
                                                            v224 = 0;
                                                            v222 = v219;
                                                          }
                                                          if ( v220 )
                                                            memcpy_0(v223, v220, v222);
                                                          v299 = __PAIR64__(v219, v288);
                                                          v300 = v223;
                                                          goto LABEL_220;
                                                        }
LABEL_430:
                                                        v224 = -1073741811;
LABEL_223:
                                                        LastErrorValue = v224 | 0x10000000;
                                                        goto LABEL_224;
                                                      }
LABEL_432:
                                                      v224 = -1073741675;
                                                      goto LABEL_223;
                                                    }
                                                  }
                                                  v224 = -1073741762;
                                                  goto LABEL_223;
                                                }
LABEL_224:
                                                if ( v327 )
                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v327);
                                                v228 = v310;
                                                if ( v310 )
                                                {
                                                  v229 = (void *)*((_QWORD *)v310 + 1);
                                                  if ( v229 )
                                                  {
                                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v229);
                                                    *((_QWORD *)v310 + 1) = 0LL;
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
                                                  v310 = 0LL;
                                                }
                                                if ( v328 )
                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v328);
                                                if ( v329 )
                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v329);
                                                if ( v47 )
                                                {
                                                  v232 = (void *)*((_QWORD *)v47 + 1);
                                                  if ( v232 )
                                                  {
                                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v232);
                                                    *((_QWORD *)v47 + 1) = 0LL;
                                                  }
                                                  v233 = (void *)*((_QWORD *)v47 + 3);
                                                  if ( v233 )
                                                  {
                                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v233);
                                                    *((_QWORD *)v47 + 3) = 0LL;
                                                  }
                                                  v234 = (void *)*((_QWORD *)v47 + 5);
                                                  if ( v234 )
                                                  {
                                                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v234);
                                                    *((_QWORD *)v47 + 5) = 0LL;
                                                  }
                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v47);
                                                }
                                                if ( v330 )
                                                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v330);
                                                v23 = LastErrorValue;
                                                if ( LastErrorValue < 0 )
                                                  goto LABEL_272;
                                                if ( (_DWORD)v299 != 2 )
                                                  goto LABEL_433;
                                                if ( !v300 )
                                                {
                                                  v23 = -1073741811;
                                                  goto LABEL_256;
                                                }
                                                v235 = *(_DWORD *)v300;
                                                v236 = (char *)v300 + 4;
                                                if ( (char *)v300 + 4 < v300 )
                                                {
                                                  v23 = -1073741675;
                                                  goto LABEL_256;
                                                }
                                                v339 = *(_DWORD *)v300;
                                                v23 = 0;
                                                if ( !v235 )
                                                  v236 = 0LL;
                                                v360 = v236;
                                                if ( v235 == 8 )
                                                {
                                                  v353 = *v236;
LABEL_256:
                                                  if ( v23 < 0 )
                                                    goto LABEL_272;
                                                  if ( v318 == v353 )
                                                  {
                                                    if ( !v300 )
                                                    {
                                                      v23 = -1073741811;
LABEL_270:
                                                      if ( v23 >= 0 )
                                                        v365 = v316;
                                                      goto LABEL_272;
                                                    }
                                                    v237 = v300;
                                                    v292 = v300;
                                                    do
                                                    {
                                                      v23 = RtlULongLongAdd(v237, 4LL, &v292, v44);
                                                      if ( v23 < 0 )
                                                        goto LABEL_439;
                                                      v23 = RtlULongLongAdd(v292, v239, &v292, v238);
                                                      if ( v23 < 0 )
                                                        goto LABEL_439;
                                                      v237 = v292;
                                                    }
                                                    while ( v240 == -1 );
                                                    v23 = RtlULongLongAdd(v292, 4LL, &v292, v44);
                                                    if ( v23 < 0 )
                                                    {
LABEL_439:
                                                      v241 = v315;
                                                      v242 = v354;
                                                      goto LABEL_267;
                                                    }
                                                    v315 = v241;
                                                    if ( v241 )
                                                      v242 = v292;
                                                    else
                                                      v242 = 0LL;
                                                    v354 = v242;
LABEL_267:
                                                    if ( v23 < 0 )
                                                      goto LABEL_272;
                                                    if ( v241 == 4 )
                                                    {
                                                      v316 = *v242;
                                                      goto LABEL_270;
                                                    }
                                                    v23 = -1073741789;
LABEL_272:
                                                    v13 = v289;
                                                    v14 = v290;
                                                    v15 = 0;
                                                    goto LABEL_273;
                                                  }
LABEL_433:
                                                  v23 = -1073425151;
                                                  goto LABEL_272;
                                                }
                                                v13 = v289;
                                                v23 = -1073741789;
                                                v14 = v290;
                                                v15 = 0;
LABEL_273:
                                                v11 = 1;
                                                goto LABEL_274;
                                              }
                                              goto LABEL_374;
                                            }
                                          }
                                          else
                                          {
                                            LastErrorValue = NtCurrentTeb()->LastErrorValue;
                                            v263 = LastErrorValue < 0;
                                            if ( LastErrorValue <= 0 )
                                              goto LABEL_370;
                                          }
                                          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
                                          v263 = LastErrorValue < 0;
                                          goto LABEL_370;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              v125 = -1073741675;
                              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v118);
                              v44 = v282;
                            }
                            else
                            {
                              v44 = v282;
                              v125 = -1073741801;
                            }
                          }
                          v126 = 0;
                          v124 = 0LL;
                          goto LABEL_108;
                        }
                      }
                      v50 = -1073741675;
                      goto LABEL_70;
                    }
                    v23 = -1073741789;
                  }
                }
              }
            }
            else
            {
              v23 = -1073741801;
            }
          }
        }
      }
    }
LABEL_442:
    v13 = v17;
    v15 = 0;
    goto LABEL_273;
  }
  v23 = -1073741801;
LABEL_274:
  if ( v284 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v284);
  v299 = 0LL;
  if ( v300 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v300);
    v300 = 0LL;
  }
  if ( v13 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( v23 >= 0 )
  {
    v243 = v365;
LABEL_284:
    v305 = v243;
    goto LABEL_285;
  }
  if ( v23 == -1073425151 || v23 == -805306306 )
  {
    v243 = 1;
    goto LABEL_284;
  }
  v243 = v305;
  v15 = v23;
LABEL_285:
  v244 = v15;
  if ( v15 >= 0 )
  {
    if ( v243 != 2 )
      v11 = 0;
    *v355 = v11;
    goto LABEL_289;
  }
LABEL_303:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3DF,
    (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
    (const char *)v244,
    dwCreationDispositiona);
  v2 = v244;
LABEL_289:
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
LABEL_291:
  if ( lpFileName )
    Common::GlobalHeap::Free((PVOID)lpFileName);
  return v2;
}
