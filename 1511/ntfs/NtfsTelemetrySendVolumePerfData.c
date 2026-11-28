/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1C0098468
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1)
{
  _UNKNOWN **v1; // rax
  __int64 v2; // rdi
  __int32 v3; // eax
  _QWORD *v4; // r13
  __int64 v5; // r12
  const void *v6; // rdx
  _QWORD *v7; // r15
  const void *v8; // rdx
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG UnbiasedInterruptTime; // r8
  ULONGLONG v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  PVOID v15; // r14
  PVOID v16; // rsi
  unsigned int v17; // ebx
  unsigned int v18; // r11d
  __int64 v19; // rsi
  unsigned int v20; // r8d
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  unsigned int v24; // r14d
  unsigned int v25; // ebx
  char *v26; // rdi
  _QWORD *v27; // r9
  _QWORD *v28; // r11
  __int64 v29; // r15
  _QWORD *v30; // r13
  char *v31; // r11
  char *v32; // r12
  __int64 v33; // r10
  __int64 v34; // r12
  unsigned int v35; // r8d
  __int64 v36; // rdx
  _QWORD *v37; // rcx
  __int64 v38; // r10
  __int64 v39; // r9
  __int64 v40; // rbx
  int v41; // r15d
  unsigned int v42; // esi
  char *v43; // rdi
  char *v44; // r10
  char *v45; // r13
  _QWORD *v46; // r9
  __int64 v47; // r11
  __int64 v48; // r8
  __int64 v49; // r8
  _QWORD *v50; // rdx
  const GUID *v51; // r9
  const GUID *v52; // r8
  const GUID *v53; // r9
  __int32 v55; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int pActivityId; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 pActivityId_4; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v58; // [rsp+44h] [rbp-C4h] BYREF
  __int16 v59; // [rsp+48h] [rbp-C0h] BYREF
  __int16 v60; // [rsp+4Ch] [rbp-BCh] BYREF
  int v61; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v62; // [rsp+54h] [rbp-B4h] BYREF
  BOOL v63; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v64; // [rsp+5Ch] [rbp-ACh] BYREF
  int v65; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v66; // [rsp+64h] [rbp-A4h] BYREF
  __int16 v67; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v68; // [rsp+6Ch] [rbp-9Ch] BYREF
  __int16 v69; // [rsp+70h] [rbp-98h] BYREF
  __int16 v70; // [rsp+74h] [rbp-94h] BYREF
  __int16 v71; // [rsp+78h] [rbp-90h] BYREF
  __int16 v72; // [rsp+7Ch] [rbp-8Ch] BYREF
  __int16 v73; // [rsp+80h] [rbp-88h] BYREF
  __int16 v74; // [rsp+84h] [rbp-84h] BYREF
  __int16 v75; // [rsp+88h] [rbp-80h] BYREF
  __int16 v76; // [rsp+8Ch] [rbp-7Ch] BYREF
  void *Src; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v78; // [rsp+98h] [rbp-70h] BYREF
  _QWORD *v79; // [rsp+A0h] [rbp-68h]
  __int64 v80; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD *v81; // [rsp+B0h] [rbp-58h]
  __int64 v82; // [rsp+B8h] [rbp-50h] BYREF
  char *v83; // [rsp+C0h] [rbp-48h]
  char *v84; // [rsp+C8h] [rbp-40h]
  _QWORD *v85; // [rsp+D0h] [rbp-38h] BYREF
  int v86; // [rsp+D8h] [rbp-30h] BYREF
  int v87; // [rsp+DCh] [rbp-2Ch] BYREF
  int v88; // [rsp+E0h] [rbp-28h] BYREF
  __int32 v89; // [rsp+E4h] [rbp-24h] BYREF
  int v90; // [rsp+E8h] [rbp-20h] BYREF
  int v91; // [rsp+ECh] [rbp-1Ch] BYREF
  __int64 v92; // [rsp+F0h] [rbp-18h] BYREF
  int v93; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v94; // [rsp+100h] [rbp-8h]
  __int64 v95; // [rsp+108h] [rbp+0h] BYREF
  LARGE_INTEGER v96; // [rsp+110h] [rbp+8h] BYREF
  LARGE_INTEGER v97; // [rsp+118h] [rbp+10h] BYREF
  __int64 v98; // [rsp+120h] [rbp+18h] BYREF
  LARGE_INTEGER v99; // [rsp+128h] [rbp+20h] BYREF
  __int64 v100; // [rsp+130h] [rbp+28h] BYREF
  __int64 v101; // [rsp+138h] [rbp+30h] BYREF
  char pData[32]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v103; // [rsp+168h] [rbp+60h]
  __int64 v104; // [rsp+170h] [rbp+68h]
  int *v105; // [rsp+178h] [rbp+70h]
  __int64 v106; // [rsp+180h] [rbp+78h]
  __int64 v107; // [rsp+188h] [rbp+80h]
  __int64 v108; // [rsp+190h] [rbp+88h]
  __int64 v109; // [rsp+198h] [rbp+90h]
  __int64 v110; // [rsp+1A0h] [rbp+98h]
  int *v111; // [rsp+1A8h] [rbp+A0h]
  __int64 v112; // [rsp+1B0h] [rbp+A8h]
  int *v113; // [rsp+1B8h] [rbp+B0h]
  __int64 v114; // [rsp+1C0h] [rbp+B8h]
  int *v115; // [rsp+1C8h] [rbp+C0h]
  __int64 v116; // [rsp+1D0h] [rbp+C8h]
  __int64 *v117; // [rsp+1D8h] [rbp+D0h]
  __int64 v118; // [rsp+1E0h] [rbp+D8h]
  __int16 *v119; // [rsp+1E8h] [rbp+E0h]
  __int64 v120; // [rsp+1F0h] [rbp+E8h]
  __int64 v121; // [rsp+1F8h] [rbp+F0h]
  int v122; // [rsp+200h] [rbp+F8h]
  int v123; // [rsp+204h] [rbp+FCh]
  __int16 *v124; // [rsp+208h] [rbp+100h]
  __int64 v125; // [rsp+210h] [rbp+108h]
  __int64 v126; // [rsp+218h] [rbp+110h]
  int v127; // [rsp+220h] [rbp+118h]
  int v128; // [rsp+224h] [rbp+11Ch]
  __int16 *v129; // [rsp+228h] [rbp+120h]
  __int64 v130; // [rsp+230h] [rbp+128h]
  __int64 v131; // [rsp+238h] [rbp+130h]
  int v132; // [rsp+240h] [rbp+138h]
  int v133; // [rsp+244h] [rbp+13Ch]
  __int16 *v134; // [rsp+248h] [rbp+140h]
  __int64 v135; // [rsp+250h] [rbp+148h]
  __int64 v136; // [rsp+258h] [rbp+150h]
  int v137; // [rsp+260h] [rbp+158h]
  int v138; // [rsp+264h] [rbp+15Ch]
  LARGE_INTEGER *v139; // [rsp+268h] [rbp+160h]
  __int64 v140; // [rsp+270h] [rbp+168h]
  __int64 *v141; // [rsp+278h] [rbp+170h]
  __int64 v142; // [rsp+280h] [rbp+178h]
  __int32 *v143; // [rsp+288h] [rbp+180h]
  __int64 v144; // [rsp+290h] [rbp+188h]
  __int16 *v145; // [rsp+298h] [rbp+190h]
  __int64 v146; // [rsp+2A0h] [rbp+198h]
  _DWORD *v147; // [rsp+2A8h] [rbp+1A0h]
  int v148; // [rsp+2B0h] [rbp+1A8h]
  int v149; // [rsp+2B4h] [rbp+1ACh]
  __int16 *v150; // [rsp+2B8h] [rbp+1B0h]
  __int64 v151; // [rsp+2C0h] [rbp+1B8h]
  char *v152; // [rsp+2C8h] [rbp+1C0h]
  int v153; // [rsp+2D0h] [rbp+1C8h]
  int v154; // [rsp+2D4h] [rbp+1CCh]
  __int16 *v155; // [rsp+2D8h] [rbp+1D0h]
  __int64 v156; // [rsp+2E0h] [rbp+1D8h]
  char *v157; // [rsp+2E8h] [rbp+1E0h]
  int v158; // [rsp+2F0h] [rbp+1E8h]
  int v159; // [rsp+2F4h] [rbp+1ECh]
  __int16 *v160; // [rsp+2F8h] [rbp+1F0h]
  __int64 v161; // [rsp+300h] [rbp+1F8h]
  _QWORD *v162; // [rsp+308h] [rbp+200h]
  int v163; // [rsp+310h] [rbp+208h]
  int v164; // [rsp+314h] [rbp+20Ch]
  __int16 *v165; // [rsp+318h] [rbp+210h]
  __int64 v166; // [rsp+320h] [rbp+218h]
  PVOID v167; // [rsp+328h] [rbp+220h]
  int v168; // [rsp+330h] [rbp+228h]
  int v169; // [rsp+334h] [rbp+22Ch]
  char v170[32]; // [rsp+338h] [rbp+230h] BYREF
  __int64 v171; // [rsp+358h] [rbp+250h]
  __int64 v172; // [rsp+360h] [rbp+258h]
  __int64 *v173; // [rsp+368h] [rbp+260h]
  __int64 v174; // [rsp+370h] [rbp+268h]
  __int64 v175; // [rsp+378h] [rbp+270h]
  __int64 v176; // [rsp+380h] [rbp+278h]
  __int64 v177; // [rsp+388h] [rbp+280h]
  __int64 v178; // [rsp+390h] [rbp+288h]
  PVOID *v179; // [rsp+398h] [rbp+290h]
  __int64 v180; // [rsp+3A0h] [rbp+298h]
  __int64 *v181; // [rsp+3A8h] [rbp+2A0h]
  __int64 v182; // [rsp+3B0h] [rbp+2A8h]
  __int16 *p_pActivityId_4; // [rsp+3B8h] [rbp+2B0h]
  __int64 v184; // [rsp+3C0h] [rbp+2B8h]
  __int64 v185; // [rsp+3C8h] [rbp+2C0h]
  int v186; // [rsp+3D0h] [rbp+2C8h]
  int v187; // [rsp+3D4h] [rbp+2CCh]
  __int16 *v188; // [rsp+3D8h] [rbp+2D0h]
  __int64 v189; // [rsp+3E0h] [rbp+2D8h]
  __int64 v190; // [rsp+3E8h] [rbp+2E0h]
  int v191; // [rsp+3F0h] [rbp+2E8h]
  int v192; // [rsp+3F4h] [rbp+2ECh]
  LARGE_INTEGER *v193; // [rsp+3F8h] [rbp+2F0h]
  __int64 v194; // [rsp+400h] [rbp+2F8h]
  __int64 *v195; // [rsp+408h] [rbp+300h]
  __int64 v196; // [rsp+410h] [rbp+308h]
  void **p_Src; // [rsp+418h] [rbp+310h]
  __int64 v198; // [rsp+420h] [rbp+318h]
  __int16 *v199; // [rsp+428h] [rbp+320h]
  __int64 v200; // [rsp+430h] [rbp+328h]
  char *v201; // [rsp+438h] [rbp+330h]
  int v202; // [rsp+440h] [rbp+338h]
  int v203; // [rsp+444h] [rbp+33Ch]
  int *v204; // [rsp+448h] [rbp+340h]
  __int64 v205; // [rsp+450h] [rbp+348h]
  char *v206; // [rsp+458h] [rbp+350h]
  int v207; // [rsp+460h] [rbp+358h]
  int v208; // [rsp+464h] [rbp+35Ch]
  BOOL *v209; // [rsp+468h] [rbp+360h]
  __int64 v210; // [rsp+470h] [rbp+368h]
  char *v211; // [rsp+478h] [rbp+370h]
  int v212; // [rsp+480h] [rbp+378h]
  int v213; // [rsp+484h] [rbp+37Ch]
  int *v214; // [rsp+488h] [rbp+380h]
  __int64 v215; // [rsp+490h] [rbp+388h]
  char *v216; // [rsp+498h] [rbp+390h]
  int v217; // [rsp+4A0h] [rbp+398h]
  int v218; // [rsp+4A4h] [rbp+39Ch]
  __int32 *v219; // [rsp+4A8h] [rbp+3A0h]
  __int64 v220; // [rsp+4B0h] [rbp+3A8h]
  PVOID v221; // [rsp+4B8h] [rbp+3B0h]
  int v222; // [rsp+4C0h] [rbp+3B8h]
  int v223; // [rsp+4C4h] [rbp+3BCh]
  char v224[32]; // [rsp+4C8h] [rbp+3C0h] BYREF
  __int64 v225; // [rsp+4E8h] [rbp+3E0h]
  __int64 v226; // [rsp+4F0h] [rbp+3E8h]
  int *v227; // [rsp+4F8h] [rbp+3F0h]
  __int64 v228; // [rsp+500h] [rbp+3F8h]
  __int64 v229; // [rsp+508h] [rbp+400h]
  __int64 v230; // [rsp+510h] [rbp+408h]
  __int64 v231; // [rsp+518h] [rbp+410h]
  __int64 v232; // [rsp+520h] [rbp+418h]
  int *v233; // [rsp+528h] [rbp+420h]
  __int64 v234; // [rsp+530h] [rbp+428h]
  PVOID *v235; // [rsp+538h] [rbp+430h]
  __int64 v236; // [rsp+540h] [rbp+438h]
  __int16 *v237; // [rsp+548h] [rbp+440h]
  __int64 v238; // [rsp+550h] [rbp+448h]
  __int64 v239; // [rsp+558h] [rbp+450h]
  int v240; // [rsp+560h] [rbp+458h]
  int v241; // [rsp+564h] [rbp+45Ch]
  __int16 *v242; // [rsp+568h] [rbp+460h]
  __int64 v243; // [rsp+570h] [rbp+468h]
  __int64 v244; // [rsp+578h] [rbp+470h]
  int v245; // [rsp+580h] [rbp+478h]
  int v246; // [rsp+584h] [rbp+47Ch]
  LARGE_INTEGER *v247; // [rsp+588h] [rbp+480h]
  __int64 v248; // [rsp+590h] [rbp+488h]
  __int64 *v249; // [rsp+598h] [rbp+490h]
  __int64 v250; // [rsp+5A0h] [rbp+498h]
  __int64 *v251; // [rsp+5A8h] [rbp+4A0h]
  __int64 v252; // [rsp+5B0h] [rbp+4A8h]
  __int16 *v253; // [rsp+5B8h] [rbp+4B0h]
  __int64 v254; // [rsp+5C0h] [rbp+4B8h]
  _DWORD *v255; // [rsp+5C8h] [rbp+4C0h]
  int v256; // [rsp+5D0h] [rbp+4C8h]
  int v257; // [rsp+5D4h] [rbp+4CCh]
  __int16 *v258; // [rsp+5D8h] [rbp+4D0h]
  __int64 v259; // [rsp+5E0h] [rbp+4D8h]
  char *v260; // [rsp+5E8h] [rbp+4E0h]
  int v261; // [rsp+5F0h] [rbp+4E8h]
  int v262; // [rsp+5F4h] [rbp+4ECh]
  __int16 *v263; // [rsp+5F8h] [rbp+4F0h]
  __int64 v264; // [rsp+600h] [rbp+4F8h]
  char *v265; // [rsp+608h] [rbp+500h]
  int v266; // [rsp+610h] [rbp+508h]
  int v267; // [rsp+614h] [rbp+50Ch]
  unsigned int *p_pActivityId; // [rsp+618h] [rbp+510h]
  __int64 v269; // [rsp+620h] [rbp+518h]
  _QWORD *v270; // [rsp+628h] [rbp+520h]
  int v271; // [rsp+630h] [rbp+528h]
  int v272; // [rsp+634h] [rbp+52Ch]
  _UNKNOWN *retaddr; // [rsp+670h] [rbp+568h] BYREF

  v1 = &retaddr;
  v94 = a1;
  v2 = a1;
  if ( ::Src && *(_QWORD *)(a1 + 8424) )
  {
    v3 = _InterlockedExchange(&TelemetryGlobalPerfContext, 0);
    v4 = ::Src;
    v5 = *(_QWORD *)(a1 + 8432);
    v6 = *(const void **)(a1 + 8424);
    v55 = v3;
    v85 = ::Src;
    memmove(::Src, v6, (unsigned int)Size);
    v7 = qword_1C0073738;
    v8 = *(const void **)(v2 + 8440);
    v92 = *(_QWORD *)(v2 + 8448);
    Src = qword_1C0073738;
    memmove(qword_1C0073738, v8, (unsigned int)dword_1C00736C4);
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v11 = UnbiasedInterruptTime - *(_QWORD *)(v2 + 8464);
    v12 = 1000000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v2 + 8456)) / NtfsPerformanceFrequency.QuadPart;
    *(LARGE_INTEGER *)(v2 + 8456) = PerformanceCounter;
    v80 = v12;
    *(_QWORD *)(v2 + 8464) = UnbiasedInterruptTime;
    v13 = v11 / 0xA;
    if ( v12 > (__int64)(v11 / 0xA) )
      v14 = v12 - v13;
    else
      v14 = v13 - v12;
    v15 = qword_1C0073750;
    v79 = qword_1C0073750;
    v16 = qword_1C0073748;
    v83 = (char *)qword_1C0073740;
    v63 = v14 > v12 / 10;
    v84 = (char *)qword_1C0073748;
    v17 = 8 * dword_1C0073718;
    memset(qword_1C0073740, 0, (unsigned int)(8 * dword_1C0073718));
    memset(v16, 0, v17);
    memset(v15, 0, v17);
    v81 = qword_1C0073760;
    memset(qword_1C0073760, 0, 4LL * (unsigned int)dword_1C0073718);
    v78 = qword_1C0073758;
    memset(qword_1C0073758, 0, 8LL * (unsigned int)dword_1C007368C);
    v18 = NtfsNumberProcessors;
    v19 = (unsigned int)dword_1C00736D4;
    v20 = 1;
    v65 = NtfsNumberProcessors;
    if ( (unsigned int)NtfsNumberProcessors > 1 )
    {
      do
      {
        if ( (_DWORD)v19 )
        {
          v21 = v4 + 1;
          v22 = v20 * (unsigned int)dword_1C0073708;
          v23 = v19;
          do
          {
            *(v21 - 1) += *(_QWORD *)((char *)v21 + v22 - 8);
            *v21 += *(_QWORD *)((char *)v21 + v22);
            v21[1] += *(_QWORD *)((char *)v21 + v22 + 8);
            v21 += 3;
            --v23;
          }
          while ( v23 );
        }
        ++v20;
      }
      while ( v20 < v18 );
      v7 = Src;
    }
    v82 = 0LL;
    v24 = 0;
    v25 = 0;
    if ( (_DWORD)v19 )
    {
      v26 = v84;
      v27 = (_QWORD *)(v5 + 8);
      v28 = v4;
      v29 = 0LL;
      v30 = v79;
      v31 = (char *)v28 - v5;
      v32 = v83;
      do
      {
        v33 = *(_QWORD *)((char *)v27 + (_QWORD)v31 - 8) - *(v27 - 1);
        if ( v33 > 0 )
        {
          v48 = v24;
          v29 += v33;
          *(_QWORD *)&v32[8 * v24] = v33;
          *(_QWORD *)&v26[8 * v24] = *(_QWORD *)((char *)v27 + (_QWORD)v31) - *v27;
          v30[v24++] = 1000000LL
                     * (*(_QWORD *)((char *)v27 + (_QWORD)v31 + 8) - v27[1])
                     / NtfsPerformanceFrequency.QuadPart;
          v81[v48] = v25;
        }
        ++v25;
        v27 += 3;
      }
      while ( v25 < (unsigned int)v19 );
      v2 = v94;
      v4 = v85;
      v18 = v65;
      v82 = v29;
      v7 = Src;
    }
    v34 = (unsigned int)dword_1C007368C;
    v35 = 1;
    for ( pActivityId = v24; v35 < v18; ++v35 )
    {
      if ( (_DWORD)v34 )
      {
        v36 = v35 * (unsigned int)dword_1C00736C0;
        v37 = v7;
        v38 = v34;
        do
        {
          v39 = 4LL;
          do
          {
            *v37 += *(_QWORD *)((char *)v37 + v36);
            ++v37;
            --v39;
          }
          while ( v39 );
          --v38;
        }
        while ( v38 );
      }
    }
    v40 = 0LL;
    v41 = 0;
    v42 = 0;
    if ( (_DWORD)v34 )
    {
      v43 = v83;
      v44 = (char *)Src - v92;
      v45 = v84;
      v46 = (_QWORD *)(v92 + 8);
      do
      {
        v47 = *(_QWORD *)((char *)v46 + (_QWORD)v44 - 8) - *(v46 - 1);
        if ( v47 > 0 )
        {
          v49 = v24;
          v40 += v47;
          *(_QWORD *)&v43[8 * v24] = v47;
          *(_QWORD *)&v45[8 * v24] = *(_QWORD *)((char *)v46 + (_QWORD)v44) - *v46;
          v50 = v78;
          v79[v24] = 1000000LL
                   * (*(_QWORD *)((char *)v46 + (_QWORD)v44 + 8) - v46[1])
                   / NtfsPerformanceFrequency.QuadPart;
          v50[v41] = *(_QWORD *)((char *)v46 + (_QWORD)v44 + 16) - v46[2];
          ++v24;
          ++v41;
          v81[v49] = v42;
        }
        ++v42;
        v46 += 4;
      }
      while ( v42 < (unsigned int)v34 );
      v2 = v94;
      v4 = v85;
    }
    memmove(*(void **)(v2 + 8432), v4, (unsigned int)dword_1C0073708);
    LOBYTE(v1) = (unsigned __int8)memmove(*(void **)(v2 + 8448), Src, (unsigned int)dword_1C00736C0);
    if ( !v63 )
    {
      LOBYTE(v1) = v82;
      if ( v82 > qword_1C0073710 )
      {
        if ( v40 <= qword_1C00736C8 )
        {
          if ( dword_1C0073040 > 5u )
          {
            LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x200000000000uLL);
            if ( (_BYTE)v1 )
            {
              v93 = *(_DWORD *)(v2 + 8496);
              v99 = NtfsPerformanceFrequency;
              v100 = v80;
              LODWORD(v80) = v55;
              v225 = v2 + 7800;
              v227 = &v93;
              v229 = v2 + 8472;
              v231 = v2 + 8488;
              v233 = &v87;
              v235 = (PVOID *)&v78;
              v237 = &v71;
              v239 = qword_1C00736F0;
              v240 = 8 * (unsigned __int16)dword_1C00736E4;
              v242 = &v66;
              v244 = qword_1C0073700;
              v245 = 8 * (unsigned __int16)dword_1C00736E8;
              v247 = &v99;
              v249 = &v100;
              v251 = &v80;
              v253 = &v74;
              v255 = v81;
              v71 = dword_1C00736E4;
              v87 = 18;
              v256 = 4 * (unsigned __int16)pActivityId;
              v258 = &v68;
              v260 = v83;
              LODWORD(v78) = 2;
              v66 = dword_1C00736E8;
              v74 = pActivityId;
              v68 = pActivityId;
              v76 = pActivityId;
              v226 = 16LL;
              v228 = 4LL;
              v230 = 16LL;
              v232 = 8LL;
              v234 = 4LL;
              v236 = 4LL;
              v238 = 2LL;
              v241 = 0;
              v243 = 2LL;
              v246 = 0;
              v248 = 8LL;
              v250 = 8LL;
              v252 = 4LL;
              v254 = 2LL;
              v257 = 0;
              v259 = 2LL;
              v261 = 8 * (unsigned __int16)pActivityId;
              v263 = &v76;
              v265 = v84;
              p_pActivityId = &pActivityId;
              v270 = v79;
              v262 = 0;
              v264 = 2LL;
              v266 = v261;
              v267 = 0;
              v269 = 2LL;
              v271 = v261;
              v272 = 0;
              LOBYTE(v1) = TlgWrite(
                             (TraceLoggingHProvider)&dword_1C0073040,
                             &unk_1C0052A5B,
                             (LPCGUID)pActivityId,
                             v51,
                             0x17u,
                             (EVENT_DATA_DESCRIPTOR *)v224);
            }
          }
        }
        else if ( dword_1C0073040 > 5u )
        {
          LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x200000000000uLL);
          if ( (_BYTE)v1 )
          {
            v90 = *(_DWORD *)(v2 + 8496);
            v95 = pActivityId;
            v97 = NtfsPerformanceFrequency;
            v101 = v80;
            v89 = v55;
            v103 = v2 + 7800;
            v105 = &v90;
            v107 = v2 + 8472;
            v109 = v2 + 8488;
            v111 = &v88;
            v113 = &v86;
            v115 = &v91;
            v117 = &v95;
            v119 = &v69;
            v121 = qword_1C00736F0;
            v122 = 8 * (unsigned __int16)dword_1C00736E4;
            v124 = &v70;
            v126 = qword_1C0073700;
            v127 = 8 * (unsigned __int16)dword_1C00736E8;
            v129 = &v67;
            v131 = qword_1C00736A8;
            v132 = 8 * (unsigned __int16)word_1C007369C;
            v134 = &v73;
            v88 = 18;
            v86 = 2;
            v91 = 2;
            v69 = dword_1C00736E4;
            v70 = dword_1C00736E8;
            v67 = word_1C007369C;
            v73 = word_1C00736A0;
            v60 = v24;
            v72 = v24;
            v62 = v24;
            v75 = v24;
            v64 = v41;
            v104 = 16LL;
            v106 = 4LL;
            v108 = 16LL;
            v110 = 8LL;
            v112 = 4LL;
            v114 = 4LL;
            v116 = 4LL;
            v118 = 8LL;
            v120 = 2LL;
            v123 = 0;
            v125 = 2LL;
            v128 = 0;
            v130 = 2LL;
            v133 = 0;
            v135 = 2LL;
            v136 = qword_1C00736B8;
            v137 = 8 * (unsigned __int16)word_1C00736A0;
            v139 = &v97;
            v141 = &v101;
            v143 = &v89;
            v145 = &v60;
            v147 = v81;
            v138 = 0;
            v148 = 4 * (unsigned __int16)v24;
            v150 = &v72;
            v152 = v83;
            v155 = &v62;
            v157 = v84;
            v160 = &v75;
            v162 = v79;
            v165 = &v64;
            v167 = v78;
            v168 = 8 * (unsigned __int16)v41;
            v140 = 8LL;
            v142 = 8LL;
            v144 = 4LL;
            v146 = 2LL;
            v149 = 0;
            v151 = 2LL;
            v153 = 8 * (unsigned __int16)v24;
            v154 = 0;
            v156 = 2LL;
            v158 = v153;
            v159 = 0;
            v161 = 2LL;
            v163 = v153;
            v164 = 0;
            v166 = 2LL;
            v169 = 0;
            LOBYTE(v1) = TlgWrite(
                           (TraceLoggingHProvider)&dword_1C0073040,
                           &unk_1C0052B91,
                           (LPCGUID)(unsigned __int16)word_1C007369C,
                           (LPCGUID)(unsigned __int16)word_1C00736A0,
                           0x1Fu,
                           (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
      else if ( v40 > qword_1C00736C8 && dword_1C0073040 > 5u )
      {
        LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x200000000000uLL);
        if ( (_BYTE)v1 )
        {
          LODWORD(v92) = *(_DWORD *)(v2 + 8496);
          v96 = NtfsPerformanceFrequency;
          v98 = v80;
          LODWORD(Src) = v55;
          v171 = v2 + 7800;
          v173 = &v92;
          v175 = v2 + 8472;
          v177 = v2 + 8488;
          v179 = (PVOID *)&v85;
          v181 = &v82;
          p_pActivityId_4 = &pActivityId_4;
          v185 = qword_1C00736A8;
          v186 = 8 * (unsigned __int16)word_1C007369C;
          v188 = &v58;
          v190 = qword_1C00736B8;
          v191 = 8 * (unsigned __int16)word_1C00736A0;
          v193 = &v96;
          v195 = &v98;
          p_Src = &Src;
          v199 = &v59;
          v58 = word_1C00736A0;
          pActivityId_4 = word_1C007369C;
          LODWORD(v85) = 2;
          LODWORD(v82) = 2;
          v201 = (char *)&v81[pActivityId];
          v202 = 4 * (unsigned __int16)v41;
          v204 = &v61;
          v59 = v41;
          LOWORD(v61) = v41;
          LOWORD(v63) = v41;
          LOWORD(v65) = v41;
          LOWORD(v55) = v41;
          v172 = 16LL;
          v174 = 4LL;
          v176 = 16LL;
          v178 = 8LL;
          v180 = 4LL;
          v182 = 4LL;
          v184 = 2LL;
          v187 = 0;
          v189 = 2LL;
          v192 = 0;
          v194 = 8LL;
          v196 = 8LL;
          v198 = 4LL;
          v200 = 2LL;
          v203 = 0;
          v205 = 2LL;
          v206 = &v83[8 * pActivityId];
          v209 = &v63;
          v207 = 8 * (unsigned __int16)v41;
          v208 = 0;
          v210 = 2LL;
          v212 = v207;
          v211 = &v84[8 * pActivityId];
          v214 = &v65;
          v213 = 0;
          v215 = 2LL;
          v217 = v207;
          v218 = 0;
          v216 = (char *)&v79[pActivityId];
          v219 = &v55;
          v221 = v78;
          v220 = 2LL;
          v222 = v207;
          v223 = 0;
          LOBYTE(v1) = TlgWrite(
                         (TraceLoggingHProvider)&dword_1C0073040,
                         &unk_1C0052921,
                         v52,
                         v53,
                         0x19u,
                         (EVENT_DATA_DESCRIPTOR *)v170);
        }
      }
    }
  }
  return (char)v1;
}
