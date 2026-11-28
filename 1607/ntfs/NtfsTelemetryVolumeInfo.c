/*
 * XREFs of NtfsTelemetryVolumeInfo @ 0x1C0105FE0
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsTelemetryMount @ 0x1C011EE2C (NtfsTelemetryMount.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsGetAttributeListSize @ 0x1C00A310C (NtfsGetAttributeListSize.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0106E8C (NtfsGetAllocatedClustersCount.c)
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
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // r9d
  __int64 v29; // r10
  __int64 v30; // r11
  __int64 v31; // rdx
  __int64 v32; // [rsp+38h] [rbp-600h] BYREF
  __int64 v33; // [rsp+40h] [rbp-5F8h] BYREF
  __int64 v34; // [rsp+48h] [rbp-5F0h] BYREF
  __int64 v35; // [rsp+50h] [rbp-5E8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-5E0h] BYREF
  __int64 v37; // [rsp+60h] [rbp-5D8h] BYREF
  __int64 v38; // [rsp+68h] [rbp-5D0h] BYREF
  __int64 v39; // [rsp+70h] [rbp-5C8h] BYREF
  __int64 AttributeListSize; // [rsp+78h] [rbp-5C0h] BYREF
  __int64 v41; // [rsp+80h] [rbp-5B8h] BYREF
  __int64 v42; // [rsp+88h] [rbp-5B0h] BYREF
  __int64 v43; // [rsp+90h] [rbp-5A8h] BYREF
  __int64 v44; // [rsp+98h] [rbp-5A0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-598h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-590h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-588h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-580h] BYREF
  __int64 v49; // [rsp+C0h] [rbp-578h] BYREF
  __int64 v50; // [rsp+C8h] [rbp-570h] BYREF
  __int64 v51; // [rsp+D0h] [rbp-568h] BYREF
  int v52; // [rsp+D8h] [rbp-560h] BYREF
  int v53; // [rsp+DCh] [rbp-55Ch] BYREF
  int v54; // [rsp+E0h] [rbp-558h] BYREF
  int v55; // [rsp+E4h] [rbp-554h] BYREF
  int v56; // [rsp+E8h] [rbp-550h] BYREF
  int v57; // [rsp+ECh] [rbp-54Ch] BYREF
  int v58; // [rsp+F0h] [rbp-548h] BYREF
  int v59; // [rsp+F4h] [rbp-544h] BYREF
  int v60; // [rsp+F8h] [rbp-540h] BYREF
  int v61; // [rsp+FCh] [rbp-53Ch] BYREF
  int v62; // [rsp+100h] [rbp-538h] BYREF
  __int64 v63; // [rsp+108h] [rbp-530h] BYREF
  __int64 v64; // [rsp+110h] [rbp-528h] BYREF
  __int64 v65; // [rsp+118h] [rbp-520h] BYREF
  int v66; // [rsp+120h] [rbp-518h] BYREF
  __int64 v67; // [rsp+128h] [rbp-510h] BYREF
  __int64 v68; // [rsp+130h] [rbp-508h] BYREF
  __int64 v69; // [rsp+138h] [rbp-500h] BYREF
  __int64 v70; // [rsp+140h] [rbp-4F8h] BYREF
  __int64 v71; // [rsp+148h] [rbp-4F0h] BYREF
  __int64 v72; // [rsp+150h] [rbp-4E8h] BYREF
  __int64 v73; // [rsp+158h] [rbp-4E0h] BYREF
  __int64 v74; // [rsp+160h] [rbp-4D8h] BYREF
  __int64 v75; // [rsp+168h] [rbp-4D0h] BYREF
  __int64 v76; // [rsp+170h] [rbp-4C8h] BYREF
  __int64 v77; // [rsp+178h] [rbp-4C0h] BYREF
  __int64 v78; // [rsp+180h] [rbp-4B8h] BYREF
  __int64 v79; // [rsp+188h] [rbp-4B0h] BYREF
  __int64 v80; // [rsp+190h] [rbp-4A8h] BYREF
  __int64 v81; // [rsp+198h] [rbp-4A0h] BYREF
  __int64 v82; // [rsp+1A0h] [rbp-498h] BYREF
  __int64 v83; // [rsp+1A8h] [rbp-490h] BYREF
  __int64 v84; // [rsp+1B0h] [rbp-488h] BYREF
  __int64 v85; // [rsp+1B8h] [rbp-480h] BYREF
  __int64 v86; // [rsp+1C0h] [rbp-478h] BYREF
  __int64 v87; // [rsp+1C8h] [rbp-470h] BYREF
  _QWORD v88[8]; // [rsp+1D0h] [rbp-468h] BYREF
  char pData[32]; // [rsp+210h] [rbp-428h] BYREF
  __int64 v90; // [rsp+230h] [rbp-408h]
  __int64 v91; // [rsp+238h] [rbp-400h]
  int *v92; // [rsp+240h] [rbp-3F8h]
  __int64 v93; // [rsp+248h] [rbp-3F0h]
  __int64 v94; // [rsp+250h] [rbp-3E8h]
  __int64 v95; // [rsp+258h] [rbp-3E0h]
  __int64 v96; // [rsp+260h] [rbp-3D8h]
  __int64 v97; // [rsp+268h] [rbp-3D0h]
  __int64 v98; // [rsp+270h] [rbp-3C8h]
  __int64 v99; // [rsp+278h] [rbp-3C0h]
  int *v100; // [rsp+280h] [rbp-3B8h]
  __int64 v101; // [rsp+288h] [rbp-3B0h]
  int *v102; // [rsp+290h] [rbp-3A8h]
  __int64 v103; // [rsp+298h] [rbp-3A0h]
  int *v104; // [rsp+2A0h] [rbp-398h]
  __int64 v105; // [rsp+2A8h] [rbp-390h]
  int *v106; // [rsp+2B0h] [rbp-388h]
  __int64 v107; // [rsp+2B8h] [rbp-380h]
  int *v108; // [rsp+2C0h] [rbp-378h]
  __int64 v109; // [rsp+2C8h] [rbp-370h]
  int *v110; // [rsp+2D0h] [rbp-368h]
  __int64 v111; // [rsp+2D8h] [rbp-360h]
  __int64 *v112; // [rsp+2E0h] [rbp-358h]
  __int64 v113; // [rsp+2E8h] [rbp-350h]
  __int64 *v114; // [rsp+2F0h] [rbp-348h]
  __int64 v115; // [rsp+2F8h] [rbp-340h]
  __int64 *v116; // [rsp+300h] [rbp-338h]
  __int64 v117; // [rsp+308h] [rbp-330h]
  __int64 *v118; // [rsp+310h] [rbp-328h]
  __int64 v119; // [rsp+318h] [rbp-320h]
  int *v120; // [rsp+320h] [rbp-318h]
  __int64 v121; // [rsp+328h] [rbp-310h]
  int *v122; // [rsp+330h] [rbp-308h]
  __int64 v123; // [rsp+338h] [rbp-300h]
  int *v124; // [rsp+340h] [rbp-2F8h]
  __int64 v125; // [rsp+348h] [rbp-2F0h]
  int *v126; // [rsp+350h] [rbp-2E8h]
  __int64 v127; // [rsp+358h] [rbp-2E0h]
  int *v128; // [rsp+360h] [rbp-2D8h]
  __int64 v129; // [rsp+368h] [rbp-2D0h]
  __int64 *v130; // [rsp+370h] [rbp-2C8h]
  __int64 v131; // [rsp+378h] [rbp-2C0h]
  __int64 *v132; // [rsp+380h] [rbp-2B8h]
  __int64 v133; // [rsp+388h] [rbp-2B0h]
  __int64 *v134; // [rsp+390h] [rbp-2A8h]
  __int64 v135; // [rsp+398h] [rbp-2A0h]
  __int64 *v136; // [rsp+3A0h] [rbp-298h]
  __int64 v137; // [rsp+3A8h] [rbp-290h]
  __int64 *v138; // [rsp+3B0h] [rbp-288h]
  __int64 v139; // [rsp+3B8h] [rbp-280h]
  __int64 *v140; // [rsp+3C0h] [rbp-278h]
  __int64 v141; // [rsp+3C8h] [rbp-270h]
  __int64 *v142; // [rsp+3D0h] [rbp-268h]
  __int64 v143; // [rsp+3D8h] [rbp-260h]
  __int64 *v144; // [rsp+3E0h] [rbp-258h]
  __int64 v145; // [rsp+3E8h] [rbp-250h]
  __int64 *v146; // [rsp+3F0h] [rbp-248h]
  __int64 v147; // [rsp+3F8h] [rbp-240h]
  __int64 *v148; // [rsp+400h] [rbp-238h]
  __int64 v149; // [rsp+408h] [rbp-230h]
  __int64 *v150; // [rsp+410h] [rbp-228h]
  __int64 v151; // [rsp+418h] [rbp-220h]
  __int64 *v152; // [rsp+420h] [rbp-218h]
  __int64 v153; // [rsp+428h] [rbp-210h]
  __int64 *v154; // [rsp+430h] [rbp-208h]
  __int64 v155; // [rsp+438h] [rbp-200h]
  __int64 *v156; // [rsp+440h] [rbp-1F8h]
  __int64 v157; // [rsp+448h] [rbp-1F0h]
  __int64 *v158; // [rsp+450h] [rbp-1E8h]
  __int64 v159; // [rsp+458h] [rbp-1E0h]
  __int64 *v160; // [rsp+460h] [rbp-1D8h]
  __int64 v161; // [rsp+468h] [rbp-1D0h]
  __int64 *v162; // [rsp+470h] [rbp-1C8h]
  __int64 v163; // [rsp+478h] [rbp-1C0h]
  __int64 *v164; // [rsp+480h] [rbp-1B8h]
  __int64 v165; // [rsp+488h] [rbp-1B0h]
  __int64 *v166; // [rsp+490h] [rbp-1A8h]
  __int64 v167; // [rsp+498h] [rbp-1A0h]
  __int64 *v168; // [rsp+4A0h] [rbp-198h]
  __int64 v169; // [rsp+4A8h] [rbp-190h]
  __int64 *v170; // [rsp+4B0h] [rbp-188h]
  __int64 v171; // [rsp+4B8h] [rbp-180h]
  __int64 *v172; // [rsp+4C0h] [rbp-178h]
  __int64 v173; // [rsp+4C8h] [rbp-170h]
  __int64 *v174; // [rsp+4D0h] [rbp-168h]
  __int64 v175; // [rsp+4D8h] [rbp-160h]
  __int64 *v176; // [rsp+4E0h] [rbp-158h]
  __int64 v177; // [rsp+4E8h] [rbp-150h]
  __int64 *v178; // [rsp+4F0h] [rbp-148h]
  __int64 v179; // [rsp+4F8h] [rbp-140h]
  __int64 *v180; // [rsp+500h] [rbp-138h]
  __int64 v181; // [rsp+508h] [rbp-130h]
  __int64 *v182; // [rsp+510h] [rbp-128h]
  __int64 v183; // [rsp+518h] [rbp-120h]
  __int64 *p_AttributeListSize; // [rsp+520h] [rbp-118h]
  __int64 v185; // [rsp+528h] [rbp-110h]
  __int64 *v186; // [rsp+530h] [rbp-108h]
  __int64 v187; // [rsp+538h] [rbp-100h]
  __int64 *v188; // [rsp+540h] [rbp-F8h]
  __int64 v189; // [rsp+548h] [rbp-F0h]
  __int64 *v190; // [rsp+550h] [rbp-E8h]
  __int64 v191; // [rsp+558h] [rbp-E0h]
  __int64 *v192; // [rsp+560h] [rbp-D8h]
  __int64 v193; // [rsp+568h] [rbp-D0h]
  __int64 *v194; // [rsp+570h] [rbp-C8h]
  __int64 v195; // [rsp+578h] [rbp-C0h]
  __int64 *v196; // [rsp+580h] [rbp-B8h]
  __int64 v197; // [rsp+588h] [rbp-B0h]
  __int64 *v198; // [rsp+590h] [rbp-A8h]
  __int64 v199; // [rsp+598h] [rbp-A0h]
  __int64 *v200; // [rsp+5A0h] [rbp-98h]
  __int64 v201; // [rsp+5A8h] [rbp-90h]
  __int64 *v202; // [rsp+5B0h] [rbp-88h]
  __int64 v203; // [rsp+5B8h] [rbp-80h]
  __int64 *v204; // [rsp+5C0h] [rbp-78h]
  __int64 v205; // [rsp+5C8h] [rbp-70h]
  __int64 *v206; // [rsp+5D0h] [rbp-68h]
  __int64 v207; // [rsp+5D8h] [rbp-60h]
  __int64 *v208; // [rsp+5E0h] [rbp-58h]
  __int64 v209; // [rsp+5E8h] [rbp-50h]
  _QWORD *v210; // [rsp+5F0h] [rbp-48h]
  __int64 v211; // [rsp+5F8h] [rbp-40h]

  v88[1] = a2;
  v4 = -1LL;
  v51 = -1LL;
  v32 = -1LL;
  v33 = -1LL;
  v34 = -1LL;
  v35 = -1LL;
  v36 = -1LL;
  v37 = -1LL;
  v38 = -1LL;
  AttributeListSize = -1LL;
  v41 = -1LL;
  v42 = -1LL;
  v43 = -1LL;
  v44 = -1LL;
  v65 = -1LL;
  v64 = -1LL;
  v45 = -1LL;
  v46 = -1LL;
  v47 = -1LL;
  v63 = -1LL;
  v39 = -1LL;
  v5 = -1LL;
  v48 = -1LL;
  v49 = 0LL;
  v50 = 0LL;
  v6 = 0;
  v7 = a2 + 8880;
  if ( *(_DWORD *)(a2 + 8656) )
    v7 = a2 + 9032;
  *(_BYTE *)v7 = 1;
  v8 = (struct _ERESOURCE *)(a2 + 2184);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2184)) )
  {
    if ( !NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 0) )
      goto LABEL_60;
    v6 = 1;
  }
  if ( *(_QWORD *)(a2 + 88) )
    NtfsGetAllocatedClustersCount(a1, 0LL);
  v9 = *(_QWORD *)(a2 + 40);
  if ( v9 && (*(_DWORD *)(a2 + 4) & 0x180000) == 0x80000 )
  {
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v9 + 168), *(_QWORD *)(a2 + 40), 0);
    v39 = *(_QWORD *)(a2 + 1944);
    v88[2] = v39;
    v31 = *(_QWORD *)(a2 + 40);
    v5 = *(_QWORD *)(v31 + 32);
    v88[3] = v5;
    v48 = *(_QWORD *)(a2 + 1936);
    v88[4] = v48;
    v49 = *(_QWORD *)(a2 + 1912);
    v88[5] = v49;
    v50 = *(_QWORD *)(a2 + 1920);
    v88[6] = v50;
    if ( v31 )
      v4 = v5;
    v88[7] = v4;
    NtfsReleaseFcb(a1, *(_QWORD *)(v31 + 168));
    if ( *(_QWORD *)(a2 + 40) )
      NtfsGetAllocatedClustersCount(a1, v7 + 40);
  }
  if ( *(_QWORD *)(a2 + 48) )
    NtfsGetAllocatedClustersCount(a1, v7 + 56);
  if ( *(_QWORD *)(a2 + 200) )
    NtfsGetAllocatedClustersCount(a1, v7 + 72);
  if ( *(_QWORD *)(a2 + 104) )
    NtfsGetAllocatedClustersCount(a1, v7 + 88);
  if ( *(_QWORD *)(a2 + 152) )
    NtfsGetAllocatedClustersCount(a1, v7 + 104);
  *(_QWORD *)(v7 + 112) = *(_QWORD *)(a2 + 288);
  *(_QWORD *)(v7 + 120) = *(_QWORD *)(a2 + 296);
  *(_DWORD *)(v7 + 128) = *(_DWORD *)(a2 + 8872);
  *(_DWORD *)(v7 + 132) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v7 + 136) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(v7 + 140) = *(_DWORD *)(a2 + 6932);
  *(_DWORD *)(v7 + 144) = *(_DWORD *)(a2 + 6928);
  *(_BYTE *)v7 = 0;
  v10 = *(_QWORD *)(a2 + 104);
  if ( v10 )
    AttributeListSize = NtfsGetAttributeListSize(a1, *(_QWORD *)(v10 + 168));
  v11 = *(_QWORD *)(a2 + 48);
  if ( v11 )
    v51 = *(_QWORD *)(v11 + 32);
  v12 = *(_QWORD *)(a2 + 56);
  if ( v12 )
    v32 = *(_QWORD *)(v12 + 32);
  v13 = *(_QWORD *)(a2 + 64);
  if ( v13 )
    v33 = *(_QWORD *)(v13 + 32);
  v14 = *(_QWORD *)(a2 + 72);
  if ( v14 )
    v34 = *(_QWORD *)(v14 + 32);
  v15 = *(_QWORD *)(a2 + 80);
  if ( v15 )
    v35 = *(_QWORD *)(v15 + 32);
  v16 = *(_QWORD *)(a2 + 88);
  if ( v16 )
    v36 = *(_QWORD *)(v16 + 32);
  v17 = *(_QWORD *)(a2 + 96);
  if ( v17 )
    v37 = *(_QWORD *)(v17 + 32);
  v18 = *(_QWORD *)(a2 + 104);
  if ( v18 )
    v38 = *(_QWORD *)(v18 + 32);
  v19 = *(_QWORD *)(a2 + 112);
  if ( v19 )
    v41 = *(_QWORD *)(v19 + 32);
  v20 = *(_QWORD *)(a2 + 120);
  if ( v20 )
    v42 = *(_QWORD *)(v20 + 32);
  v21 = *(_QWORD *)(a2 + 136);
  if ( v21 )
    v43 = *(_QWORD *)(v21 + 32);
  v22 = *(_QWORD *)(a2 + 144);
  if ( v22 )
    v44 = *(_QWORD *)(v22 + 32);
  v23 = *(_QWORD *)(a2 + 160);
  if ( v23 )
    v24 = *(_QWORD *)(v23 + 32);
  else
    v24 = v64;
  v25 = *(_QWORD *)(a2 + 168);
  if ( v25 )
    v45 = *(_QWORD *)(v25 + 32);
  v26 = *(_QWORD *)(a2 + 176);
  if ( v26 )
    v46 = *(_QWORD *)(v26 + 32);
  v27 = *(_QWORD *)(a2 + 184);
  if ( v27 )
    v47 = *(_QWORD *)(v27 + 32);
  ++*(_DWORD *)(a2 + 8656);
  if ( dword_1C0078020 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL) )
  {
    v52 = v28;
    v53 = *(_DWORD *)(a2 + 356);
    v54 = *(_DWORD *)(a2 + 368);
    v55 = *(_DWORD *)(a2 + 360);
    v56 = *(_DWORD *)(a2 + 348);
    v57 = *(_DWORD *)(a2 + 352);
    v58 = *(_DWORD *)(a2 + 344);
    v67 = *(unsigned int *)(a2 + 796);
    v68 = *(_QWORD *)(a2 + 288);
    v69 = *(_QWORD *)(a2 + 296);
    v70 = *(_QWORD *)(a2 + 320);
    v66 = *(_DWORD *)(a2 + 4456);
    v59 = *(_DWORD *)(a2 + 8872);
    v60 = *(_DWORD *)(a2 + 4);
    v61 = *(_DWORD *)(a2 + 24);
    v62 = *(_DWORD *)(a2 + 6932);
    LODWORD(v63) = *(_DWORD *)(a2 + 6928);
    LODWORD(v64) = *(_DWORD *)(a2 + 7180);
    LODWORD(v65) = *(_DWORD *)(a2 + 7108);
    v71 = v4;
    v72 = *(_QWORD *)(v7 + 24);
    v73 = *(_QWORD *)(v7 + 32);
    v74 = *(_QWORD *)(v7 + 40);
    v75 = v5;
    v76 = *(_QWORD *)(v7 + 48);
    v77 = *(_QWORD *)(v7 + 56);
    v78 = v29;
    v79 = *(_QWORD *)(v7 + 64);
    v80 = *(_QWORD *)(v7 + 72);
    v81 = *(_QWORD *)(v7 + 80);
    v82 = *(_QWORD *)(v7 + 88);
    v83 = v30;
    v84 = *(_QWORD *)(v7 + 96);
    v85 = *(_QWORD *)(v7 + 104);
    v86 = v24;
    v87 = *(_QWORD *)(v7 + 8);
    v88[0] = *(_QWORD *)(v7 + 16);
    v90 = a2 + 7824;
    v91 = 16LL;
    v92 = &v52;
    v93 = 4LL;
    v94 = a2 + 8632;
    v95 = 16LL;
    v96 = a2 + 8648;
    v97 = 8LL;
    v98 = a2 + 7840;
    v99 = 16LL;
    v100 = &v53;
    v101 = 4LL;
    v102 = &v54;
    v103 = 4LL;
    v104 = &v55;
    v105 = 4LL;
    v106 = &v56;
    v107 = 4LL;
    v108 = &v57;
    v109 = 4LL;
    v110 = &v58;
    v111 = 4LL;
    v112 = &v67;
    v113 = 8LL;
    v114 = &v68;
    v115 = 8LL;
    v116 = &v69;
    v117 = 8LL;
    v118 = &v70;
    v119 = 8LL;
    v120 = &v66;
    v121 = 4LL;
    v122 = &v59;
    v123 = 4LL;
    v124 = &v60;
    v125 = 4LL;
    v126 = &v61;
    v127 = 4LL;
    v128 = &v62;
    v129 = 4LL;
    v130 = &v63;
    v131 = 4LL;
    v132 = &v64;
    v133 = 4LL;
    v134 = &v65;
    v135 = 4LL;
    v136 = &v71;
    v137 = 8LL;
    v138 = &v72;
    v139 = 8LL;
    v140 = &v73;
    v141 = 8LL;
    v142 = &v74;
    v143 = 8LL;
    v144 = &v39;
    v145 = 8LL;
    v146 = &v75;
    v147 = 8LL;
    v148 = &v48;
    v149 = 8LL;
    v150 = &v49;
    v151 = 8LL;
    v152 = &v50;
    v153 = 8LL;
    v154 = &v51;
    v155 = 8LL;
    v156 = &v76;
    v157 = 8LL;
    v158 = &v77;
    v159 = 8LL;
    v160 = &v32;
    v161 = 8LL;
    v162 = &v78;
    v163 = 8LL;
    v164 = &v79;
    v165 = 8LL;
    v166 = &v80;
    v167 = 8LL;
    v168 = &v33;
    v169 = 8LL;
    v170 = &v34;
    v171 = 8LL;
    v172 = &v35;
    v173 = 8LL;
    v174 = &v36;
    v175 = 8LL;
    v176 = &v37;
    v177 = 8LL;
    v178 = &v38;
    v179 = 8LL;
    v180 = &v81;
    v181 = 8LL;
    v182 = &v82;
    v183 = 8LL;
    p_AttributeListSize = &AttributeListSize;
    v185 = 8LL;
    v186 = &v41;
    v187 = 8LL;
    v188 = &v42;
    v189 = 8LL;
    v190 = &v43;
    v191 = 8LL;
    v192 = &v44;
    v193 = 8LL;
    v194 = &v83;
    v195 = 8LL;
    v196 = &v84;
    v197 = 8LL;
    v198 = &v85;
    v199 = 8LL;
    v200 = &v86;
    v201 = 8LL;
    v202 = &v45;
    v203 = 8LL;
    v204 = &v46;
    v205 = 8LL;
    v206 = &v47;
    v207 = 8LL;
    v208 = &v87;
    v209 = 8LL;
    v210 = v88;
    v211 = 8LL;
    TlgWrite(
      (TraceLoggingHProvider)&dword_1C0078020,
      &unk_1C0057C9A,
      (LPCGUID)(a2 + 8648),
      (LPCGUID)(a2 + 7840),
      0x3Fu,
      (EVENT_DATA_DESCRIPTOR *)pData);
  }
LABEL_60:
  if ( v6 )
    ExReleaseResourceLite(v8);
}
