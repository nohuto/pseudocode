/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C010905C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C010B9AC (FsLibTelemetryCleanupIoFailureSummary.c)
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C010B9D8 (FsLibTelemetrySummarizeIoFailureTable.c)
 */

signed __int64 __fastcall NtfsTelemetryPeriodicVolume(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  _QWORD *v3; // r14
  __int64 v4; // rsi
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rbx
  bool v20; // zf
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r15
  __int32 v25; // r12d
  signed __int64 v26; // rdi
  __int32 v27; // r13d
  const GUID *v28; // r8
  const GUID *v29; // r9
  _DWORD *v30; // r10
  __int64 v31; // rax
  __int64 v32; // rdx
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  _OWORD *v38; // rax
  _OWORD *v39; // rcx
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int32 v47; // r9d
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int64 v52; // rax
  signed __int64 result; // rax
  const GUID *v54; // r8
  const GUID *v55; // r9
  int v56; // r10d
  int v57; // r11d
  __int32 v58; // [rsp+38h] [rbp-D0h]
  __int32 v59; // [rsp+3Ch] [rbp-CCh]
  __int32 v60; // [rsp+40h] [rbp-C8h]
  __int32 v61; // [rsp+44h] [rbp-C4h]
  __int32 v62; // [rsp+48h] [rbp-C0h]
  __int16 v63; // [rsp+4Ch] [rbp-BCh] BYREF
  __int16 v64; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v65; // [rsp+54h] [rbp-B4h] BYREF
  __int16 v66; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v67; // [rsp+5Ch] [rbp-ACh] BYREF
  __int16 v68; // [rsp+60h] [rbp-A8h] BYREF
  int v69; // [rsp+64h] [rbp-A4h] BYREF
  __int16 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int32 v71; // [rsp+6Ch] [rbp-9Ch]
  __int64 v72; // [rsp+70h] [rbp-98h]
  __int64 v73; // [rsp+78h] [rbp-90h]
  __int64 v74; // [rsp+80h] [rbp-88h]
  __int64 v75; // [rsp+88h] [rbp-80h]
  __int64 v76; // [rsp+90h] [rbp-78h]
  int v77; // [rsp+98h] [rbp-70h] BYREF
  int v78; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v79; // [rsp+A0h] [rbp-68h] BYREF
  int v80; // [rsp+A4h] [rbp-64h] BYREF
  int v81; // [rsp+A8h] [rbp-60h] BYREF
  int v82; // [rsp+ACh] [rbp-5Ch] BYREF
  int v83; // [rsp+B0h] [rbp-58h] BYREF
  int v84; // [rsp+B4h] [rbp-54h] BYREF
  int v85; // [rsp+B8h] [rbp-50h] BYREF
  int v86; // [rsp+BCh] [rbp-4Ch] BYREF
  int v87; // [rsp+C0h] [rbp-48h] BYREF
  int v88; // [rsp+C4h] [rbp-44h] BYREF
  __int32 v89; // [rsp+C8h] [rbp-40h] BYREF
  int v90; // [rsp+CCh] [rbp-3Ch] BYREF
  int v91; // [rsp+D0h] [rbp-38h] BYREF
  int v92; // [rsp+D4h] [rbp-34h] BYREF
  __int32 v93; // [rsp+D8h] [rbp-30h] BYREF
  __int32 v94; // [rsp+DCh] [rbp-2Ch] BYREF
  __int32 v95; // [rsp+E0h] [rbp-28h] BYREF
  __int32 v96; // [rsp+E4h] [rbp-24h] BYREF
  int v97; // [rsp+E8h] [rbp-20h] BYREF
  int v98; // [rsp+ECh] [rbp-1Ch] BYREF
  int v99; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD v100[29]; // [rsp+F4h] [rbp-14h] BYREF
  __int64 v101; // [rsp+168h] [rbp+60h]
  __int64 v102; // [rsp+170h] [rbp+68h]
  __int64 v103; // [rsp+178h] [rbp+70h]
  __int64 v104; // [rsp+180h] [rbp+78h]
  __int64 v105; // [rsp+188h] [rbp+80h] BYREF
  __int64 v106; // [rsp+190h] [rbp+88h]
  __int64 v107; // [rsp+198h] [rbp+90h]
  __int64 v108; // [rsp+1A0h] [rbp+98h]
  __int64 v109; // [rsp+1A8h] [rbp+A0h]
  __int64 v110; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v111; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v112; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v113; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v114; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v115; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v116; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v117; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v118; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v119; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v120; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v121; // [rsp+208h] [rbp+100h] BYREF
  __int64 v122; // [rsp+210h] [rbp+108h] BYREF
  __int64 v123; // [rsp+218h] [rbp+110h] BYREF
  __int64 v124; // [rsp+220h] [rbp+118h] BYREF
  __int64 v125; // [rsp+228h] [rbp+120h] BYREF
  __int64 v126; // [rsp+230h] [rbp+128h] BYREF
  __int64 v127; // [rsp+238h] [rbp+130h] BYREF
  signed __int64 v128; // [rsp+240h] [rbp+138h] BYREF
  __int64 v129; // [rsp+248h] [rbp+140h] BYREF
  __int64 v130; // [rsp+250h] [rbp+148h] BYREF
  __int64 v131; // [rsp+258h] [rbp+150h] BYREF
  __int64 v132; // [rsp+260h] [rbp+158h] BYREF
  __int64 v133; // [rsp+268h] [rbp+160h] BYREF
  __int64 v134; // [rsp+270h] [rbp+168h] BYREF
  __int64 v135; // [rsp+278h] [rbp+170h] BYREF
  __int64 v136; // [rsp+280h] [rbp+178h] BYREF
  __int64 v137; // [rsp+288h] [rbp+180h] BYREF
  __int64 v138; // [rsp+290h] [rbp+188h] BYREF
  __int64 v139; // [rsp+298h] [rbp+190h] BYREF
  __int64 v140; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v141; // [rsp+2A8h] [rbp+1A0h] BYREF
  _QWORD v142[60]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char pData[32]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v144; // [rsp+4B8h] [rbp+3B0h]
  __int64 v145; // [rsp+4C0h] [rbp+3B8h]
  int *v146; // [rsp+4C8h] [rbp+3C0h]
  __int64 v147; // [rsp+4D0h] [rbp+3C8h]
  __int64 v148; // [rsp+4D8h] [rbp+3D0h]
  __int64 v149; // [rsp+4E0h] [rbp+3D8h]
  __int64 v150; // [rsp+4E8h] [rbp+3E0h]
  __int64 v151; // [rsp+4F0h] [rbp+3E8h]
  __int64 v152; // [rsp+4F8h] [rbp+3F0h]
  __int64 v153; // [rsp+500h] [rbp+3F8h]
  int *v154; // [rsp+508h] [rbp+400h]
  __int64 v155; // [rsp+510h] [rbp+408h]
  int *v156; // [rsp+518h] [rbp+410h]
  __int64 v157; // [rsp+520h] [rbp+418h]
  __int64 *v158; // [rsp+528h] [rbp+420h]
  __int64 v159; // [rsp+530h] [rbp+428h]
  _DWORD *v160; // [rsp+538h] [rbp+430h]
  __int64 v161; // [rsp+540h] [rbp+438h]
  __int64 *v162; // [rsp+548h] [rbp+440h]
  __int64 v163; // [rsp+550h] [rbp+448h]
  __int64 *v164; // [rsp+558h] [rbp+450h]
  __int64 v165; // [rsp+560h] [rbp+458h]
  __int64 *v166; // [rsp+568h] [rbp+460h]
  __int64 v167; // [rsp+570h] [rbp+468h]
  __int64 *v168; // [rsp+578h] [rbp+470h]
  __int64 v169; // [rsp+580h] [rbp+478h]
  __int64 *v170; // [rsp+588h] [rbp+480h]
  __int64 v171; // [rsp+590h] [rbp+488h]
  __int64 *v172; // [rsp+598h] [rbp+490h]
  __int64 v173; // [rsp+5A0h] [rbp+498h]
  __int64 *v174; // [rsp+5A8h] [rbp+4A0h]
  __int64 v175; // [rsp+5B0h] [rbp+4A8h]
  __int64 *v176; // [rsp+5B8h] [rbp+4B0h]
  __int64 v177; // [rsp+5C0h] [rbp+4B8h]
  __int64 *v178; // [rsp+5C8h] [rbp+4C0h]
  __int64 v179; // [rsp+5D0h] [rbp+4C8h]
  __int64 *v180; // [rsp+5D8h] [rbp+4D0h]
  __int64 v181; // [rsp+5E0h] [rbp+4D8h]
  __int64 *v182; // [rsp+5E8h] [rbp+4E0h]
  __int64 v183; // [rsp+5F0h] [rbp+4E8h]
  int *v184; // [rsp+5F8h] [rbp+4F0h]
  __int64 v185; // [rsp+600h] [rbp+4F8h]
  int *v186; // [rsp+608h] [rbp+500h]
  __int64 v187; // [rsp+610h] [rbp+508h]
  __int64 *v188; // [rsp+618h] [rbp+510h]
  __int64 v189; // [rsp+620h] [rbp+518h]
  int *v190; // [rsp+628h] [rbp+520h]
  __int64 v191; // [rsp+630h] [rbp+528h]
  int *v192; // [rsp+638h] [rbp+530h]
  __int64 v193; // [rsp+640h] [rbp+538h]
  int *v194; // [rsp+648h] [rbp+540h]
  __int64 v195; // [rsp+650h] [rbp+548h]
  int *v196; // [rsp+658h] [rbp+550h]
  __int64 v197; // [rsp+660h] [rbp+558h]
  __int64 *v198; // [rsp+668h] [rbp+560h]
  __int64 v199; // [rsp+670h] [rbp+568h]
  __int64 *v200; // [rsp+678h] [rbp+570h]
  __int64 v201; // [rsp+680h] [rbp+578h]
  __int64 *v202; // [rsp+688h] [rbp+580h]
  __int64 v203; // [rsp+690h] [rbp+588h]
  __int64 *v204; // [rsp+698h] [rbp+590h]
  __int64 v205; // [rsp+6A0h] [rbp+598h]
  __int64 *v206; // [rsp+6A8h] [rbp+5A0h]
  __int64 v207; // [rsp+6B0h] [rbp+5A8h]
  __int64 *v208; // [rsp+6B8h] [rbp+5B0h]
  __int64 v209; // [rsp+6C0h] [rbp+5B8h]
  int *v210; // [rsp+6C8h] [rbp+5C0h]
  __int64 v211; // [rsp+6D0h] [rbp+5C8h]
  __int16 *v212; // [rsp+6D8h] [rbp+5D0h]
  __int64 v213; // [rsp+6E0h] [rbp+5D8h]
  _BYTE *v214; // [rsp+6E8h] [rbp+5E0h]
  __int64 v215; // [rsp+6F0h] [rbp+5E8h]
  int *v216; // [rsp+6F8h] [rbp+5F0h]
  __int64 v217; // [rsp+700h] [rbp+5F8h]
  int *v218; // [rsp+708h] [rbp+600h]
  __int64 v219; // [rsp+710h] [rbp+608h]
  int *v220; // [rsp+718h] [rbp+610h]
  __int64 v221; // [rsp+720h] [rbp+618h]
  int *v222; // [rsp+728h] [rbp+620h]
  __int64 v223; // [rsp+730h] [rbp+628h]
  __int16 *v224; // [rsp+738h] [rbp+630h]
  __int64 v225; // [rsp+740h] [rbp+638h]
  _DWORD *v226; // [rsp+748h] [rbp+640h]
  int v227; // [rsp+750h] [rbp+648h]
  int v228; // [rsp+754h] [rbp+64Ch]
  __int16 *v229; // [rsp+758h] [rbp+650h]
  __int64 v230; // [rsp+760h] [rbp+658h]
  _DWORD *v231; // [rsp+768h] [rbp+660h]
  int v232; // [rsp+770h] [rbp+668h]
  int v233; // [rsp+774h] [rbp+66Ch]
  __int16 *v234; // [rsp+778h] [rbp+670h]
  __int64 v235; // [rsp+780h] [rbp+678h]
  _DWORD *v236; // [rsp+788h] [rbp+680h]
  int v237; // [rsp+790h] [rbp+688h]
  int v238; // [rsp+794h] [rbp+68Ch]
  __int16 *v239; // [rsp+798h] [rbp+690h]
  __int64 v240; // [rsp+7A0h] [rbp+698h]
  _DWORD *v241; // [rsp+7A8h] [rbp+6A0h]
  int v242; // [rsp+7B0h] [rbp+6A8h]
  int v243; // [rsp+7B4h] [rbp+6ACh]
  int *v244; // [rsp+7B8h] [rbp+6B0h]
  __int64 v245; // [rsp+7C0h] [rbp+6B8h]
  _DWORD *v246; // [rsp+7C8h] [rbp+6C0h]
  int v247; // [rsp+7D0h] [rbp+6C8h]
  int v248; // [rsp+7D4h] [rbp+6CCh]
  __int16 *v249; // [rsp+7D8h] [rbp+6D0h]
  __int64 v250; // [rsp+7E0h] [rbp+6D8h]
  _DWORD *v251; // [rsp+7E8h] [rbp+6E0h]
  int v252; // [rsp+7F0h] [rbp+6E8h]
  int v253; // [rsp+7F4h] [rbp+6ECh]
  __int16 *v254; // [rsp+7F8h] [rbp+6F0h]
  __int64 v255; // [rsp+800h] [rbp+6F8h]
  _DWORD *v256; // [rsp+808h] [rbp+700h]
  int v257; // [rsp+810h] [rbp+708h]
  int v258; // [rsp+814h] [rbp+70Ch]
  char v259[32]; // [rsp+828h] [rbp+720h] BYREF
  __int64 v260; // [rsp+848h] [rbp+740h]
  __int64 v261; // [rsp+850h] [rbp+748h]
  int *v262; // [rsp+858h] [rbp+750h]
  __int64 v263; // [rsp+860h] [rbp+758h]
  __int64 v264; // [rsp+868h] [rbp+760h]
  __int64 v265; // [rsp+870h] [rbp+768h]
  __int64 v266; // [rsp+878h] [rbp+770h]
  __int64 v267; // [rsp+880h] [rbp+778h]
  signed __int64 *v268; // [rsp+888h] [rbp+780h]
  __int64 v269; // [rsp+890h] [rbp+788h]
  __int32 *v270; // [rsp+898h] [rbp+790h]
  __int64 v271; // [rsp+8A0h] [rbp+798h]
  int *v272; // [rsp+8A8h] [rbp+7A0h]
  __int64 v273; // [rsp+8B0h] [rbp+7A8h]
  int *v274; // [rsp+8B8h] [rbp+7B0h]
  __int64 v275; // [rsp+8C0h] [rbp+7B8h]
  int *v276; // [rsp+8C8h] [rbp+7C0h]
  __int64 v277; // [rsp+8D0h] [rbp+7C8h]
  __int32 *v278; // [rsp+8D8h] [rbp+7D0h]
  __int64 v279; // [rsp+8E0h] [rbp+7D8h]
  __int32 *v280; // [rsp+8E8h] [rbp+7E0h]
  __int64 v281; // [rsp+8F0h] [rbp+7E8h]
  __int32 *v282; // [rsp+8F8h] [rbp+7F0h]
  __int64 v283; // [rsp+900h] [rbp+7F8h]
  __int64 *v284; // [rsp+908h] [rbp+800h]
  __int64 v285; // [rsp+910h] [rbp+808h]
  __int64 *v286; // [rsp+918h] [rbp+810h]
  __int64 v287; // [rsp+920h] [rbp+818h]
  __int64 *v288; // [rsp+928h] [rbp+820h]
  __int64 v289; // [rsp+930h] [rbp+828h]
  __int64 *v290; // [rsp+938h] [rbp+830h]
  __int64 v291; // [rsp+940h] [rbp+838h]
  __int32 *v292; // [rsp+948h] [rbp+840h]
  __int64 v293; // [rsp+950h] [rbp+848h]
  __int64 *v294; // [rsp+958h] [rbp+850h]
  __int64 v295; // [rsp+960h] [rbp+858h]
  __int64 *v296; // [rsp+968h] [rbp+860h]
  __int64 v297; // [rsp+970h] [rbp+868h]
  __int64 *v298; // [rsp+978h] [rbp+870h]
  __int64 v299; // [rsp+980h] [rbp+878h]
  __int64 *v300; // [rsp+988h] [rbp+880h]
  __int64 v301; // [rsp+990h] [rbp+888h]
  __int64 *v302; // [rsp+998h] [rbp+890h]
  __int64 v303; // [rsp+9A0h] [rbp+898h]
  __int64 *v304; // [rsp+9A8h] [rbp+8A0h]
  __int64 v305; // [rsp+9B0h] [rbp+8A8h]
  __int64 *v306; // [rsp+9B8h] [rbp+8B0h]
  __int64 v307; // [rsp+9C0h] [rbp+8B8h]
  __int64 *v308; // [rsp+9C8h] [rbp+8C0h]
  __int64 v309; // [rsp+9D0h] [rbp+8C8h]
  _BYTE v310[128]; // [rsp+9E8h] [rbp+8E0h] BYREF

  v76 = a1;
  v1 = a1;
  v2 = MEMORY[0xFFFFF78000000320];
  v73 = MEMORY[0xFFFFF78000000320];
  memset(&v100[1], 0, 0x68uLL);
  memset(v142, 0, 0x1D8uLL);
  v3 = *(_QWORD **)(v1 + 9416);
  v4 = *(_QWORD *)(v1 + 9424);
  v74 = (__int64)v3;
  v75 = v4;
  if ( NtfsNumberProcessors )
  {
    v5 = *(_QWORD *)&v100[23];
    v6 = (_QWORD *)(*(_QWORD *)(v1 + 872) + 472LL);
    v7 = *(_QWORD *)&v100[21];
    v8 = *(_QWORD *)&v100[19];
    v9 = *(_QWORD *)&v100[17];
    v10 = *(_QWORD *)&v100[15];
    v11 = *(_QWORD *)&v100[13];
    v12 = *(_QWORD *)&v100[11];
    v13 = *(_QWORD *)&v100[9];
    v14 = *(_QWORD *)&v100[7];
    v15 = *(_QWORD *)&v100[5];
    v16 = *(_QWORD *)&v100[3];
    v72 = (unsigned int)NtfsNumberProcessors;
    v17 = *(_QWORD *)&v100[25];
    do
    {
      v16 += *(v6 - 58);
      v15 += *(v6 - 57);
      v14 += *(v6 - 56);
      v13 += *(v6 - 55);
      v12 += *(v6 - 54);
      v11 += *(v6 - 53);
      v10 += *(v6 - 52);
      v9 += *(v6 - 51);
      v8 += *(v6 - 50);
      v7 += *(v6 - 49);
      v5 += *(v6 - 48);
      v17 += *(v6 - 47);
      LODWORD(v142[0]) += *((_DWORD *)v6 - 92);
      LODWORD(v142[43]) += *((_DWORD *)v6 - 6);
      v18 = *v6 + v142[46];
      v6 += 72;
      v142[46] = v18;
      LODWORD(v142[44]) += *((_DWORD *)v6 - 148);
      HIDWORD(v142[44]) += *((_DWORD *)v6 - 147);
      LODWORD(v142[45]) += *((_DWORD *)v6 - 146);
      LODWORD(v142[50]) += *((_DWORD *)v6 - 136);
      v142[51] += *(v6 - 67);
      v142[52] += *(v6 - 66);
      v142[53] += *(v6 - 65);
      v142[54] += *(v6 - 64);
      v142[55] += *(v6 - 63);
      v19 = *(v6 - 62) + v142[56];
      v20 = v72-- == 1;
      v142[56] = v19;
    }
    while ( !v20 );
    v1 = v76;
    *(_QWORD *)&v100[11] = v12;
    v4 = v75;
    *(_QWORD *)&v100[9] = v13;
    v3 = (_QWORD *)v74;
    *(_QWORD *)&v100[7] = v14;
    v2 = v73;
    *(_QWORD *)&v100[25] = v17;
    *(_QWORD *)&v100[23] = v5;
    *(_QWORD *)&v100[21] = v7;
    *(_QWORD *)&v100[19] = v8;
    *(_QWORD *)&v100[17] = v9;
    *(_QWORD *)&v100[15] = v10;
    *(_QWORD *)&v100[13] = v11;
    *(_QWORD *)&v100[5] = v15;
    *(_QWORD *)&v100[3] = v16;
  }
  v21 = 0LL;
  v22 = v310;
  v23 = 15LL;
  do
  {
    *v22 = _InterlockedExchange64((volatile __int64 *)(v21 + v1 + 9192), 0LL);
    v21 += 8LL;
    ++v22;
    --v23;
  }
  while ( v23 );
  v24 = KeQueryTimeIncrement() * (v2 - qword_1C007F5D8);
  v3[1] = *(_QWORD *)&v100[3] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 8LL);
  v3[3] = *(_QWORD *)&v100[7] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 24LL);
  v3[4] = *(_QWORD *)&v100[9] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 32LL);
  v3[5] = *(_QWORD *)&v100[11] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 40LL);
  v3[6] = *(_QWORD *)&v100[13] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 48LL);
  v3[7] = *(_QWORD *)&v100[15] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 56LL);
  v3[8] = *(_QWORD *)&v100[17] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 64LL);
  v3[9] = *(_QWORD *)&v100[19] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 72LL);
  v3[10] = *(_QWORD *)&v100[21] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 80LL);
  v3[11] = *(_QWORD *)&v100[23] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 88LL);
  v3[12] = *(_QWORD *)&v100[25] - *(_QWORD *)(*(_QWORD *)(v1 + 9416) + 96LL);
  *(_DWORD *)v4 = LODWORD(v142[0]) - **(_DWORD **)(v1 + 9424);
  *(_DWORD *)(v4 + 344) = LODWORD(v142[43]) - *(_DWORD *)(*(_QWORD *)(v1 + 9424) + 344LL);
  *(_QWORD *)(v4 + 368) = v142[46] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 368LL);
  *(_DWORD *)(v4 + 352) = LODWORD(v142[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9424) + 352LL);
  *(_DWORD *)(v4 + 356) = HIDWORD(v142[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9424) + 356LL);
  *(_DWORD *)(v4 + 360) = LODWORD(v142[45]) - *(_DWORD *)(*(_QWORD *)(v1 + 9424) + 360LL);
  *(_DWORD *)(v4 + 400) = LODWORD(v142[50]) - *(_DWORD *)(*(_QWORD *)(v1 + 9424) + 400LL);
  *(_QWORD *)(v4 + 408) = v142[51] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 408LL);
  *(_QWORD *)(v4 + 416) = v142[52] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 416LL);
  *(_QWORD *)(v4 + 424) = v142[53] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 424LL);
  *(_QWORD *)(v4 + 432) = v142[54] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 432LL);
  *(_QWORD *)(v4 + 440) = v142[55] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 440LL);
  *(_QWORD *)(v4 + 448) = v142[56] - *(_QWORD *)(*(_QWORD *)(v1 + 9424) + 448LL);
  v25 = _InterlockedExchange(&dword_1C007F5E4, 0);
  v26 = _InterlockedExchange64((volatile __int64 *)(v1 + 8696), 0LL);
  v27 = _InterlockedExchange((volatile __int32 *)(v1 + 8668), 0);
  v71 = _InterlockedExchange((volatile __int32 *)(v1 + 8672), 0);
  v62 = _InterlockedExchange((volatile __int32 *)(v1 + 8676), 0);
  v61 = _InterlockedExchange((volatile __int32 *)(v1 + 8680), 0);
  v60 = _InterlockedExchange((volatile __int32 *)(v1 + 8684), 0);
  v59 = _InterlockedExchange((volatile __int32 *)(v1 + 8688), 0);
  v58 = _InterlockedExchange((volatile __int32 *)(v1 + 8692), 0);
  v106 = _InterlockedExchange64((volatile __int64 *)(v1 + 8712), 0LL);
  v107 = _InterlockedExchange64((volatile __int64 *)(v1 + 8720), 0LL);
  v108 = _InterlockedExchange64((volatile __int64 *)(v1 + 8728), 0LL);
  v109 = _InterlockedExchange64((volatile __int64 *)(v1 + 8736), 0LL);
  v101 = _InterlockedExchange64((volatile __int64 *)(v1 + 8744), 0LL);
  v102 = _InterlockedExchange64((volatile __int64 *)(v1 + 8752), 0LL);
  v103 = _InterlockedExchange64((volatile __int64 *)(v1 + 8760), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v1 + 8768), 0LL);
  v73 = _InterlockedExchange64((volatile __int64 *)(v1 + 8776), 0LL);
  v74 = _InterlockedExchange64((volatile __int64 *)(v1 + 8784), 0LL);
  v75 = _InterlockedExchange64((volatile __int64 *)(v1 + 8864), 0LL);
  v76 = _InterlockedExchange64((volatile __int64 *)(v1 + 8872), 0LL);
  LODWORD(v72) = _InterlockedExchange((volatile __int32 *)(v1 + 8616), 0);
  FsLibTelemetrySummarizeIoFailureTable(v1 + 9312, &v105);
  if ( dword_1C007E020 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL) )
  {
    v97 = *(_DWORD *)(v1 + 8664);
    v98 = dword_1C007F5C4;
    v99 = TelemetryGlobalData;
    v100[0] = *(_DWORD *)(v1 + 8884);
    v110 = v3[1];
    v111 = v3[3];
    v112 = v3[4];
    v113 = v3[5];
    v114 = v3[6];
    v115 = v3[7];
    v116 = v3[8];
    v117 = v3[9];
    v118 = v3[10];
    v119 = v3[11];
    v120 = v3[12];
    v77 = *(_DWORD *)v4;
    v78 = *(_DWORD *)(v4 + 344);
    v121 = *(_QWORD *)(v4 + 368);
    v79 = *(_DWORD *)(v4 + 352);
    v80 = *(_DWORD *)(v4 + 356);
    v81 = *(_DWORD *)(v4 + 360);
    v82 = *(_DWORD *)(v4 + 400);
    v122 = *(_QWORD *)(v4 + 408);
    v123 = *(_QWORD *)(v4 + 416);
    v124 = *(_QWORD *)(v4 + 424);
    v125 = *(_QWORD *)(v4 + 432);
    v126 = *(_QWORD *)(v4 + 440);
    v127 = *(_QWORD *)(v4 + 448);
    v83 = v72;
    v70 = 15;
    v141 = v24;
    v84 = v30[642];
    v85 = v30[644];
    v86 = v30[643];
    v87 = v30[645];
    v144 = v1 + 7888;
    v63 = (__int16)v29;
    v64 = (__int16)v29;
    v65 = (__int16)v29;
    v66 = (__int16)v29;
    LOWORD(v69) = (_WORD)v29;
    v67 = (__int16)v29;
    v68 = (__int16)v29;
    v145 = 16LL;
    v146 = &v97;
    v148 = v1 + 8640;
    v150 = v1 + 8656;
    v152 = v1 + 7904;
    v154 = &v98;
    v156 = &v99;
    v158 = &v141;
    v160 = v100;
    v162 = &v110;
    v164 = &v111;
    v166 = &v112;
    v168 = &v113;
    v170 = &v114;
    v172 = &v115;
    v174 = &v116;
    v176 = &v117;
    v178 = &v118;
    v180 = &v119;
    v182 = &v120;
    v184 = &v77;
    v186 = &v78;
    v188 = &v121;
    v190 = &v79;
    v192 = &v80;
    v194 = &v81;
    v196 = &v82;
    v198 = &v122;
    v147 = 4LL;
    v149 = 16LL;
    v151 = 8LL;
    v153 = 16LL;
    v155 = 4LL;
    v157 = 4LL;
    v159 = 8LL;
    v161 = 4LL;
    v163 = 8LL;
    v165 = 8LL;
    v167 = 8LL;
    v169 = 8LL;
    v171 = 8LL;
    v173 = 8LL;
    v175 = 8LL;
    v177 = 8LL;
    v179 = 8LL;
    v181 = 8LL;
    v183 = 8LL;
    v185 = 4LL;
    v187 = 4LL;
    v189 = 8LL;
    v191 = 4LL;
    v193 = 4LL;
    v195 = 4LL;
    v197 = 4LL;
    v199 = 8LL;
    v200 = &v123;
    v202 = &v124;
    v204 = &v125;
    v206 = &v126;
    v208 = &v127;
    v210 = &v83;
    v212 = &v70;
    v214 = v310;
    v216 = &v84;
    v218 = &v85;
    v220 = &v86;
    v222 = &v87;
    v224 = &v63;
    v229 = &v64;
    v231 = v30 + 128;
    v234 = &v65;
    v236 = v30 + 256;
    v239 = &v66;
    v241 = v30 + 384;
    v244 = &v69;
    v246 = v30 + 448;
    v249 = &v67;
    v251 = v30 + 512;
    v201 = 8LL;
    v203 = 8LL;
    v205 = 8LL;
    v207 = 8LL;
    v209 = 8LL;
    v211 = 4LL;
    v213 = 2LL;
    v215 = 120LL;
    v217 = 4LL;
    v219 = 4LL;
    v221 = 4LL;
    v223 = 4LL;
    v225 = 2LL;
    v226 = v30;
    v227 = 8 * (unsigned __int16)v29;
    v228 = 0;
    v230 = 2LL;
    v232 = v227;
    v233 = 0;
    v235 = 2LL;
    v237 = 4 * (unsigned __int16)v29;
    v238 = 0;
    v240 = 2LL;
    v242 = v237;
    v243 = 0;
    v245 = 2LL;
    v247 = v237;
    v248 = 0;
    v250 = 2LL;
    v252 = v237;
    v253 = 0;
    v254 = &v68;
    v256 = v30 + 576;
    v255 = 2LL;
    v257 = v237;
    v258 = 0;
    TlgWrite((TraceLoggingHProvider)&dword_1C007E020, &unk_1C005AF77, v28, v29, 0x38u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  FsLibTelemetryCleanupIoFailureSummary(&v105);
  v31 = *(_QWORD *)(v1 + 9416);
  v32 = 3LL;
  v33 = *(_OWORD *)&v100[5];
  *(_OWORD *)v31 = *(_OWORD *)&v100[1];
  v34 = *(_OWORD *)&v100[9];
  *(_OWORD *)(v31 + 16) = v33;
  v35 = *(_OWORD *)&v100[13];
  *(_OWORD *)(v31 + 32) = v34;
  v36 = *(_OWORD *)&v100[17];
  *(_OWORD *)(v31 + 48) = v35;
  v37 = *(_OWORD *)&v100[21];
  *(_OWORD *)(v31 + 64) = v36;
  *(_QWORD *)&v36 = *(_QWORD *)&v100[25];
  *(_OWORD *)(v31 + 80) = v37;
  *(_QWORD *)(v31 + 96) = v36;
  v38 = v142;
  v39 = *(_OWORD **)(v1 + 9424);
  do
  {
    v40 = v38[1];
    *v39 = *v38;
    v41 = v38[2];
    v39[1] = v40;
    v42 = v38[3];
    v39[2] = v41;
    v43 = v38[4];
    v39[3] = v42;
    v44 = v38[5];
    v39[4] = v43;
    v45 = v38[6];
    v39[5] = v44;
    v46 = v38[7];
    v38 += 8;
    v39[6] = v45;
    v39 += 8;
    *(v39 - 1) = v46;
    --v32;
  }
  while ( v32 );
  v47 = v71;
  v48 = v38[1];
  *v39 = *v38;
  v49 = v38[2];
  v39[1] = v48;
  v50 = v38[3];
  v39[2] = v49;
  v51 = v38[4];
  v52 = *((_QWORD *)v38 + 10);
  v39[3] = v50;
  v39[4] = v51;
  *((_QWORD *)v39 + 10) = v52;
  *(_DWORD *)(v1 + 8884) = 0;
  *(_BYTE *)(v1 + 9436) = 0;
  if ( v26 > *(_QWORD *)(v1 + 8704)
    || v27
    || v47
    || v62
    || v61
    || v60
    || v59
    || (result = 0LL, v58)
    || v106 > 0
    || v107 > 0
    || v108 > 0
    || v109 > 0
    || v101 > 0
    || v102 > 0
    || v103 > 0
    || v104 > 0
    || v73 > 0
    || v74 > 0
    || v25
    || v75 > 0
    || v76 > 0 )
  {
    if ( dword_1C007E020 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL) )
    {
      v88 = *(_DWORD *)(v1 + 8664);
      v129 = v106;
      v130 = v107;
      v131 = v108;
      v132 = v109;
      v133 = v101;
      v134 = v102;
      v135 = v103;
      v136 = v104;
      v137 = v73;
      v138 = v74;
      v139 = v75;
      v140 = v76;
      v260 = v1 + 7888;
      v262 = &v88;
      v264 = v1 + 8640;
      v266 = v1 + 8656;
      v268 = &v128;
      v270 = &v89;
      v272 = &v90;
      v274 = &v91;
      v276 = &v92;
      v278 = &v93;
      v280 = &v94;
      v282 = &v95;
      v284 = &v129;
      v286 = &v130;
      v288 = &v131;
      v128 = v26;
      v89 = v27;
      v90 = (int)v55;
      v91 = v56;
      v92 = v57;
      v93 = v60;
      v94 = v59;
      v95 = v58;
      v96 = v25;
      v261 = 16LL;
      v263 = 4LL;
      v265 = 16LL;
      v267 = 8LL;
      v269 = 8LL;
      v271 = 4LL;
      v273 = 4LL;
      v275 = 4LL;
      v277 = 4LL;
      v279 = 4LL;
      v281 = 4LL;
      v283 = 4LL;
      v285 = 8LL;
      v287 = 8LL;
      v289 = 8LL;
      v290 = &v132;
      v292 = &v96;
      v294 = &v133;
      v296 = &v134;
      v298 = &v135;
      v300 = &v136;
      v302 = &v137;
      v304 = &v138;
      v306 = &v139;
      v308 = &v140;
      v291 = 8LL;
      v293 = 4LL;
      v295 = 8LL;
      v297 = 8LL;
      v299 = 8LL;
      v301 = 8LL;
      v303 = 8LL;
      v305 = 8LL;
      v307 = 8LL;
      v309 = 8LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C007E020, &unk_1C005AD67, v54, v55, 0x1Bu, (EVENT_DATA_DESCRIPTOR *)v259);
    }
    while ( 1 )
    {
      result = *(_QWORD *)(v1 + 8704);
      if ( v26 <= result )
        break;
      _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 8704), v26, result);
    }
  }
  return result;
}
