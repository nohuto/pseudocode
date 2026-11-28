/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C0094078
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C0094D98 (NtfsTelemetryVolumeInfo.c)
 */

__int64 __fastcall NtfsTelemetryPeriodicVolume(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // r14
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rdi
  bool v19; // zf
  __int64 v20; // r8
  _QWORD *v21; // rdx
  volatile __int64 *v22; // rcx
  _OWORD *v23; // rbx
  __int32 v24; // esi
  const GUID *v25; // r8
  const GUID *v26; // r9
  _OWORD *v27; // rax
  __int128 v28; // xmm1
  __int64 v29; // rcx
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int64 v42; // r8
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int64 v47; // rax
  const GUID *v49; // r8
  const GUID *v50; // r9
  __int16 v51; // [rsp+30h] [rbp-D0h] BYREF
  int v52; // [rsp+34h] [rbp-CCh] BYREF
  int v53; // [rsp+38h] [rbp-C8h] BYREF
  int v54; // [rsp+3Ch] [rbp-C4h] BYREF
  int v55; // [rsp+40h] [rbp-C0h] BYREF
  int v56; // [rsp+44h] [rbp-BCh] BYREF
  int v57; // [rsp+48h] [rbp-B8h] BYREF
  int v58; // [rsp+4Ch] [rbp-B4h] BYREF
  int v59; // [rsp+50h] [rbp-B0h] BYREF
  int v60; // [rsp+54h] [rbp-ACh] BYREF
  int v61; // [rsp+58h] [rbp-A8h] BYREF
  int v62; // [rsp+5Ch] [rbp-A4h] BYREF
  int v63; // [rsp+60h] [rbp-A0h] BYREF
  int v64; // [rsp+64h] [rbp-9Ch] BYREF
  int v65; // [rsp+68h] [rbp-98h] BYREF
  int v66; // [rsp+6Ch] [rbp-94h] BYREF
  int v67; // [rsp+70h] [rbp-90h] BYREF
  int v68; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD v69[15]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-10h]
  __int64 v71; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v72; // [rsp+100h] [rbp+0h] BYREF
  __int64 v73; // [rsp+108h] [rbp+8h] BYREF
  const GUID *v74; // [rsp+110h] [rbp+10h] BYREF
  __int64 v75; // [rsp+118h] [rbp+18h] BYREF
  __int64 v76; // [rsp+120h] [rbp+20h] BYREF
  __int64 v77; // [rsp+128h] [rbp+28h] BYREF
  __int64 v78; // [rsp+130h] [rbp+30h] BYREF
  __int64 v79; // [rsp+138h] [rbp+38h] BYREF
  __int64 v80; // [rsp+140h] [rbp+40h] BYREF
  const GUID *v81; // [rsp+148h] [rbp+48h] BYREF
  __int64 v82; // [rsp+150h] [rbp+50h] BYREF
  __int64 v83; // [rsp+158h] [rbp+58h] BYREF
  __int64 v84; // [rsp+160h] [rbp+60h] BYREF
  __int64 v85; // [rsp+168h] [rbp+68h] BYREF
  __int64 v86; // [rsp+170h] [rbp+70h] BYREF
  __int64 v87; // [rsp+178h] [rbp+78h] BYREF
  __int64 v88; // [rsp+180h] [rbp+80h]
  _QWORD v89[2]; // [rsp+188h] [rbp+88h] BYREF
  __int64 v90; // [rsp+198h] [rbp+98h]
  __int64 v91; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v92; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v93; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v94; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v95; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v96; // [rsp+1C8h] [rbp+C8h] BYREF
  __int64 v97; // [rsp+1D8h] [rbp+D8h]
  __int64 v98; // [rsp+1E8h] [rbp+E8h]
  __int64 v99; // [rsp+1F0h] [rbp+F0h]
  __int64 v100; // [rsp+1F8h] [rbp+F8h]
  __int64 v101; // [rsp+200h] [rbp+100h]
  __int64 v102; // [rsp+208h] [rbp+108h]
  __int64 v103; // [rsp+210h] [rbp+110h]
  __int64 v104; // [rsp+218h] [rbp+118h]
  __int64 v105; // [rsp+220h] [rbp+120h]
  __int64 v106; // [rsp+228h] [rbp+128h]
  __int64 v107; // [rsp+230h] [rbp+130h]
  _QWORD v108[60]; // [rsp+240h] [rbp+140h] BYREF
  int v109; // [rsp+420h] [rbp+320h]
  int v110; // [rsp+578h] [rbp+478h]
  int v111; // [rsp+580h] [rbp+480h]
  int v112; // [rsp+584h] [rbp+484h]
  int v113; // [rsp+588h] [rbp+488h]
  __int64 v114; // [rsp+590h] [rbp+490h]
  int v115; // [rsp+5B0h] [rbp+4B0h]
  __int64 v116; // [rsp+5B8h] [rbp+4B8h]
  __int64 v117; // [rsp+5C0h] [rbp+4C0h]
  __int64 v118; // [rsp+5C8h] [rbp+4C8h]
  __int64 v119; // [rsp+5D0h] [rbp+4D0h]
  __int64 v120; // [rsp+5D8h] [rbp+4D8h]
  __int64 v121; // [rsp+5E0h] [rbp+4E0h]
  char pData[32]; // [rsp+600h] [rbp+500h] BYREF
  __int64 v123; // [rsp+620h] [rbp+520h]
  __int64 v124; // [rsp+628h] [rbp+528h]
  int *v125; // [rsp+630h] [rbp+530h]
  __int64 v126; // [rsp+638h] [rbp+538h]
  __int64 v127; // [rsp+640h] [rbp+540h]
  __int64 v128; // [rsp+648h] [rbp+548h]
  __int64 v129; // [rsp+650h] [rbp+550h]
  __int64 v130; // [rsp+658h] [rbp+558h]
  __int64 v131; // [rsp+660h] [rbp+560h]
  __int64 v132; // [rsp+668h] [rbp+568h]
  int *v133; // [rsp+670h] [rbp+570h]
  __int64 v134; // [rsp+678h] [rbp+578h]
  const GUID **v135; // [rsp+680h] [rbp+580h]
  __int64 v136; // [rsp+688h] [rbp+588h]
  int *v137; // [rsp+690h] [rbp+590h]
  __int64 v138; // [rsp+698h] [rbp+598h]
  __int64 *v139; // [rsp+6A0h] [rbp+5A0h]
  __int64 v140; // [rsp+6A8h] [rbp+5A8h]
  __int64 *v141; // [rsp+6B0h] [rbp+5B0h]
  __int64 v142; // [rsp+6B8h] [rbp+5B8h]
  __int64 *v143; // [rsp+6C0h] [rbp+5C0h]
  __int64 v144; // [rsp+6C8h] [rbp+5C8h]
  __int64 *v145; // [rsp+6D0h] [rbp+5D0h]
  __int64 v146; // [rsp+6D8h] [rbp+5D8h]
  __int64 *v147; // [rsp+6E0h] [rbp+5E0h]
  __int64 v148; // [rsp+6E8h] [rbp+5E8h]
  __int64 *v149; // [rsp+6F0h] [rbp+5F0h]
  __int64 v150; // [rsp+6F8h] [rbp+5F8h]
  __int64 *v151; // [rsp+700h] [rbp+600h]
  __int64 v152; // [rsp+708h] [rbp+608h]
  __int64 *v153; // [rsp+710h] [rbp+610h]
  __int64 v154; // [rsp+718h] [rbp+618h]
  __int64 *v155; // [rsp+720h] [rbp+620h]
  __int64 v156; // [rsp+728h] [rbp+628h]
  __int64 *v157; // [rsp+730h] [rbp+630h]
  __int64 v158; // [rsp+738h] [rbp+638h]
  __int64 *v159; // [rsp+740h] [rbp+640h]
  __int64 v160; // [rsp+748h] [rbp+648h]
  int *v161; // [rsp+750h] [rbp+650h]
  __int64 v162; // [rsp+758h] [rbp+658h]
  int *v163; // [rsp+760h] [rbp+660h]
  __int64 v164; // [rsp+768h] [rbp+668h]
  __int64 *v165; // [rsp+770h] [rbp+670h]
  __int64 v166; // [rsp+778h] [rbp+678h]
  int *v167; // [rsp+780h] [rbp+680h]
  __int64 v168; // [rsp+788h] [rbp+688h]
  int *v169; // [rsp+790h] [rbp+690h]
  __int64 v170; // [rsp+798h] [rbp+698h]
  int *v171; // [rsp+7A0h] [rbp+6A0h]
  __int64 v172; // [rsp+7A8h] [rbp+6A8h]
  int *v173; // [rsp+7B0h] [rbp+6B0h]
  __int64 v174; // [rsp+7B8h] [rbp+6B8h]
  __int64 *v175; // [rsp+7C0h] [rbp+6C0h]
  __int64 v176; // [rsp+7C8h] [rbp+6C8h]
  __int64 *v177; // [rsp+7D0h] [rbp+6D0h]
  __int64 v178; // [rsp+7D8h] [rbp+6D8h]
  __int64 *v179; // [rsp+7E0h] [rbp+6E0h]
  __int64 v180; // [rsp+7E8h] [rbp+6E8h]
  __int64 *v181; // [rsp+7F0h] [rbp+6F0h]
  __int64 v182; // [rsp+7F8h] [rbp+6F8h]
  __int64 *v183; // [rsp+800h] [rbp+700h]
  __int64 v184; // [rsp+808h] [rbp+708h]
  __int64 *v185; // [rsp+810h] [rbp+710h]
  __int64 v186; // [rsp+818h] [rbp+718h]
  __int16 *v187; // [rsp+820h] [rbp+720h]
  __int64 v188; // [rsp+828h] [rbp+728h]
  _BYTE *v189; // [rsp+830h] [rbp+730h]
  __int64 v190; // [rsp+838h] [rbp+738h]
  char v191[32]; // [rsp+840h] [rbp+740h] BYREF
  __int64 v192; // [rsp+860h] [rbp+760h]
  __int64 v193; // [rsp+868h] [rbp+768h]
  int *v194; // [rsp+870h] [rbp+770h]
  __int64 v195; // [rsp+878h] [rbp+778h]
  __int64 v196; // [rsp+880h] [rbp+780h]
  __int64 v197; // [rsp+888h] [rbp+788h]
  __int64 v198; // [rsp+890h] [rbp+790h]
  __int64 v199; // [rsp+898h] [rbp+798h]
  const GUID **v200; // [rsp+8A0h] [rbp+7A0h]
  __int64 v201; // [rsp+8A8h] [rbp+7A8h]
  int *v202; // [rsp+8B0h] [rbp+7B0h]
  __int64 v203; // [rsp+8B8h] [rbp+7B8h]
  int *v204; // [rsp+8C0h] [rbp+7C0h]
  __int64 v205; // [rsp+8C8h] [rbp+7C8h]
  int *v206; // [rsp+8D0h] [rbp+7D0h]
  __int64 v207; // [rsp+8D8h] [rbp+7D8h]
  int *v208; // [rsp+8E0h] [rbp+7E0h]
  __int64 v209; // [rsp+8E8h] [rbp+7E8h]
  int *v210; // [rsp+8F0h] [rbp+7F0h]
  __int64 v211; // [rsp+8F8h] [rbp+7F8h]
  int *v212; // [rsp+900h] [rbp+800h]
  __int64 v213; // [rsp+908h] [rbp+808h]
  int *v214; // [rsp+910h] [rbp+810h]
  __int64 v215; // [rsp+918h] [rbp+818h]
  __int64 *v216; // [rsp+920h] [rbp+820h]
  __int64 v217; // [rsp+928h] [rbp+828h]
  __int64 *v218; // [rsp+930h] [rbp+830h]
  __int64 v219; // [rsp+938h] [rbp+838h]
  __int64 *v220; // [rsp+940h] [rbp+840h]
  __int64 v221; // [rsp+948h] [rbp+848h]
  _QWORD *v222; // [rsp+950h] [rbp+850h]
  __int64 v223; // [rsp+958h] [rbp+858h]
  _QWORD *v224; // [rsp+960h] [rbp+860h]
  __int64 v225; // [rsp+968h] [rbp+868h]
  _BYTE v226[128]; // [rsp+970h] [rbp+870h] BYREF

  v2 = a2;
  v90 = a2;
  v88 = a1;
  v3 = a1;
  v89[1] = MEMORY[0xFFFFF78000000320];
  memset(&v69[1], 0, 0x68uLL);
  memset(v108, 0, 0x1D8uLL);
  if ( NtfsNumberProcessors )
  {
    v4 = v69[12];
    v5 = (_QWORD *)(*(_QWORD *)(v2 + 816) + 472LL);
    v6 = v69[11];
    v7 = v69[10];
    v8 = v69[9];
    v9 = v69[8];
    v10 = v69[7];
    v11 = v69[6];
    v12 = v69[5];
    v13 = v69[4];
    v14 = v69[3];
    v15 = v69[2];
    v70 = (unsigned int)NtfsNumberProcessors;
    v16 = v69[13];
    do
    {
      v15 += *(v5 - 58);
      v14 += *(v5 - 57);
      v13 += *(v5 - 56);
      v12 += *(v5 - 55);
      v11 += *(v5 - 54);
      v10 += *(v5 - 53);
      v9 += *(v5 - 52);
      v8 += *(v5 - 51);
      v7 += *(v5 - 50);
      v6 += *(v5 - 49);
      v4 += *(v5 - 48);
      v16 += *(v5 - 47);
      LODWORD(v108[0]) += *((_DWORD *)v5 - 92);
      LODWORD(v108[43]) += *((_DWORD *)v5 - 6);
      v17 = *v5 + v108[46];
      v5 += 72;
      v108[46] = v17;
      LODWORD(v108[44]) += *((_DWORD *)v5 - 148);
      HIDWORD(v108[44]) += *((_DWORD *)v5 - 147);
      LODWORD(v108[45]) += *((_DWORD *)v5 - 146);
      LODWORD(v108[50]) += *((_DWORD *)v5 - 136);
      v108[51] += *(v5 - 67);
      v108[52] += *(v5 - 66);
      v108[53] += *(v5 - 65);
      v108[54] += *(v5 - 64);
      v108[55] += *(v5 - 63);
      v18 = *(v5 - 62) + v108[56];
      v19 = v70-- == 1;
      v108[56] = v18;
    }
    while ( !v19 );
    v2 = v90;
    v69[6] = v11;
    v3 = v88;
    v69[5] = v12;
    v69[2] = v15;
    v69[13] = v16;
    v69[12] = v4;
    v69[11] = v6;
    v69[10] = v7;
    v69[9] = v8;
    v69[8] = v9;
    v69[7] = v10;
    v69[4] = v13;
    v69[3] = v14;
  }
  v20 = 15LL;
  v21 = v226;
  v22 = (volatile __int64 *)(v2 + 8968);
  do
  {
    *v21++ = _InterlockedExchange64(v22++, 0LL);
    --v20;
  }
  while ( v20 );
  KeQueryTimeIncrement();
  v97 = v69[2] - *(_QWORD *)(v2 + 9096);
  v98 = v69[4] - *(_QWORD *)(v2 + 9112);
  v99 = v69[5] - *(_QWORD *)(v2 + 9120);
  v100 = v69[6] - *(_QWORD *)(v2 + 9128);
  v101 = v69[7] - *(_QWORD *)(v2 + 9136);
  v102 = v69[8] - *(_QWORD *)(v2 + 9144);
  v103 = v69[9] - *(_QWORD *)(v2 + 9152);
  v104 = v69[10] - *(_QWORD *)(v2 + 9160);
  v105 = v69[11] - *(_QWORD *)(v2 + 9168);
  v106 = v69[12] - *(_QWORD *)(v2 + 9176);
  v107 = v69[13] - *(_QWORD *)(v2 + 9184);
  v23 = (_OWORD *)(v2 + 9192);
  v109 = LODWORD(v108[0]) - *(_DWORD *)(v2 + 9192);
  v110 = LODWORD(v108[43]) - *(_DWORD *)(v2 + 9536);
  v114 = v108[46] - *(_QWORD *)(v2 + 9560);
  v111 = LODWORD(v108[44]) - *(_DWORD *)(v2 + 9544);
  v112 = HIDWORD(v108[44]) - *(_DWORD *)(v2 + 9548);
  v113 = LODWORD(v108[45]) - *(_DWORD *)(v2 + 9552);
  v115 = LODWORD(v108[50]) - *(_DWORD *)(v2 + 9592);
  v116 = v108[51] - *(_QWORD *)(v2 + 9600);
  v117 = v108[52] - *(_QWORD *)(v2 + 9608);
  v118 = v108[53] - *(_QWORD *)(v2 + 9616);
  v119 = v108[54] - *(_QWORD *)(v2 + 9624);
  v120 = v108[55] - *(_QWORD *)(v2 + 9632);
  v121 = v108[56] - *(_QWORD *)(v2 + 9640);
  v24 = _InterlockedExchange(&dword_1C0074350, 0);
  if ( dword_1C0073040 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL) )
  {
    v66 = *(_DWORD *)(v2 + 8496);
    v54 = TelemetryGlobalData;
    v63 = *(_DWORD *)(v2 + 8652);
    v92 = v97;
    v76 = v98;
    v71 = v99;
    v78 = v100;
    v94 = v101;
    v80 = v102;
    v91 = v103;
    v82 = v104;
    v96 = v105;
    v84 = v106;
    v93 = v107;
    v56 = v109;
    v64 = v110;
    v86 = v114;
    v58 = v111;
    v68 = v112;
    v60 = v113;
    v62 = v115;
    v95 = v116;
    v72 = v117;
    v73 = v118;
    v75 = v119;
    v77 = v120;
    v79 = v121;
    v51 = 15;
    v123 = v2 + 7800;
    v125 = &v66;
    v127 = v2 + 8472;
    v129 = v2 + 8488;
    v131 = v2 + 7816;
    v133 = &v54;
    v135 = &v74;
    v137 = &v63;
    v74 = v25;
    v124 = 16LL;
    v126 = 4LL;
    v128 = 16LL;
    v130 = 8LL;
    v132 = 16LL;
    v134 = 4LL;
    v136 = 8LL;
    v138 = 4LL;
    v140 = 8LL;
    v139 = &v92;
    v141 = &v76;
    v143 = &v71;
    v145 = &v78;
    v147 = &v94;
    v149 = &v80;
    v151 = &v91;
    v153 = &v82;
    v155 = &v96;
    v157 = &v84;
    v159 = &v93;
    v161 = &v56;
    v163 = &v64;
    v165 = &v86;
    v167 = &v58;
    v169 = &v68;
    v171 = &v60;
    v173 = &v62;
    v175 = &v95;
    v177 = &v72;
    v179 = &v73;
    v181 = &v75;
    v183 = &v77;
    v185 = &v79;
    v187 = &v51;
    v189 = v226;
    v142 = 8LL;
    v144 = 8LL;
    v146 = 8LL;
    v148 = 8LL;
    v150 = 8LL;
    v152 = 8LL;
    v154 = 8LL;
    v156 = 8LL;
    v158 = 8LL;
    v160 = 8LL;
    v162 = 4LL;
    v164 = 4LL;
    v166 = 8LL;
    v168 = 4LL;
    v170 = 4LL;
    v172 = 4LL;
    v174 = 4LL;
    v176 = 8LL;
    v178 = 8LL;
    v180 = 8LL;
    v182 = 8LL;
    v184 = 8LL;
    v186 = 8LL;
    v188 = 2LL;
    v190 = 120LL;
    TlgWrite((TraceLoggingHProvider)&dword_1C0073040, &unk_1C00537A0, v25, v26, 0x24u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v27 = v108;
  v28 = *(_OWORD *)&v69[3];
  v29 = 3LL;
  *(_OWORD *)(v2 + 9088) = *(_OWORD *)&v69[1];
  v30 = *(_OWORD *)&v69[5];
  *(_OWORD *)(v2 + 9104) = v28;
  v31 = *(_OWORD *)&v69[7];
  *(_OWORD *)(v2 + 9120) = v30;
  v32 = *(_OWORD *)&v69[9];
  *(_OWORD *)(v2 + 9136) = v31;
  v33 = *(_OWORD *)&v69[11];
  *(_OWORD *)(v2 + 9152) = v32;
  *(_QWORD *)&v32 = v69[13];
  *(_OWORD *)(v2 + 9168) = v33;
  *(_QWORD *)(v2 + 9184) = v32;
  do
  {
    v34 = v27[1];
    *v23 = *v27;
    v35 = v27[2];
    v23[1] = v34;
    v36 = v27[3];
    v23[2] = v35;
    v37 = v27[4];
    v23[3] = v36;
    v38 = v27[5];
    v23[4] = v37;
    v39 = v27[6];
    v23[5] = v38;
    v40 = v27[7];
    v27 += 8;
    v23[6] = v39;
    v23 += 8;
    *(v23 - 1) = v40;
    --v29;
  }
  while ( v29 );
  v41 = *v27;
  v42 = *(_QWORD *)(v2 + 8504);
  v43 = v27[1];
  *(_DWORD *)(v2 + 8652) = 0;
  *v23 = v41;
  *(_BYTE *)(v2 + 8960) = 0;
  v44 = v27[2];
  v23[1] = v43;
  v45 = v27[3];
  v23[2] = v44;
  v46 = v27[4];
  v47 = *((_QWORD *)v27 + 10);
  v23[3] = v45;
  v23[4] = v46;
  *((_QWORD *)v23 + 10) = v47;
  if ( v42 > *(_QWORD *)(v2 + 8512)
    || *(_DWORD *)(v2 + 8520)
    || *(_DWORD *)(v2 + 8524)
    || *(_DWORD *)(v2 + 8528)
    || *(_DWORD *)(v2 + 8532)
    || *(_DWORD *)(v2 + 8536)
    || *(_DWORD *)(v2 + 8540)
    || *(_DWORD *)(v2 + 8544)
    || *(__int64 *)(v2 + 8552) > 0
    || *(__int64 *)(v2 + 8560) > 0
    || *(__int64 *)(v2 + 8568) > 0
    || *(__int64 *)(v2 + 8576) > 0
    || v24 )
  {
    if ( dword_1C0073040 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL) )
    {
      v52 = *(_DWORD *)(v2 + 8496);
      v53 = *(_DWORD *)(v2 + 8520);
      v55 = *(_DWORD *)(v2 + 8524);
      v57 = *(_DWORD *)(v2 + 8528);
      v59 = *(_DWORD *)(v2 + 8532);
      v61 = *(_DWORD *)(v2 + 8536);
      v65 = *(_DWORD *)(v2 + 8540);
      v67 = *(_DWORD *)(v2 + 8544);
      v83 = *(_QWORD *)(v2 + 8552);
      v85 = *(_QWORD *)(v2 + 8560);
      v87 = *(_QWORD *)(v2 + 8568);
      v89[0] = *(_QWORD *)(v2 + 8576);
      v192 = v2 + 7800;
      v194 = &v52;
      v196 = v2 + 8472;
      v198 = v2 + 8488;
      v200 = &v81;
      v202 = &v53;
      v204 = &v55;
      v206 = &v57;
      v208 = &v59;
      v210 = &v61;
      v212 = &v65;
      v214 = &v67;
      v216 = &v83;
      v218 = &v85;
      v220 = &v87;
      v222 = v89;
      v224 = v69;
      v81 = v49;
      LODWORD(v69[0]) = v24;
      v193 = 16LL;
      v195 = 4LL;
      v197 = 16LL;
      v199 = 8LL;
      v201 = 8LL;
      v203 = 4LL;
      v205 = 4LL;
      v207 = 4LL;
      v209 = 4LL;
      v211 = 4LL;
      v213 = 4LL;
      v215 = 4LL;
      v217 = 8LL;
      v219 = 8LL;
      v221 = 8LL;
      v223 = 8LL;
      v225 = 4LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C0073040, &unk_1C0053653, v49, v50, 0x13u, (EVENT_DATA_DESCRIPTOR *)v191);
    }
    *(_QWORD *)(v2 + 8512) = *(_QWORD *)(v2 + 8504);
    *(_QWORD *)(v2 + 8520) = 0LL;
    *(_QWORD *)(v2 + 8528) = 0LL;
    *(_QWORD *)(v2 + 8536) = 0LL;
    *(_DWORD *)(v2 + 8544) = 0;
    *(_QWORD *)(v2 + 8552) = 0LL;
    *(_QWORD *)(v2 + 8560) = 0LL;
    *(_QWORD *)(v2 + 8568) = 0LL;
    *(_QWORD *)(v2 + 8576) = 0LL;
  }
  return NtfsTelemetryVolumeInfo(v3, v2);
}
