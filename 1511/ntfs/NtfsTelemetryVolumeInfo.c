/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C0094D98
 * Callers:
 *     NtfsTelemetryPeriodicVolume @ 0x1C0094078 (NtfsTelemetryPeriodicVolume.c)
 *     NtfsTelemetryMount @ 0x1C0108048 (NtfsTelemetryMount.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsGetAttributeListSize @ 0x1C009F540 (NtfsGetAttributeListSize.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

void __fastcall NtfsTelemetryVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  char v6; // r15
  __int64 v7; // rsi
  struct _ERESOURCE *v8; // r13
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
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
  __int64 v29; // r14
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // r10
  __int64 v35; // r11
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // [rsp+38h] [rbp-5C0h] BYREF
  __int64 v39; // [rsp+40h] [rbp-5B8h] BYREF
  __int64 v40; // [rsp+48h] [rbp-5B0h] BYREF
  __int64 v41; // [rsp+50h] [rbp-5A8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-5A0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-598h] BYREF
  __int64 v44; // [rsp+68h] [rbp-590h] BYREF
  __int64 v45; // [rsp+70h] [rbp-588h] BYREF
  __int64 v46; // [rsp+78h] [rbp-580h] BYREF
  __int64 v47; // [rsp+80h] [rbp-578h] BYREF
  __int64 v48; // [rsp+88h] [rbp-570h] BYREF
  __int64 AttributeListSize; // [rsp+90h] [rbp-568h] BYREF
  __int64 v50; // [rsp+98h] [rbp-560h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-558h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-550h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-548h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-540h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-538h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-530h] BYREF
  __int64 v57; // [rsp+D0h] [rbp-528h] BYREF
  int v58; // [rsp+D8h] [rbp-520h] BYREF
  int v59; // [rsp+DCh] [rbp-51Ch] BYREF
  int v60; // [rsp+E0h] [rbp-518h] BYREF
  __int64 v61; // [rsp+E8h] [rbp-510h] BYREF
  int v62; // [rsp+F0h] [rbp-508h] BYREF
  int v63; // [rsp+F4h] [rbp-504h] BYREF
  int v64; // [rsp+F8h] [rbp-500h] BYREF
  __int64 v65; // [rsp+100h] [rbp-4F8h] BYREF
  int v66; // [rsp+108h] [rbp-4F0h] BYREF
  int v67; // [rsp+10Ch] [rbp-4ECh] BYREF
  int v68; // [rsp+110h] [rbp-4E8h] BYREF
  int v69; // [rsp+114h] [rbp-4E4h] BYREF
  __int64 v70; // [rsp+118h] [rbp-4E0h] BYREF
  __int64 v71; // [rsp+120h] [rbp-4D8h] BYREF
  __int64 v72; // [rsp+128h] [rbp-4D0h] BYREF
  __int64 v73; // [rsp+130h] [rbp-4C8h] BYREF
  __int64 v74; // [rsp+138h] [rbp-4C0h] BYREF
  __int64 v75; // [rsp+140h] [rbp-4B8h] BYREF
  __int64 v76; // [rsp+148h] [rbp-4B0h] BYREF
  __int64 v77; // [rsp+150h] [rbp-4A8h] BYREF
  __int64 v78; // [rsp+158h] [rbp-4A0h] BYREF
  __int64 v79; // [rsp+160h] [rbp-498h] BYREF
  __int64 v80; // [rsp+168h] [rbp-490h] BYREF
  __int64 v81; // [rsp+170h] [rbp-488h] BYREF
  __int64 v82; // [rsp+178h] [rbp-480h] BYREF
  __int64 v83; // [rsp+180h] [rbp-478h] BYREF
  _QWORD v84[2]; // [rsp+188h] [rbp-470h] BYREF
  __int64 v85; // [rsp+198h] [rbp-460h] BYREF
  __int64 v86; // [rsp+1A0h] [rbp-458h] BYREF
  __int64 v87; // [rsp+1A8h] [rbp-450h] BYREF
  __int64 v88; // [rsp+1B0h] [rbp-448h] BYREF
  __int64 v89; // [rsp+1B8h] [rbp-440h] BYREF
  __int64 v90; // [rsp+1C0h] [rbp-438h] BYREF
  _QWORD v91[7]; // [rsp+1C8h] [rbp-430h] BYREF
  char pData[32]; // [rsp+200h] [rbp-3F8h] BYREF
  __int64 v93; // [rsp+220h] [rbp-3D8h]
  __int64 v94; // [rsp+228h] [rbp-3D0h]
  int *v95; // [rsp+230h] [rbp-3C8h]
  __int64 v96; // [rsp+238h] [rbp-3C0h]
  __int64 v97; // [rsp+240h] [rbp-3B8h]
  __int64 v98; // [rsp+248h] [rbp-3B0h]
  __int64 v99; // [rsp+250h] [rbp-3A8h]
  __int64 v100; // [rsp+258h] [rbp-3A0h]
  __int64 v101; // [rsp+260h] [rbp-398h]
  __int64 v102; // [rsp+268h] [rbp-390h]
  int *v103; // [rsp+270h] [rbp-388h]
  __int64 v104; // [rsp+278h] [rbp-380h]
  int *v105; // [rsp+280h] [rbp-378h]
  __int64 v106; // [rsp+288h] [rbp-370h]
  int *v107; // [rsp+290h] [rbp-368h]
  __int64 v108; // [rsp+298h] [rbp-360h]
  int *v109; // [rsp+2A0h] [rbp-358h]
  __int64 v110; // [rsp+2A8h] [rbp-350h]
  int *v111; // [rsp+2B0h] [rbp-348h]
  __int64 v112; // [rsp+2B8h] [rbp-340h]
  int *v113; // [rsp+2C0h] [rbp-338h]
  __int64 v114; // [rsp+2C8h] [rbp-330h]
  __int64 *v115; // [rsp+2D0h] [rbp-328h]
  __int64 v116; // [rsp+2D8h] [rbp-320h]
  __int64 *v117; // [rsp+2E0h] [rbp-318h]
  __int64 v118; // [rsp+2E8h] [rbp-310h]
  __int64 *v119; // [rsp+2F0h] [rbp-308h]
  __int64 v120; // [rsp+2F8h] [rbp-300h]
  int *v121; // [rsp+300h] [rbp-2F8h]
  __int64 v122; // [rsp+308h] [rbp-2F0h]
  int *v123; // [rsp+310h] [rbp-2E8h]
  __int64 v124; // [rsp+318h] [rbp-2E0h]
  int *v125; // [rsp+320h] [rbp-2D8h]
  __int64 v126; // [rsp+328h] [rbp-2D0h]
  __int64 *v127; // [rsp+330h] [rbp-2C8h]
  __int64 v128; // [rsp+338h] [rbp-2C0h]
  __int64 *v129; // [rsp+340h] [rbp-2B8h]
  __int64 v130; // [rsp+348h] [rbp-2B0h]
  __int64 *v131; // [rsp+350h] [rbp-2A8h]
  __int64 v132; // [rsp+358h] [rbp-2A0h]
  _QWORD *v133; // [rsp+360h] [rbp-298h]
  __int64 v134; // [rsp+368h] [rbp-290h]
  __int64 *v135; // [rsp+370h] [rbp-288h]
  __int64 v136; // [rsp+378h] [rbp-280h]
  __int64 *v137; // [rsp+380h] [rbp-278h]
  __int64 v138; // [rsp+388h] [rbp-270h]
  __int64 *v139; // [rsp+390h] [rbp-268h]
  __int64 v140; // [rsp+398h] [rbp-260h]
  __int64 *v141; // [rsp+3A0h] [rbp-258h]
  __int64 v142; // [rsp+3A8h] [rbp-250h]
  __int64 *v143; // [rsp+3B0h] [rbp-248h]
  __int64 v144; // [rsp+3B8h] [rbp-240h]
  __int64 *v145; // [rsp+3C0h] [rbp-238h]
  __int64 v146; // [rsp+3C8h] [rbp-230h]
  __int64 *v147; // [rsp+3D0h] [rbp-228h]
  __int64 v148; // [rsp+3D8h] [rbp-220h]
  __int64 *v149; // [rsp+3E0h] [rbp-218h]
  __int64 v150; // [rsp+3E8h] [rbp-210h]
  __int64 *v151; // [rsp+3F0h] [rbp-208h]
  __int64 v152; // [rsp+3F8h] [rbp-200h]
  __int64 *v153; // [rsp+400h] [rbp-1F8h]
  __int64 v154; // [rsp+408h] [rbp-1F0h]
  __int64 *v155; // [rsp+410h] [rbp-1E8h]
  __int64 v156; // [rsp+418h] [rbp-1E0h]
  __int64 *v157; // [rsp+420h] [rbp-1D8h]
  __int64 v158; // [rsp+428h] [rbp-1D0h]
  __int64 *v159; // [rsp+430h] [rbp-1C8h]
  __int64 v160; // [rsp+438h] [rbp-1C0h]
  __int64 *v161; // [rsp+440h] [rbp-1B8h]
  __int64 v162; // [rsp+448h] [rbp-1B0h]
  _QWORD *v163; // [rsp+450h] [rbp-1A8h]
  __int64 v164; // [rsp+458h] [rbp-1A0h]
  __int64 *v165; // [rsp+460h] [rbp-198h]
  __int64 v166; // [rsp+468h] [rbp-190h]
  __int64 *v167; // [rsp+470h] [rbp-188h]
  __int64 v168; // [rsp+478h] [rbp-180h]
  __int64 *v169; // [rsp+480h] [rbp-178h]
  __int64 v170; // [rsp+488h] [rbp-170h]
  __int64 *v171; // [rsp+490h] [rbp-168h]
  __int64 v172; // [rsp+498h] [rbp-160h]
  __int64 *v173; // [rsp+4A0h] [rbp-158h]
  __int64 v174; // [rsp+4A8h] [rbp-150h]
  __int64 *v175; // [rsp+4B0h] [rbp-148h]
  __int64 v176; // [rsp+4B8h] [rbp-140h]
  __int64 *v177; // [rsp+4C0h] [rbp-138h]
  __int64 v178; // [rsp+4C8h] [rbp-130h]
  __int64 *v179; // [rsp+4D0h] [rbp-128h]
  __int64 v180; // [rsp+4D8h] [rbp-120h]
  __int64 *p_AttributeListSize; // [rsp+4E0h] [rbp-118h]
  __int64 v182; // [rsp+4E8h] [rbp-110h]
  __int64 *v183; // [rsp+4F0h] [rbp-108h]
  __int64 v184; // [rsp+4F8h] [rbp-100h]
  __int64 *v185; // [rsp+500h] [rbp-F8h]
  __int64 v186; // [rsp+508h] [rbp-F0h]
  __int64 *v187; // [rsp+510h] [rbp-E8h]
  __int64 v188; // [rsp+518h] [rbp-E0h]
  __int64 *v189; // [rsp+520h] [rbp-D8h]
  __int64 v190; // [rsp+528h] [rbp-D0h]
  __int64 *v191; // [rsp+530h] [rbp-C8h]
  __int64 v192; // [rsp+538h] [rbp-C0h]
  __int64 *v193; // [rsp+540h] [rbp-B8h]
  __int64 v194; // [rsp+548h] [rbp-B0h]
  __int64 *v195; // [rsp+550h] [rbp-A8h]
  __int64 v196; // [rsp+558h] [rbp-A0h]
  __int64 *v197; // [rsp+560h] [rbp-98h]
  __int64 v198; // [rsp+568h] [rbp-90h]
  __int64 *v199; // [rsp+570h] [rbp-88h]
  __int64 v200; // [rsp+578h] [rbp-80h]
  __int64 *v201; // [rsp+580h] [rbp-78h]
  __int64 v202; // [rsp+588h] [rbp-70h]
  __int64 *v203; // [rsp+590h] [rbp-68h]
  __int64 v204; // [rsp+598h] [rbp-60h]
  __int64 *v205; // [rsp+5A0h] [rbp-58h]
  __int64 v206; // [rsp+5A8h] [rbp-50h]
  __int64 *v207; // [rsp+5B0h] [rbp-48h]
  __int64 v208; // [rsp+5B8h] [rbp-40h]

  v84[1] = a2;
  v4 = -1LL;
  v46 = -1LL;
  v52 = -1LL;
  v48 = -1LL;
  v40 = -1LL;
  v41 = -1LL;
  v43 = -1LL;
  v45 = -1LL;
  v47 = -1LL;
  AttributeListSize = -1LL;
  v51 = -1LL;
  v53 = -1LL;
  v55 = -1LL;
  v57 = -1LL;
  v61 = -1LL;
  v65 = -1LL;
  v38 = -1LL;
  v39 = -1LL;
  v56 = -1LL;
  v70 = -1LL;
  v42 = -1LL;
  v5 = -1LL;
  v50 = -1LL;
  v44 = 0LL;
  v54 = 0LL;
  v6 = 0;
  v7 = a2 + 8656;
  if ( *(_DWORD *)(a2 + 8496) )
    v7 = a2 + 8808;
  *(_BYTE *)v7 = 1;
  v8 = (struct _ERESOURCE *)(a2 + 2176);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2176)) )
  {
    if ( !(unsigned __int8)NtfsAcquireSharedVcb(a1, a2, 0LL) )
      goto LABEL_60;
    v6 = 1;
  }
  v9 = *(_QWORD *)(a2 + 88);
  if ( v9 )
    NtfsGetAllocatedClustersCount(a1, v9, v7 + 8, v7 + 16, 0LL);
  v10 = *(_QWORD *)(a2 + 40);
  if ( v10 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v10 + 168), *(_QWORD *)(a2 + 40), 0);
    v42 = *(_QWORD *)(a2 + 1936);
    v91[1] = v42;
    v36 = *(_QWORD *)(a2 + 40);
    v5 = *(_QWORD *)(v36 + 32);
    v91[6] = v5;
    v50 = *(_QWORD *)(a2 + 1928);
    v91[4] = v50;
    v44 = *(_QWORD *)(a2 + 1904);
    v91[2] = v44;
    v54 = *(_QWORD *)(a2 + 1912);
    v91[3] = v54;
    if ( v36 )
      v4 = v5;
    v91[5] = v4;
    NtfsReleaseFcb(a1, *(_QWORD *)(v36 + 168));
    v37 = *(_QWORD *)(a2 + 40);
    if ( v37 )
      NtfsGetAllocatedClustersCount(a1, v37, v7 + 24, v7 + 32, v7 + 40);
  }
  v11 = *(_QWORD *)(a2 + 48);
  if ( v11 )
    NtfsGetAllocatedClustersCount(a1, v11, v7 + 48, 0, v7 + 56);
  v12 = *(_QWORD *)(a2 + 192);
  if ( v12 )
    NtfsGetAllocatedClustersCount(a1, v12, v7 + 64, 0, v7 + 72);
  v13 = *(_QWORD *)(a2 + 104);
  if ( v13 )
    NtfsGetAllocatedClustersCount(a1, v13, v7 + 80, 0, v7 + 88);
  v14 = *(_QWORD *)(a2 + 152);
  if ( v14 )
    NtfsGetAllocatedClustersCount(a1, v14, v7 + 96, 0, v7 + 104);
  *(_QWORD *)(v7 + 112) = *(_QWORD *)(a2 + 280);
  *(_QWORD *)(v7 + 120) = *(_QWORD *)(a2 + 288);
  *(_DWORD *)(v7 + 128) = *(_DWORD *)(a2 + 8648);
  *(_DWORD *)(v7 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v7 + 136) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v7 + 140) = *(_DWORD *)(a2 + 6924);
  *(_DWORD *)(v7 + 144) = *(_DWORD *)(a2 + 6920);
  *(_BYTE *)v7 = 0;
  v15 = *(_QWORD *)(a2 + 104);
  if ( v15 )
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v15 + 168));
  v16 = *(_QWORD *)(a2 + 48);
  if ( v16 )
    v46 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 56);
  if ( v17 )
    v52 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 64);
  if ( v18 )
    v48 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 72);
  if ( v19 )
    v40 = *(_QWORD *)(v19 + 32);
  v20 = *(_QWORD *)(a2 + 80);
  if ( v20 )
    v41 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 88);
  if ( v21 )
    v43 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 96);
  if ( v22 )
    v45 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 104);
  if ( v23 )
    v47 = *(_QWORD *)(v23 + 32);
  v24 = *(_QWORD *)(a2 + 112);
  if ( v24 )
    v51 = *(_QWORD *)(v24 + 32);
  v25 = *(_QWORD *)(a2 + 120);
  if ( v25 )
    v53 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 136);
  if ( v26 )
    v55 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 144);
  if ( v27 )
    v57 = *(_QWORD *)(v27 + 32);
  v28 = *(_QWORD *)(a2 + 160);
  if ( v28 )
    v29 = *(_QWORD *)(v28 + 32);
  else
    v29 = v65;
  v30 = *(_QWORD *)(a2 + 168);
  if ( v30 )
    v38 = *(_QWORD *)(v30 + 32);
  v31 = *(_QWORD *)(a2 + 176);
  if ( v31 )
    v39 = *(_QWORD *)(v31 + 32);
  v32 = *(_QWORD *)(a2 + 184);
  if ( v32 )
    v56 = *(_QWORD *)(v32 + 32);
  ++*(_DWORD *)(a2 + 8496);
  if ( dword_1C0073040 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL) )
  {
    v66 = v33;
    v58 = *(_DWORD *)(a2 + 348);
    v68 = *(_DWORD *)(a2 + 360);
    v69 = *(_DWORD *)(a2 + 352);
    v63 = *(_DWORD *)(a2 + 340);
    v67 = *(_DWORD *)(a2 + 344);
    v59 = *(_DWORD *)(a2 + 336);
    v80 = *(unsigned int *)(a2 + 788);
    v85 = *(_QWORD *)(a2 + 280);
    v74 = *(_QWORD *)(a2 + 288);
    v60 = *(_DWORD *)(a2 + 4448);
    v62 = *(_DWORD *)(a2 + 8648);
    v64 = *(_DWORD *)(a2 + 4);
    LODWORD(v70) = *(_DWORD *)(a2 + 24);
    LODWORD(v65) = *(_DWORD *)(a2 + 6924);
    LODWORD(v61) = *(_DWORD *)(a2 + 6920);
    v91[0] = v4;
    v76 = *(_QWORD *)(v7 + 24);
    v90 = *(_QWORD *)(v7 + 32);
    v78 = *(_QWORD *)(v7 + 40);
    v88 = v5;
    v71 = *(_QWORD *)(v7 + 48);
    v86 = *(_QWORD *)(v7 + 56);
    v82 = v34;
    v87 = *(_QWORD *)(v7 + 64);
    v84[0] = *(_QWORD *)(v7 + 72);
    v89 = *(_QWORD *)(v7 + 80);
    v72 = *(_QWORD *)(v7 + 88);
    v73 = v35;
    v75 = *(_QWORD *)(v7 + 96);
    v77 = *(_QWORD *)(v7 + 104);
    v79 = v29;
    v81 = *(_QWORD *)(v7 + 8);
    v83 = *(_QWORD *)(v7 + 16);
    v93 = a2 + 7800;
    v94 = 16LL;
    v95 = &v66;
    v96 = 4LL;
    v97 = a2 + 8472;
    v98 = 16LL;
    v99 = a2 + 8488;
    v100 = 8LL;
    v101 = a2 + 7816;
    v102 = 16LL;
    v103 = &v58;
    v104 = 4LL;
    v105 = &v68;
    v106 = 4LL;
    v107 = &v69;
    v108 = 4LL;
    v109 = &v63;
    v110 = 4LL;
    v111 = &v67;
    v112 = 4LL;
    v113 = &v59;
    v114 = 4LL;
    v115 = &v80;
    v116 = 8LL;
    v117 = &v85;
    v118 = 8LL;
    v119 = &v74;
    v120 = 8LL;
    v121 = &v60;
    v122 = 4LL;
    v123 = &v62;
    v124 = 4LL;
    v125 = &v64;
    v126 = 4LL;
    v127 = &v70;
    v128 = 4LL;
    v129 = &v65;
    v130 = 4LL;
    v131 = &v61;
    v132 = 4LL;
    v133 = v91;
    v134 = 8LL;
    v135 = &v76;
    v136 = 8LL;
    v137 = &v90;
    v138 = 8LL;
    v139 = &v78;
    v140 = 8LL;
    v141 = &v42;
    v142 = 8LL;
    v143 = &v88;
    v144 = 8LL;
    v145 = &v50;
    v146 = 8LL;
    v147 = &v44;
    v148 = 8LL;
    v149 = &v54;
    v150 = 8LL;
    v151 = &v46;
    v152 = 8LL;
    v153 = &v71;
    v154 = 8LL;
    v155 = &v86;
    v156 = 8LL;
    v157 = &v52;
    v158 = 8LL;
    v159 = &v82;
    v160 = 8LL;
    v161 = &v87;
    v162 = 8LL;
    v163 = v84;
    v164 = 8LL;
    v165 = &v48;
    v166 = 8LL;
    v167 = &v40;
    v168 = 8LL;
    v169 = &v41;
    v170 = 8LL;
    v171 = &v43;
    v172 = 8LL;
    v173 = &v45;
    v174 = 8LL;
    v175 = &v47;
    v176 = 8LL;
    v177 = &v89;
    v178 = 8LL;
    v179 = &v72;
    v180 = 8LL;
    p_AttributeListSize = &AttributeListSize;
    v182 = 8LL;
    v183 = &v51;
    v184 = 8LL;
    v185 = &v53;
    v186 = 8LL;
    v187 = &v55;
    v188 = 8LL;
    v189 = &v57;
    v190 = 8LL;
    v191 = &v73;
    v192 = 8LL;
    v193 = &v75;
    v194 = 8LL;
    v195 = &v77;
    v196 = 8LL;
    v197 = &v79;
    v198 = 8LL;
    v199 = &v38;
    v200 = 8LL;
    v201 = &v39;
    v202 = 8LL;
    v203 = &v56;
    v204 = 8LL;
    v205 = &v81;
    v206 = 8LL;
    v207 = &v83;
    v208 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&dword_1C0073040,
      &unk_1C0053D9C,
      (LPCGUID)(a2 + 8488),
      (LPCGUID)(a2 + 7816),
      0x3Cu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_60:
  if ( v6 )
    ExReleaseResourceLite(v8);
}
