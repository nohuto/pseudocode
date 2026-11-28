/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C010A2F4
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C0141690 (NtfsTelemetryVolumeInfoWorkItem.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  unsigned int v31; // r9d
  int v32; // r10d
  int v33; // ecx
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // rax
  const GUID *v37; // r9
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // r12
  __int64 v41; // rdx
  char v42; // [rsp+30h] [rbp-6E8h]
  __int64 v43; // [rsp+38h] [rbp-6E0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-6D8h] BYREF
  __int64 v45; // [rsp+48h] [rbp-6D0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-6C8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-6C0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-6B8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-6B0h] BYREF
  __int64 v50; // [rsp+70h] [rbp-6A8h] BYREF
  __int64 v51; // [rsp+78h] [rbp-6A0h] BYREF
  __int64 v52; // [rsp+80h] [rbp-698h] BYREF
  __int64 v53; // [rsp+88h] [rbp-690h] BYREF
  __int64 v54; // [rsp+90h] [rbp-688h] BYREF
  __int64 v55; // [rsp+98h] [rbp-680h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-678h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-670h] BYREF
  __int64 AttributeListSize; // [rsp+B0h] [rbp-668h] BYREF
  _QWORD v59[2]; // [rsp+B8h] [rbp-660h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-650h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-648h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-640h] BYREF
  __int64 v63; // [rsp+E0h] [rbp-638h] BYREF
  __int64 v64; // [rsp+E8h] [rbp-630h] BYREF
  __int64 v65; // [rsp+F0h] [rbp-628h] BYREF
  __int64 v66; // [rsp+F8h] [rbp-620h] BYREF
  int v67; // [rsp+100h] [rbp-618h] BYREF
  int v68; // [rsp+104h] [rbp-614h] BYREF
  int v69; // [rsp+108h] [rbp-610h] BYREF
  int v70; // [rsp+10Ch] [rbp-60Ch] BYREF
  int v71; // [rsp+110h] [rbp-608h] BYREF
  int v72; // [rsp+114h] [rbp-604h] BYREF
  int v73; // [rsp+118h] [rbp-600h] BYREF
  int v74; // [rsp+11Ch] [rbp-5FCh] BYREF
  int v75; // [rsp+120h] [rbp-5F8h] BYREF
  int v76; // [rsp+124h] [rbp-5F4h] BYREF
  int v77; // [rsp+128h] [rbp-5F0h] BYREF
  int v78; // [rsp+12Ch] [rbp-5ECh] BYREF
  int v79; // [rsp+130h] [rbp-5E8h] BYREF
  int v80; // [rsp+134h] [rbp-5E4h] BYREF
  int v81; // [rsp+138h] [rbp-5E0h] BYREF
  int v82; // [rsp+13Ch] [rbp-5DCh] BYREF
  int v83; // [rsp+140h] [rbp-5D8h] BYREF
  __int64 v84; // [rsp+148h] [rbp-5D0h] BYREF
  __int64 v85; // [rsp+150h] [rbp-5C8h] BYREF
  __int64 v86; // [rsp+158h] [rbp-5C0h] BYREF
  __int64 v87; // [rsp+160h] [rbp-5B8h] BYREF
  __int64 v88; // [rsp+168h] [rbp-5B0h] BYREF
  __int64 v89; // [rsp+170h] [rbp-5A8h] BYREF
  __int64 v90; // [rsp+178h] [rbp-5A0h] BYREF
  __int64 v91; // [rsp+180h] [rbp-598h] BYREF
  __int64 v92; // [rsp+188h] [rbp-590h] BYREF
  __int64 v93; // [rsp+190h] [rbp-588h] BYREF
  __int64 v94; // [rsp+198h] [rbp-580h] BYREF
  __int64 v95; // [rsp+1A0h] [rbp-578h] BYREF
  __int64 v96; // [rsp+1A8h] [rbp-570h] BYREF
  __int64 v97; // [rsp+1B0h] [rbp-568h] BYREF
  __int64 v98; // [rsp+1B8h] [rbp-560h] BYREF
  __int64 v99; // [rsp+1C0h] [rbp-558h] BYREF
  __int64 v100; // [rsp+1C8h] [rbp-550h] BYREF
  _QWORD v101[8]; // [rsp+1D0h] [rbp-548h] BYREF
  char pData[32]; // [rsp+210h] [rbp-508h] BYREF
  __int64 v103; // [rsp+230h] [rbp-4E8h]
  __int64 v104; // [rsp+238h] [rbp-4E0h]
  int *v105; // [rsp+240h] [rbp-4D8h]
  __int64 v106; // [rsp+248h] [rbp-4D0h]
  __int64 v107; // [rsp+250h] [rbp-4C8h]
  __int64 v108; // [rsp+258h] [rbp-4C0h]
  __int64 v109; // [rsp+260h] [rbp-4B8h]
  __int64 v110; // [rsp+268h] [rbp-4B0h]
  __int64 v111; // [rsp+270h] [rbp-4A8h]
  __int64 v112; // [rsp+278h] [rbp-4A0h]
  _DWORD *v113; // [rsp+280h] [rbp-498h]
  __int64 v114; // [rsp+288h] [rbp-490h]
  __int64 v115; // [rsp+290h] [rbp-488h]
  _DWORD v116[2]; // [rsp+298h] [rbp-480h] BYREF
  _DWORD *v117; // [rsp+2A0h] [rbp-478h]
  __int64 v118; // [rsp+2A8h] [rbp-470h]
  __int64 v119; // [rsp+2B0h] [rbp-468h]
  _DWORD v120[2]; // [rsp+2B8h] [rbp-460h] BYREF
  int *v121; // [rsp+2C0h] [rbp-458h]
  __int64 v122; // [rsp+2C8h] [rbp-450h]
  __int64 v123; // [rsp+2D0h] [rbp-448h]
  __int64 v124; // [rsp+2D8h] [rbp-440h]
  int *v125; // [rsp+2E0h] [rbp-438h]
  __int64 v126; // [rsp+2E8h] [rbp-430h]
  int *v127; // [rsp+2F0h] [rbp-428h]
  __int64 v128; // [rsp+2F8h] [rbp-420h]
  int *v129; // [rsp+300h] [rbp-418h]
  __int64 v130; // [rsp+308h] [rbp-410h]
  int *v131; // [rsp+310h] [rbp-408h]
  __int64 v132; // [rsp+318h] [rbp-400h]
  int *v133; // [rsp+320h] [rbp-3F8h]
  __int64 v134; // [rsp+328h] [rbp-3F0h]
  int *v135; // [rsp+330h] [rbp-3E8h]
  __int64 v136; // [rsp+338h] [rbp-3E0h]
  __int64 *v137; // [rsp+340h] [rbp-3D8h]
  __int64 v138; // [rsp+348h] [rbp-3D0h]
  __int64 *v139; // [rsp+350h] [rbp-3C8h]
  __int64 v140; // [rsp+358h] [rbp-3C0h]
  __int64 *v141; // [rsp+360h] [rbp-3B8h]
  __int64 v142; // [rsp+368h] [rbp-3B0h]
  __int64 *v143; // [rsp+370h] [rbp-3A8h]
  __int64 v144; // [rsp+378h] [rbp-3A0h]
  int *v145; // [rsp+380h] [rbp-398h]
  __int64 v146; // [rsp+388h] [rbp-390h]
  int *v147; // [rsp+390h] [rbp-388h]
  __int64 v148; // [rsp+398h] [rbp-380h]
  int *v149; // [rsp+3A0h] [rbp-378h]
  __int64 v150; // [rsp+3A8h] [rbp-370h]
  int *v151; // [rsp+3B0h] [rbp-368h]
  __int64 v152; // [rsp+3B8h] [rbp-360h]
  int *v153; // [rsp+3C0h] [rbp-358h]
  __int64 v154; // [rsp+3C8h] [rbp-350h]
  int *v155; // [rsp+3D0h] [rbp-348h]
  __int64 v156; // [rsp+3D8h] [rbp-340h]
  int *v157; // [rsp+3E0h] [rbp-338h]
  __int64 v158; // [rsp+3E8h] [rbp-330h]
  int *v159; // [rsp+3F0h] [rbp-328h]
  __int64 v160; // [rsp+3F8h] [rbp-320h]
  char v161[32]; // [rsp+410h] [rbp-308h] BYREF
  __int64 v162; // [rsp+430h] [rbp-2E8h]
  __int64 v163; // [rsp+438h] [rbp-2E0h]
  int *v164; // [rsp+440h] [rbp-2D8h]
  __int64 v165; // [rsp+448h] [rbp-2D0h]
  __int64 v166; // [rsp+450h] [rbp-2C8h]
  __int64 v167; // [rsp+458h] [rbp-2C0h]
  __int64 v168; // [rsp+460h] [rbp-2B8h]
  __int64 v169; // [rsp+468h] [rbp-2B0h]
  __int64 *v170; // [rsp+470h] [rbp-2A8h]
  __int64 v171; // [rsp+478h] [rbp-2A0h]
  __int64 *v172; // [rsp+480h] [rbp-298h]
  __int64 v173; // [rsp+488h] [rbp-290h]
  __int64 *v174; // [rsp+490h] [rbp-288h]
  __int64 v175; // [rsp+498h] [rbp-280h]
  __int64 *v176; // [rsp+4A0h] [rbp-278h]
  __int64 v177; // [rsp+4A8h] [rbp-270h]
  __int64 *v178; // [rsp+4B0h] [rbp-268h]
  __int64 v179; // [rsp+4B8h] [rbp-260h]
  __int64 *v180; // [rsp+4C0h] [rbp-258h]
  __int64 v181; // [rsp+4C8h] [rbp-250h]
  __int64 *v182; // [rsp+4D0h] [rbp-248h]
  __int64 v183; // [rsp+4D8h] [rbp-240h]
  __int64 *v184; // [rsp+4E0h] [rbp-238h]
  __int64 v185; // [rsp+4E8h] [rbp-230h]
  __int64 *v186; // [rsp+4F0h] [rbp-228h]
  __int64 v187; // [rsp+4F8h] [rbp-220h]
  __int64 *v188; // [rsp+500h] [rbp-218h]
  __int64 v189; // [rsp+508h] [rbp-210h]
  __int64 *v190; // [rsp+510h] [rbp-208h]
  __int64 v191; // [rsp+518h] [rbp-200h]
  __int64 *v192; // [rsp+520h] [rbp-1F8h]
  __int64 v193; // [rsp+528h] [rbp-1F0h]
  __int64 *v194; // [rsp+530h] [rbp-1E8h]
  __int64 v195; // [rsp+538h] [rbp-1E0h]
  __int64 *v196; // [rsp+540h] [rbp-1D8h]
  __int64 v197; // [rsp+548h] [rbp-1D0h]
  __int64 *v198; // [rsp+550h] [rbp-1C8h]
  __int64 v199; // [rsp+558h] [rbp-1C0h]
  __int64 *v200; // [rsp+560h] [rbp-1B8h]
  __int64 v201; // [rsp+568h] [rbp-1B0h]
  __int64 *v202; // [rsp+570h] [rbp-1A8h]
  __int64 v203; // [rsp+578h] [rbp-1A0h]
  __int64 *v204; // [rsp+580h] [rbp-198h]
  __int64 v205; // [rsp+588h] [rbp-190h]
  __int64 *v206; // [rsp+590h] [rbp-188h]
  __int64 v207; // [rsp+598h] [rbp-180h]
  __int64 *v208; // [rsp+5A0h] [rbp-178h]
  __int64 v209; // [rsp+5A8h] [rbp-170h]
  __int64 *v210; // [rsp+5B0h] [rbp-168h]
  __int64 v211; // [rsp+5B8h] [rbp-160h]
  __int64 *v212; // [rsp+5C0h] [rbp-158h]
  __int64 v213; // [rsp+5C8h] [rbp-150h]
  __int64 *v214; // [rsp+5D0h] [rbp-148h]
  __int64 v215; // [rsp+5D8h] [rbp-140h]
  __int64 *v216; // [rsp+5E0h] [rbp-138h]
  __int64 v217; // [rsp+5E8h] [rbp-130h]
  __int64 *p_AttributeListSize; // [rsp+5F0h] [rbp-128h]
  __int64 v219; // [rsp+5F8h] [rbp-120h]
  _QWORD *v220; // [rsp+600h] [rbp-118h]
  __int64 v221; // [rsp+608h] [rbp-110h]
  __int64 *v222; // [rsp+610h] [rbp-108h]
  __int64 v223; // [rsp+618h] [rbp-100h]
  __int64 *v224; // [rsp+620h] [rbp-F8h]
  __int64 v225; // [rsp+628h] [rbp-F0h]
  __int64 *v226; // [rsp+630h] [rbp-E8h]
  __int64 v227; // [rsp+638h] [rbp-E0h]
  __int64 *v228; // [rsp+640h] [rbp-D8h]
  __int64 v229; // [rsp+648h] [rbp-D0h]
  __int64 *v230; // [rsp+650h] [rbp-C8h]
  __int64 v231; // [rsp+658h] [rbp-C0h]
  __int64 *v232; // [rsp+660h] [rbp-B8h]
  __int64 v233; // [rsp+668h] [rbp-B0h]
  __int64 *v234; // [rsp+670h] [rbp-A8h]
  __int64 v235; // [rsp+678h] [rbp-A0h]
  __int64 *v236; // [rsp+680h] [rbp-98h]
  __int64 v237; // [rsp+688h] [rbp-90h]
  __int64 *v238; // [rsp+690h] [rbp-88h]
  __int64 v239; // [rsp+698h] [rbp-80h]
  __int64 *v240; // [rsp+6A0h] [rbp-78h]
  __int64 v241; // [rsp+6A8h] [rbp-70h]
  __int64 *v242; // [rsp+6B0h] [rbp-68h]
  __int64 v243; // [rsp+6B8h] [rbp-60h]
  _QWORD *v244; // [rsp+6C0h] [rbp-58h]
  __int64 v245; // [rsp+6C8h] [rbp-50h]

  v59[1] = a1;
  v101[1] = a2;
  v4 = -1LL;
  v48 = -1LL;
  v49 = -1LL;
  v52 = -1LL;
  v53 = -1LL;
  v54 = -1LL;
  v55 = -1LL;
  v56 = -1LL;
  v57 = -1LL;
  AttributeListSize = -1LL;
  v59[0] = -1LL;
  v50 = -1LL;
  v60 = -1LL;
  v61 = -1LL;
  v62 = -1LL;
  v63 = -1LL;
  v64 = -1LL;
  v65 = -1LL;
  v66 = -1LL;
  v51 = -1LL;
  v43 = -1LL;
  v44 = -1LL;
  v45 = -1LL;
  v46 = 0LL;
  v47 = 0LL;
  v42 = 0;
  v5 = a2 + 8888;
  if ( *(_DWORD *)(a2 + 8664) )
    v5 = a2 + 9040;
  *(_BYTE *)v5 = 1;
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2232)) )
  {
    if ( !NtfsAcquireSharedVcb(a1, a2, 0) )
      goto LABEL_66;
    v42 = 1;
  }
  v6 = *(_QWORD *)(a2 + 88);
  if ( v6 )
    NtfsGetAllocatedClustersCount(a1, v6, v5 + 8, v5 + 16, 0LL);
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v7 + 168), *(_QWORD *)(a2 + 40), 0);
    v43 = *(_QWORD *)(a2 + 1992);
    v101[2] = v43;
    v39 = *(_QWORD *)(a2 + 40);
    v40 = *(_QWORD *)(v39 + 32);
    v44 = v40;
    v101[3] = v40;
    v45 = *(_QWORD *)(a2 + 1984);
    v101[4] = v45;
    v46 = *(_QWORD *)(a2 + 1960);
    v101[5] = v46;
    v47 = *(_QWORD *)(a2 + 1968);
    v101[6] = v47;
    if ( v39 )
      v4 = v40;
    v101[7] = v4;
    NtfsReleaseFcb(a1, *(_QWORD *)(v39 + 168), v38);
    v41 = *(_QWORD *)(a2 + 40);
    if ( v41 )
      NtfsGetAllocatedClustersCount(a1, v41, v5 + 24, v5 + 32, v5 + 40);
  }
  v8 = *(_QWORD *)(a2 + 48);
  if ( v8 )
    NtfsGetAllocatedClustersCount(a1, v8, v5 + 48, 0, v5 + 56);
  v9 = *(_QWORD *)(a2 + 200);
  if ( v9 )
    NtfsGetAllocatedClustersCount(a1, v9, v5 + 64, 0, v5 + 72);
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
    NtfsGetAllocatedClustersCount(a1, v10, v5 + 80, 0, v5 + 88);
  v11 = *(_QWORD *)(a2 + 152);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v5 + 96, 0, v5 + 104);
  *(_QWORD *)(v5 + 112) = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(v5 + 120) = *(_QWORD *)(a2 + 296);
  *(_DWORD *)(v5 + 128) = *(_DWORD *)(a2 + 8880);
  *(_DWORD *)(v5 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v5 + 136) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v5 + 140) = *(_DWORD *)(a2 + 6980);
  *(_DWORD *)(v5 + 144) = *(_DWORD *)(a2 + 6976);
  *(_BYTE *)v5 = 0;
  v12 = *(_QWORD *)(a2 + 104);
  if ( v12 )
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v12 + 168));
  v13 = *(_QWORD *)(a2 + 48);
  if ( v13 )
    v48 = *(_QWORD *)(v13 + 32);
  v14 = *(_QWORD *)(a2 + 56);
  if ( v14 )
    v49 = *(_QWORD *)(v14 + 32);
  v15 = *(_QWORD *)(a2 + 64);
  if ( v15 )
    v52 = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(a2 + 72);
  if ( v16 )
    v53 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 80);
  if ( v17 )
    v54 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 88);
  if ( v18 )
    v55 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 96);
  if ( v19 )
    v56 = *(_QWORD *)(v19 + 32);
  v20 = *(_QWORD *)(a2 + 104);
  if ( v20 )
    v57 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 112);
  if ( v21 )
    v59[0] = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 120);
  if ( v22 )
    v50 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 136);
  if ( v23 )
    v60 = *(_QWORD *)(v23 + 32);
  v24 = *(_QWORD *)(a2 + 144);
  if ( v24 )
    v61 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 152);
  if ( v25 )
    v62 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 160);
  if ( v26 )
    v63 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 168);
  if ( v27 )
    v64 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 176);
  if ( v28 )
    v65 = *(_QWORD *)(v28 + 32);
  v29 = *(_QWORD *)(a2 + 184);
  if ( v29 )
    v66 = *(_QWORD *)(v29 + 32);
  v30 = *(_QWORD *)(a2 + 200);
  if ( v30 )
    v51 = *(_QWORD *)(v30 + 32);
  ++*(_DWORD *)(a2 + 8664);
  if ( dword_1C007E020 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL) )
    {
      v77 = v32;
      v78 = *(_DWORD *)(a2 + 6780);
      v79 = *(_DWORD *)(a2 + 356);
      v80 = *(_DWORD *)(a2 + 368);
      v81 = *(_DWORD *)(a2 + 360);
      v82 = *(_DWORD *)(a2 + 348);
      v83 = *(_DWORD *)(a2 + 352);
      v76 = *(_DWORD *)(a2 + 344);
      v84 = *(unsigned int *)(a2 + 844);
      v85 = *(_QWORD *)(a2 + 288);
      v86 = *(_QWORD *)(a2 + 296);
      v87 = *(_QWORD *)(a2 + 320);
      v67 = *(_DWORD *)(a2 + 4504);
      v68 = *(_DWORD *)(a2 + 8880);
      v69 = *(_DWORD *)(a2 + 4);
      v70 = *(_DWORD *)(a2 + 24);
      v71 = *(_DWORD *)(a2 + 6980);
      v72 = *(_DWORD *)(a2 + 6976);
      v73 = *(_DWORD *)(a2 + 7228);
      v74 = *(_DWORD *)(a2 + 7156);
      v103 = a2 + 7888;
      v104 = 16LL;
      v105 = &v77;
      v106 = 4LL;
      v107 = a2 + 8640;
      v108 = 16LL;
      v109 = a2 + 8656;
      v110 = 8LL;
      v111 = a2 + 7872;
      v112 = 16LL;
      v33 = *(unsigned __int16 *)(a2 + 6784);
      v34 = *(_QWORD *)(a2 + 6792);
      v113 = v116;
      v114 = 2LL;
      v115 = v34;
      v116[0] = v33;
      v116[1] = 0;
      v35 = *(unsigned __int16 *)(a2 + 6800);
      v36 = *(_QWORD *)(a2 + 6808);
      v117 = v120;
      v118 = 2LL;
      v119 = v36;
      v120[0] = v35;
      v120[1] = 0;
      v121 = &v78;
      v122 = 4LL;
      v123 = a2 + 7904;
      v124 = 16LL;
      v125 = &v79;
      v126 = 4LL;
      v127 = &v80;
      v128 = 4LL;
      v129 = &v81;
      v130 = 4LL;
      v131 = &v82;
      v132 = 4LL;
      v133 = &v83;
      v134 = 4LL;
      v135 = &v76;
      v136 = 4LL;
      v137 = &v84;
      v138 = 8LL;
      v139 = &v85;
      v140 = 8LL;
      v141 = &v86;
      v142 = 8LL;
      v143 = &v87;
      v144 = 8LL;
      v145 = &v67;
      v146 = 4LL;
      v147 = &v68;
      v148 = 4LL;
      v149 = &v69;
      v150 = 4LL;
      v151 = &v70;
      v152 = 4LL;
      v153 = &v71;
      v154 = 4LL;
      v155 = &v72;
      v156 = 4LL;
      v157 = &v73;
      v158 = 4LL;
      v159 = &v74;
      v160 = 4LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C007E020,
        &unk_1C005BAE7,
        (LPCGUID)(a2 + 8656),
        (LPCGUID)(a2 + 7872),
        0x1Fu,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v31 = dword_1C007E020;
    }
    if ( v31 > 5 && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL) )
    {
      v75 = *(_DWORD *)(a2 + 8664);
      v88 = v4;
      v89 = *(_QWORD *)(v5 + 24);
      v90 = *(_QWORD *)(v5 + 32);
      v91 = *(_QWORD *)(v5 + 40);
      v92 = *(_QWORD *)(v5 + 48);
      v93 = *(_QWORD *)(v5 + 56);
      v94 = *(_QWORD *)(v5 + 64);
      v95 = *(_QWORD *)(v5 + 72);
      v96 = *(_QWORD *)(v5 + 80);
      v97 = *(_QWORD *)(v5 + 88);
      v98 = *(_QWORD *)(v5 + 96);
      v99 = *(_QWORD *)(v5 + 104);
      v100 = *(_QWORD *)(v5 + 8);
      v101[0] = *(_QWORD *)(v5 + 16);
      v162 = a2 + 7888;
      v163 = 16LL;
      v164 = &v75;
      v165 = 4LL;
      v166 = a2 + 8640;
      v167 = 16LL;
      v168 = a2 + 8656;
      v169 = 8LL;
      v170 = &v88;
      v171 = 8LL;
      v172 = &v89;
      v173 = 8LL;
      v174 = &v90;
      v175 = 8LL;
      v176 = &v91;
      v177 = 8LL;
      v178 = &v43;
      v179 = 8LL;
      v180 = &v44;
      v181 = 8LL;
      v182 = &v45;
      v183 = 8LL;
      v184 = &v46;
      v185 = 8LL;
      v186 = &v47;
      v187 = 8LL;
      v188 = &v48;
      v189 = 8LL;
      v190 = &v92;
      v191 = 8LL;
      v192 = &v93;
      v193 = 8LL;
      v194 = &v49;
      v195 = 8LL;
      v196 = &v51;
      v197 = 8LL;
      v198 = &v94;
      v199 = 8LL;
      v200 = &v95;
      v201 = 8LL;
      v202 = &v52;
      v203 = 8LL;
      v204 = &v53;
      v205 = 8LL;
      v206 = &v54;
      v207 = 8LL;
      v208 = &v55;
      v209 = 8LL;
      v210 = &v56;
      v211 = 8LL;
      v212 = &v57;
      v213 = 8LL;
      v214 = &v96;
      v215 = 8LL;
      v216 = &v97;
      v217 = 8LL;
      p_AttributeListSize = &AttributeListSize;
      v219 = 8LL;
      v220 = v59;
      v221 = 8LL;
      v222 = &v50;
      v223 = 8LL;
      v224 = &v60;
      v225 = 8LL;
      v226 = &v61;
      v227 = 8LL;
      v228 = &v62;
      v229 = 8LL;
      v230 = &v98;
      v231 = 8LL;
      v232 = &v99;
      v233 = 8LL;
      v234 = &v63;
      v235 = 8LL;
      v236 = &v64;
      v237 = 8LL;
      v238 = &v65;
      v239 = 8LL;
      v240 = &v66;
      v241 = 8LL;
      v242 = &v100;
      v243 = 8LL;
      v244 = v101;
      v245 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&dword_1C007E020,
        &unk_1C005B79D,
        (LPCGUID)(a2 + 8656),
        v37,
        0x2Cu,
        (EVENT_DATA_DESCRIPTOR *)v161);
    }
  }
LABEL_66:
  if ( v42 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
}
