/*
 * XREFs of NtfsTelemetryPeriodicVolume @ 0x1C00E1868
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     FsLibTelemetryCleanupIoFailureSummary @ 0x1C00E47B4 (FsLibTelemetryCleanupIoFailureSummary.c)
 *     FsLibTelemetrySummarizeIoFailureTable @ 0x1C00E47D8 (FsLibTelemetrySummarizeIoFailureTable.c)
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
  _OWORD *v32; // rcx
  __int64 v33; // rdx
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  _OWORD *v39; // rax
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
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  signed __int64 result; // rax
  const GUID *v55; // r8
  const GUID *v56; // r9
  int v57; // r10d
  int v58; // r11d
  __int32 v59; // [rsp+38h] [rbp-D0h]
  __int32 v60; // [rsp+3Ch] [rbp-CCh]
  __int32 v61; // [rsp+40h] [rbp-C8h]
  __int32 v62; // [rsp+44h] [rbp-C4h]
  __int32 v63; // [rsp+48h] [rbp-C0h]
  __int16 v64; // [rsp+4Ch] [rbp-BCh] BYREF
  __int16 v65; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v66; // [rsp+54h] [rbp-B4h] BYREF
  __int16 v67; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v68; // [rsp+5Ch] [rbp-ACh] BYREF
  __int16 v69; // [rsp+60h] [rbp-A8h] BYREF
  int v70; // [rsp+64h] [rbp-A4h] BYREF
  __int16 v71; // [rsp+68h] [rbp-A0h] BYREF
  __int32 v72; // [rsp+6Ch] [rbp-9Ch]
  __int64 v73; // [rsp+70h] [rbp-98h]
  __int64 v74; // [rsp+78h] [rbp-90h]
  __int64 v75; // [rsp+80h] [rbp-88h]
  __int64 v76; // [rsp+88h] [rbp-80h]
  __int64 v77; // [rsp+90h] [rbp-78h]
  int v78; // [rsp+98h] [rbp-70h] BYREF
  int v79; // [rsp+9Ch] [rbp-6Ch] BYREF
  int v80; // [rsp+A0h] [rbp-68h] BYREF
  int v81; // [rsp+A4h] [rbp-64h] BYREF
  int v82; // [rsp+A8h] [rbp-60h] BYREF
  int v83; // [rsp+ACh] [rbp-5Ch] BYREF
  int v84; // [rsp+B0h] [rbp-58h] BYREF
  int v85; // [rsp+B4h] [rbp-54h] BYREF
  int v86; // [rsp+B8h] [rbp-50h] BYREF
  int v87; // [rsp+BCh] [rbp-4Ch] BYREF
  int v88; // [rsp+C0h] [rbp-48h] BYREF
  int v89; // [rsp+C4h] [rbp-44h] BYREF
  __int32 v90; // [rsp+C8h] [rbp-40h] BYREF
  int v91; // [rsp+CCh] [rbp-3Ch] BYREF
  int v92; // [rsp+D0h] [rbp-38h] BYREF
  int v93; // [rsp+D4h] [rbp-34h] BYREF
  __int32 v94; // [rsp+D8h] [rbp-30h] BYREF
  __int32 v95; // [rsp+DCh] [rbp-2Ch] BYREF
  __int32 v96; // [rsp+E0h] [rbp-28h] BYREF
  __int32 v97; // [rsp+E4h] [rbp-24h] BYREF
  int v98; // [rsp+E8h] [rbp-20h] BYREF
  int v99; // [rsp+ECh] [rbp-1Ch] BYREF
  int v100; // [rsp+F0h] [rbp-18h] BYREF
  _DWORD v101[29]; // [rsp+F4h] [rbp-14h] BYREF
  __int64 v102; // [rsp+168h] [rbp+60h]
  __int64 v103; // [rsp+170h] [rbp+68h]
  __int64 v104; // [rsp+178h] [rbp+70h]
  __int64 v105; // [rsp+180h] [rbp+78h]
  __int64 v106; // [rsp+188h] [rbp+80h] BYREF
  __int64 v107; // [rsp+190h] [rbp+88h]
  __int64 v108; // [rsp+198h] [rbp+90h]
  __int64 v109; // [rsp+1A0h] [rbp+98h]
  __int64 v110; // [rsp+1A8h] [rbp+A0h]
  __int64 v111; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v112; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v113; // [rsp+1C0h] [rbp+B8h] BYREF
  __int64 v114; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 v115; // [rsp+1D0h] [rbp+C8h] BYREF
  __int64 v116; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v117; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v118; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 v119; // [rsp+1F0h] [rbp+E8h] BYREF
  __int64 v120; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v121; // [rsp+200h] [rbp+F8h] BYREF
  __int64 v122; // [rsp+208h] [rbp+100h] BYREF
  __int64 v123; // [rsp+210h] [rbp+108h] BYREF
  __int64 v124; // [rsp+218h] [rbp+110h] BYREF
  __int64 v125; // [rsp+220h] [rbp+118h] BYREF
  __int64 v126; // [rsp+228h] [rbp+120h] BYREF
  __int64 v127; // [rsp+230h] [rbp+128h] BYREF
  __int64 v128; // [rsp+238h] [rbp+130h] BYREF
  signed __int64 v129; // [rsp+240h] [rbp+138h] BYREF
  __int64 v130; // [rsp+248h] [rbp+140h] BYREF
  __int64 v131; // [rsp+250h] [rbp+148h] BYREF
  __int64 v132; // [rsp+258h] [rbp+150h] BYREF
  __int64 v133; // [rsp+260h] [rbp+158h] BYREF
  __int64 v134; // [rsp+268h] [rbp+160h] BYREF
  __int64 v135; // [rsp+270h] [rbp+168h] BYREF
  __int64 v136; // [rsp+278h] [rbp+170h] BYREF
  __int64 v137; // [rsp+280h] [rbp+178h] BYREF
  __int64 v138; // [rsp+288h] [rbp+180h] BYREF
  __int64 v139; // [rsp+290h] [rbp+188h] BYREF
  __int64 v140; // [rsp+298h] [rbp+190h] BYREF
  __int64 v141; // [rsp+2A0h] [rbp+198h] BYREF
  __int64 v142; // [rsp+2A8h] [rbp+1A0h] BYREF
  _QWORD v143[62]; // [rsp+2B8h] [rbp+1B0h] BYREF
  char pData[32]; // [rsp+4A8h] [rbp+3A0h] BYREF
  __int64 v145; // [rsp+4C8h] [rbp+3C0h]
  __int64 v146; // [rsp+4D0h] [rbp+3C8h]
  int *v147; // [rsp+4D8h] [rbp+3D0h]
  __int64 v148; // [rsp+4E0h] [rbp+3D8h]
  __int64 v149; // [rsp+4E8h] [rbp+3E0h]
  __int64 v150; // [rsp+4F0h] [rbp+3E8h]
  __int64 v151; // [rsp+4F8h] [rbp+3F0h]
  __int64 v152; // [rsp+500h] [rbp+3F8h]
  __int64 v153; // [rsp+508h] [rbp+400h]
  __int64 v154; // [rsp+510h] [rbp+408h]
  int *v155; // [rsp+518h] [rbp+410h]
  __int64 v156; // [rsp+520h] [rbp+418h]
  int *v157; // [rsp+528h] [rbp+420h]
  __int64 v158; // [rsp+530h] [rbp+428h]
  __int64 *v159; // [rsp+538h] [rbp+430h]
  __int64 v160; // [rsp+540h] [rbp+438h]
  _DWORD *v161; // [rsp+548h] [rbp+440h]
  __int64 v162; // [rsp+550h] [rbp+448h]
  __int64 *v163; // [rsp+558h] [rbp+450h]
  __int64 v164; // [rsp+560h] [rbp+458h]
  __int64 *v165; // [rsp+568h] [rbp+460h]
  __int64 v166; // [rsp+570h] [rbp+468h]
  __int64 *v167; // [rsp+578h] [rbp+470h]
  __int64 v168; // [rsp+580h] [rbp+478h]
  __int64 *v169; // [rsp+588h] [rbp+480h]
  __int64 v170; // [rsp+590h] [rbp+488h]
  __int64 *v171; // [rsp+598h] [rbp+490h]
  __int64 v172; // [rsp+5A0h] [rbp+498h]
  __int64 *v173; // [rsp+5A8h] [rbp+4A0h]
  __int64 v174; // [rsp+5B0h] [rbp+4A8h]
  __int64 *v175; // [rsp+5B8h] [rbp+4B0h]
  __int64 v176; // [rsp+5C0h] [rbp+4B8h]
  __int64 *v177; // [rsp+5C8h] [rbp+4C0h]
  __int64 v178; // [rsp+5D0h] [rbp+4C8h]
  __int64 *v179; // [rsp+5D8h] [rbp+4D0h]
  __int64 v180; // [rsp+5E0h] [rbp+4D8h]
  __int64 *v181; // [rsp+5E8h] [rbp+4E0h]
  __int64 v182; // [rsp+5F0h] [rbp+4E8h]
  __int64 *v183; // [rsp+5F8h] [rbp+4F0h]
  __int64 v184; // [rsp+600h] [rbp+4F8h]
  int *v185; // [rsp+608h] [rbp+500h]
  __int64 v186; // [rsp+610h] [rbp+508h]
  int *v187; // [rsp+618h] [rbp+510h]
  __int64 v188; // [rsp+620h] [rbp+518h]
  __int64 *v189; // [rsp+628h] [rbp+520h]
  __int64 v190; // [rsp+630h] [rbp+528h]
  int *v191; // [rsp+638h] [rbp+530h]
  __int64 v192; // [rsp+640h] [rbp+538h]
  int *v193; // [rsp+648h] [rbp+540h]
  __int64 v194; // [rsp+650h] [rbp+548h]
  int *v195; // [rsp+658h] [rbp+550h]
  __int64 v196; // [rsp+660h] [rbp+558h]
  int *v197; // [rsp+668h] [rbp+560h]
  __int64 v198; // [rsp+670h] [rbp+568h]
  __int64 *v199; // [rsp+678h] [rbp+570h]
  __int64 v200; // [rsp+680h] [rbp+578h]
  __int64 *v201; // [rsp+688h] [rbp+580h]
  __int64 v202; // [rsp+690h] [rbp+588h]
  __int64 *v203; // [rsp+698h] [rbp+590h]
  __int64 v204; // [rsp+6A0h] [rbp+598h]
  __int64 *v205; // [rsp+6A8h] [rbp+5A0h]
  __int64 v206; // [rsp+6B0h] [rbp+5A8h]
  __int64 *v207; // [rsp+6B8h] [rbp+5B0h]
  __int64 v208; // [rsp+6C0h] [rbp+5B8h]
  __int64 *v209; // [rsp+6C8h] [rbp+5C0h]
  __int64 v210; // [rsp+6D0h] [rbp+5C8h]
  int *v211; // [rsp+6D8h] [rbp+5D0h]
  __int64 v212; // [rsp+6E0h] [rbp+5D8h]
  __int16 *v213; // [rsp+6E8h] [rbp+5E0h]
  __int64 v214; // [rsp+6F0h] [rbp+5E8h]
  _BYTE *v215; // [rsp+6F8h] [rbp+5F0h]
  __int64 v216; // [rsp+700h] [rbp+5F8h]
  int *v217; // [rsp+708h] [rbp+600h]
  __int64 v218; // [rsp+710h] [rbp+608h]
  int *v219; // [rsp+718h] [rbp+610h]
  __int64 v220; // [rsp+720h] [rbp+618h]
  int *v221; // [rsp+728h] [rbp+620h]
  __int64 v222; // [rsp+730h] [rbp+628h]
  int *v223; // [rsp+738h] [rbp+630h]
  __int64 v224; // [rsp+740h] [rbp+638h]
  __int16 *v225; // [rsp+748h] [rbp+640h]
  __int64 v226; // [rsp+750h] [rbp+648h]
  _DWORD *v227; // [rsp+758h] [rbp+650h]
  int v228; // [rsp+760h] [rbp+658h]
  int v229; // [rsp+764h] [rbp+65Ch]
  __int16 *v230; // [rsp+768h] [rbp+660h]
  __int64 v231; // [rsp+770h] [rbp+668h]
  _DWORD *v232; // [rsp+778h] [rbp+670h]
  int v233; // [rsp+780h] [rbp+678h]
  int v234; // [rsp+784h] [rbp+67Ch]
  __int16 *v235; // [rsp+788h] [rbp+680h]
  __int64 v236; // [rsp+790h] [rbp+688h]
  _DWORD *v237; // [rsp+798h] [rbp+690h]
  int v238; // [rsp+7A0h] [rbp+698h]
  int v239; // [rsp+7A4h] [rbp+69Ch]
  __int16 *v240; // [rsp+7A8h] [rbp+6A0h]
  __int64 v241; // [rsp+7B0h] [rbp+6A8h]
  _DWORD *v242; // [rsp+7B8h] [rbp+6B0h]
  int v243; // [rsp+7C0h] [rbp+6B8h]
  int v244; // [rsp+7C4h] [rbp+6BCh]
  int *v245; // [rsp+7C8h] [rbp+6C0h]
  __int64 v246; // [rsp+7D0h] [rbp+6C8h]
  _DWORD *v247; // [rsp+7D8h] [rbp+6D0h]
  int v248; // [rsp+7E0h] [rbp+6D8h]
  int v249; // [rsp+7E4h] [rbp+6DCh]
  __int16 *v250; // [rsp+7E8h] [rbp+6E0h]
  __int64 v251; // [rsp+7F0h] [rbp+6E8h]
  _DWORD *v252; // [rsp+7F8h] [rbp+6F0h]
  int v253; // [rsp+800h] [rbp+6F8h]
  int v254; // [rsp+804h] [rbp+6FCh]
  __int16 *v255; // [rsp+808h] [rbp+700h]
  __int64 v256; // [rsp+810h] [rbp+708h]
  _DWORD *v257; // [rsp+818h] [rbp+710h]
  int v258; // [rsp+820h] [rbp+718h]
  int v259; // [rsp+824h] [rbp+71Ch]
  char v260[32]; // [rsp+828h] [rbp+720h] BYREF
  __int64 v261; // [rsp+848h] [rbp+740h]
  __int64 v262; // [rsp+850h] [rbp+748h]
  int *v263; // [rsp+858h] [rbp+750h]
  __int64 v264; // [rsp+860h] [rbp+758h]
  __int64 v265; // [rsp+868h] [rbp+760h]
  __int64 v266; // [rsp+870h] [rbp+768h]
  __int64 v267; // [rsp+878h] [rbp+770h]
  __int64 v268; // [rsp+880h] [rbp+778h]
  signed __int64 *v269; // [rsp+888h] [rbp+780h]
  __int64 v270; // [rsp+890h] [rbp+788h]
  __int32 *v271; // [rsp+898h] [rbp+790h]
  __int64 v272; // [rsp+8A0h] [rbp+798h]
  int *v273; // [rsp+8A8h] [rbp+7A0h]
  __int64 v274; // [rsp+8B0h] [rbp+7A8h]
  int *v275; // [rsp+8B8h] [rbp+7B0h]
  __int64 v276; // [rsp+8C0h] [rbp+7B8h]
  int *v277; // [rsp+8C8h] [rbp+7C0h]
  __int64 v278; // [rsp+8D0h] [rbp+7C8h]
  __int32 *v279; // [rsp+8D8h] [rbp+7D0h]
  __int64 v280; // [rsp+8E0h] [rbp+7D8h]
  __int32 *v281; // [rsp+8E8h] [rbp+7E0h]
  __int64 v282; // [rsp+8F0h] [rbp+7E8h]
  __int32 *v283; // [rsp+8F8h] [rbp+7F0h]
  __int64 v284; // [rsp+900h] [rbp+7F8h]
  __int64 *v285; // [rsp+908h] [rbp+800h]
  __int64 v286; // [rsp+910h] [rbp+808h]
  __int64 *v287; // [rsp+918h] [rbp+810h]
  __int64 v288; // [rsp+920h] [rbp+818h]
  __int64 *v289; // [rsp+928h] [rbp+820h]
  __int64 v290; // [rsp+930h] [rbp+828h]
  __int64 *v291; // [rsp+938h] [rbp+830h]
  __int64 v292; // [rsp+940h] [rbp+838h]
  __int32 *v293; // [rsp+948h] [rbp+840h]
  __int64 v294; // [rsp+950h] [rbp+848h]
  __int64 *v295; // [rsp+958h] [rbp+850h]
  __int64 v296; // [rsp+960h] [rbp+858h]
  __int64 *v297; // [rsp+968h] [rbp+860h]
  __int64 v298; // [rsp+970h] [rbp+868h]
  __int64 *v299; // [rsp+978h] [rbp+870h]
  __int64 v300; // [rsp+980h] [rbp+878h]
  __int64 *v301; // [rsp+988h] [rbp+880h]
  __int64 v302; // [rsp+990h] [rbp+888h]
  __int64 *v303; // [rsp+998h] [rbp+890h]
  __int64 v304; // [rsp+9A0h] [rbp+898h]
  __int64 *v305; // [rsp+9A8h] [rbp+8A0h]
  __int64 v306; // [rsp+9B0h] [rbp+8A8h]
  __int64 *v307; // [rsp+9B8h] [rbp+8B0h]
  __int64 v308; // [rsp+9C0h] [rbp+8B8h]
  __int64 *v309; // [rsp+9C8h] [rbp+8C0h]
  __int64 v310; // [rsp+9D0h] [rbp+8C8h]
  _BYTE v311[128]; // [rsp+9D8h] [rbp+8D0h] BYREF

  v77 = a1;
  v1 = a1;
  v2 = MEMORY[0xFFFFF78000000320];
  v74 = MEMORY[0xFFFFF78000000320];
  memset(&v101[1], 0, 0x68uLL);
  memset(v143, 0, sizeof(v143));
  v3 = *(_QWORD **)(v1 + 9352);
  v4 = *(_QWORD *)(v1 + 9360);
  v75 = (__int64)v3;
  v76 = v4;
  if ( NtfsNumberProcessors )
  {
    v5 = *(_QWORD *)&v101[23];
    v6 = (_QWORD *)(*(_QWORD *)(v1 + 872) + 472LL);
    v7 = *(_QWORD *)&v101[21];
    v8 = *(_QWORD *)&v101[19];
    v9 = *(_QWORD *)&v101[17];
    v10 = *(_QWORD *)&v101[15];
    v11 = *(_QWORD *)&v101[13];
    v12 = *(_QWORD *)&v101[11];
    v13 = *(_QWORD *)&v101[9];
    v14 = *(_QWORD *)&v101[7];
    v15 = *(_QWORD *)&v101[5];
    v16 = *(_QWORD *)&v101[3];
    v73 = (unsigned int)NtfsNumberProcessors;
    v17 = *(_QWORD *)&v101[25];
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
      LODWORD(v143[0]) += *((_DWORD *)v6 - 92);
      LODWORD(v143[43]) += *((_DWORD *)v6 - 6);
      v18 = *v6 + v143[46];
      v6 += 80;
      v143[46] = v18;
      LODWORD(v143[44]) += *((_DWORD *)v6 - 164);
      HIDWORD(v143[44]) += *((_DWORD *)v6 - 163);
      LODWORD(v143[45]) += *((_DWORD *)v6 - 162);
      LODWORD(v143[50]) += *((_DWORD *)v6 - 152);
      v143[51] += *(v6 - 75);
      v143[52] += *(v6 - 74);
      v143[53] += *(v6 - 73);
      v143[54] += *(v6 - 72);
      v143[55] += *(v6 - 71);
      v19 = *(v6 - 70) + v143[56];
      v20 = v73-- == 1;
      v143[56] = v19;
    }
    while ( !v20 );
    v1 = v77;
    *(_QWORD *)&v101[11] = v12;
    v4 = v76;
    *(_QWORD *)&v101[9] = v13;
    v3 = (_QWORD *)v75;
    *(_QWORD *)&v101[7] = v14;
    v2 = v74;
    *(_QWORD *)&v101[25] = v17;
    *(_QWORD *)&v101[23] = v5;
    *(_QWORD *)&v101[21] = v7;
    *(_QWORD *)&v101[19] = v8;
    *(_QWORD *)&v101[17] = v9;
    *(_QWORD *)&v101[15] = v10;
    *(_QWORD *)&v101[13] = v11;
    *(_QWORD *)&v101[5] = v15;
    *(_QWORD *)&v101[3] = v16;
  }
  v21 = 0LL;
  v22 = v311;
  v23 = 15LL;
  do
  {
    *v22 = _InterlockedExchange64((volatile __int64 *)(v1 + v21 + 9128), 0LL);
    v21 += 8LL;
    ++v22;
    --v23;
  }
  while ( v23 );
  v24 = KeQueryTimeIncrement() * (v2 - qword_1C0084618);
  v3[1] = *(_QWORD *)&v101[3] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 8LL);
  v3[3] = *(_QWORD *)&v101[7] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 24LL);
  v3[4] = *(_QWORD *)&v101[9] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 32LL);
  v3[5] = *(_QWORD *)&v101[11] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 40LL);
  v3[6] = *(_QWORD *)&v101[13] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 48LL);
  v3[7] = *(_QWORD *)&v101[15] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 56LL);
  v3[8] = *(_QWORD *)&v101[17] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 64LL);
  v3[9] = *(_QWORD *)&v101[19] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 72LL);
  v3[10] = *(_QWORD *)&v101[21] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 80LL);
  v3[11] = *(_QWORD *)&v101[23] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 88LL);
  v3[12] = *(_QWORD *)&v101[25] - *(_QWORD *)(*(_QWORD *)(v1 + 9352) + 96LL);
  *(_DWORD *)v4 = LODWORD(v143[0]) - **(_DWORD **)(v1 + 9360);
  *(_DWORD *)(v4 + 344) = LODWORD(v143[43]) - *(_DWORD *)(*(_QWORD *)(v1 + 9360) + 344LL);
  *(_QWORD *)(v4 + 368) = v143[46] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 368LL);
  *(_DWORD *)(v4 + 352) = LODWORD(v143[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9360) + 352LL);
  *(_DWORD *)(v4 + 356) = HIDWORD(v143[44]) - *(_DWORD *)(*(_QWORD *)(v1 + 9360) + 356LL);
  *(_DWORD *)(v4 + 360) = LODWORD(v143[45]) - *(_DWORD *)(*(_QWORD *)(v1 + 9360) + 360LL);
  *(_DWORD *)(v4 + 400) = LODWORD(v143[50]) - *(_DWORD *)(*(_QWORD *)(v1 + 9360) + 400LL);
  *(_QWORD *)(v4 + 408) = v143[51] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 408LL);
  *(_QWORD *)(v4 + 416) = v143[52] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 416LL);
  *(_QWORD *)(v4 + 424) = v143[53] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 424LL);
  *(_QWORD *)(v4 + 432) = v143[54] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 432LL);
  *(_QWORD *)(v4 + 440) = v143[55] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 440LL);
  *(_QWORD *)(v4 + 448) = v143[56] - *(_QWORD *)(*(_QWORD *)(v1 + 9360) + 448LL);
  v25 = _InterlockedExchange(&dword_1C0084624, 0);
  v26 = _InterlockedExchange64((volatile __int64 *)(v1 + 8632), 0LL);
  v27 = _InterlockedExchange((volatile __int32 *)(v1 + 8604), 0);
  v72 = _InterlockedExchange((volatile __int32 *)(v1 + 8608), 0);
  v63 = _InterlockedExchange((volatile __int32 *)(v1 + 8612), 0);
  v62 = _InterlockedExchange((volatile __int32 *)(v1 + 8616), 0);
  v61 = _InterlockedExchange((volatile __int32 *)(v1 + 8620), 0);
  v60 = _InterlockedExchange((volatile __int32 *)(v1 + 8624), 0);
  v59 = _InterlockedExchange((volatile __int32 *)(v1 + 8628), 0);
  v107 = _InterlockedExchange64((volatile __int64 *)(v1 + 8648), 0LL);
  v108 = _InterlockedExchange64((volatile __int64 *)(v1 + 8656), 0LL);
  v109 = _InterlockedExchange64((volatile __int64 *)(v1 + 8664), 0LL);
  v110 = _InterlockedExchange64((volatile __int64 *)(v1 + 8672), 0LL);
  v102 = _InterlockedExchange64((volatile __int64 *)(v1 + 8680), 0LL);
  v103 = _InterlockedExchange64((volatile __int64 *)(v1 + 8688), 0LL);
  v104 = _InterlockedExchange64((volatile __int64 *)(v1 + 8696), 0LL);
  v105 = _InterlockedExchange64((volatile __int64 *)(v1 + 8704), 0LL);
  v74 = _InterlockedExchange64((volatile __int64 *)(v1 + 8712), 0LL);
  v75 = _InterlockedExchange64((volatile __int64 *)(v1 + 8720), 0LL);
  v76 = _InterlockedExchange64((volatile __int64 *)(v1 + 8800), 0LL);
  v77 = _InterlockedExchange64((volatile __int64 *)(v1 + 8808), 0LL);
  LODWORD(v73) = _InterlockedExchange((volatile __int32 *)(v1 + 8552), 0);
  FsLibTelemetrySummarizeIoFailureTable(v1 + 9248, &v106);
  if ( dword_1C0083090 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL) )
  {
    v98 = *(_DWORD *)(v1 + 8600);
    v99 = dword_1C0084604;
    v100 = TelemetryGlobalData;
    v101[0] = *(_DWORD *)(v1 + 8820);
    v111 = v3[1];
    v112 = v3[3];
    v113 = v3[4];
    v114 = v3[5];
    v115 = v3[6];
    v116 = v3[7];
    v117 = v3[8];
    v118 = v3[9];
    v119 = v3[10];
    v120 = v3[11];
    v121 = v3[12];
    v78 = *(_DWORD *)v4;
    v79 = *(_DWORD *)(v4 + 344);
    v122 = *(_QWORD *)(v4 + 368);
    v80 = *(_DWORD *)(v4 + 352);
    v81 = *(_DWORD *)(v4 + 356);
    v82 = *(_DWORD *)(v4 + 360);
    v83 = *(_DWORD *)(v4 + 400);
    v123 = *(_QWORD *)(v4 + 408);
    v124 = *(_QWORD *)(v4 + 416);
    v125 = *(_QWORD *)(v4 + 424);
    v126 = *(_QWORD *)(v4 + 432);
    v127 = *(_QWORD *)(v4 + 440);
    v128 = *(_QWORD *)(v4 + 448);
    v84 = v73;
    v71 = 15;
    v142 = v24;
    v85 = v30[642];
    v86 = v30[644];
    v87 = v30[643];
    v88 = v30[645];
    v145 = v1 + 7824;
    v64 = (__int16)v29;
    v65 = (__int16)v29;
    v66 = (__int16)v29;
    v67 = (__int16)v29;
    LOWORD(v70) = (_WORD)v29;
    v68 = (__int16)v29;
    v69 = (__int16)v29;
    v146 = 16LL;
    v147 = &v98;
    v149 = v1 + 8576;
    v151 = v1 + 8592;
    v153 = v1 + 7840;
    v155 = &v99;
    v157 = &v100;
    v159 = &v142;
    v161 = v101;
    v163 = &v111;
    v165 = &v112;
    v167 = &v113;
    v169 = &v114;
    v171 = &v115;
    v173 = &v116;
    v175 = &v117;
    v177 = &v118;
    v179 = &v119;
    v181 = &v120;
    v183 = &v121;
    v185 = &v78;
    v187 = &v79;
    v189 = &v122;
    v191 = &v80;
    v193 = &v81;
    v195 = &v82;
    v197 = &v83;
    v199 = &v123;
    v148 = 4LL;
    v150 = 16LL;
    v152 = 8LL;
    v154 = 16LL;
    v156 = 4LL;
    v158 = 4LL;
    v160 = 8LL;
    v162 = 4LL;
    v164 = 8LL;
    v166 = 8LL;
    v168 = 8LL;
    v170 = 8LL;
    v172 = 8LL;
    v174 = 8LL;
    v176 = 8LL;
    v178 = 8LL;
    v180 = 8LL;
    v182 = 8LL;
    v184 = 8LL;
    v186 = 4LL;
    v188 = 4LL;
    v190 = 8LL;
    v192 = 4LL;
    v194 = 4LL;
    v196 = 4LL;
    v198 = 4LL;
    v200 = 8LL;
    v201 = &v124;
    v203 = &v125;
    v205 = &v126;
    v207 = &v127;
    v209 = &v128;
    v211 = &v84;
    v213 = &v71;
    v215 = v311;
    v217 = &v85;
    v219 = &v86;
    v221 = &v87;
    v223 = &v88;
    v225 = &v64;
    v230 = &v65;
    v232 = v30 + 128;
    v235 = &v66;
    v237 = v30 + 256;
    v240 = &v67;
    v242 = v30 + 384;
    v245 = &v70;
    v247 = v30 + 448;
    v250 = &v68;
    v252 = v30 + 512;
    v202 = 8LL;
    v204 = 8LL;
    v206 = 8LL;
    v208 = 8LL;
    v210 = 8LL;
    v212 = 4LL;
    v214 = 2LL;
    v216 = 120LL;
    v218 = 4LL;
    v220 = 4LL;
    v222 = 4LL;
    v224 = 4LL;
    v226 = 2LL;
    v227 = v30;
    v228 = 8 * (unsigned __int16)v29;
    v229 = 0;
    v231 = 2LL;
    v233 = v228;
    v234 = 0;
    v236 = 2LL;
    v238 = 4 * (unsigned __int16)v29;
    v239 = 0;
    v241 = 2LL;
    v243 = v238;
    v244 = 0;
    v246 = 2LL;
    v248 = v238;
    v249 = 0;
    v251 = 2LL;
    v253 = v238;
    v254 = 0;
    v255 = &v69;
    v257 = v30 + 576;
    v256 = 2LL;
    v258 = v238;
    v259 = 0;
    TlgWrite((TraceLoggingHProvider)&dword_1C0083090, &unk_1C005F6CF, v28, v29, 0x38u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  FsLibTelemetryCleanupIoFailureSummary(&v106);
  v31 = *(_QWORD *)(v1 + 9352);
  v32 = v143;
  v33 = 3LL;
  v34 = *(_OWORD *)&v101[5];
  *(_OWORD *)v31 = *(_OWORD *)&v101[1];
  v35 = *(_OWORD *)&v101[9];
  *(_OWORD *)(v31 + 16) = v34;
  v36 = *(_OWORD *)&v101[13];
  *(_OWORD *)(v31 + 32) = v35;
  v37 = *(_OWORD *)&v101[17];
  *(_OWORD *)(v31 + 48) = v36;
  v38 = *(_OWORD *)&v101[21];
  *(_OWORD *)(v31 + 64) = v37;
  *(_QWORD *)&v37 = *(_QWORD *)&v101[25];
  *(_OWORD *)(v31 + 80) = v38;
  *(_QWORD *)(v31 + 96) = v37;
  v39 = *(_OWORD **)(v1 + 9360);
  do
  {
    v40 = v32[1];
    *v39 = *v32;
    v41 = v32[2];
    v39[1] = v40;
    v42 = v32[3];
    v39[2] = v41;
    v43 = v32[4];
    v39[3] = v42;
    v44 = v32[5];
    v39[4] = v43;
    v45 = v32[6];
    v39[5] = v44;
    v46 = v32[7];
    v32 += 8;
    v39[6] = v45;
    v39 += 8;
    *(v39 - 1) = v46;
    --v33;
  }
  while ( v33 );
  v47 = v72;
  v48 = v32[1];
  *v39 = *v32;
  v49 = v32[2];
  v39[1] = v48;
  v50 = v32[3];
  v39[2] = v49;
  v51 = v32[4];
  v39[3] = v50;
  v52 = v32[5];
  v39[4] = v51;
  v53 = v32[6];
  v39[5] = v52;
  v39[6] = v53;
  *(_DWORD *)(v1 + 8820) = 0;
  *(_BYTE *)(v1 + 9372) = 0;
  if ( v26 > *(_QWORD *)(v1 + 8640)
    || v27
    || v47
    || v63
    || v62
    || v61
    || v60
    || (result = 0LL, v59)
    || v107 > 0
    || v108 > 0
    || v109 > 0
    || v110 > 0
    || v102 > 0
    || v103 > 0
    || v104 > 0
    || v105 > 0
    || v74 > 0
    || v75 > 0
    || v25
    || v76 > 0
    || v77 > 0 )
  {
    if ( dword_1C0083090 > 5u && TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL) )
    {
      v89 = *(_DWORD *)(v1 + 8600);
      v130 = v107;
      v131 = v108;
      v132 = v109;
      v133 = v110;
      v134 = v102;
      v135 = v103;
      v136 = v104;
      v137 = v105;
      v138 = v74;
      v139 = v75;
      v140 = v76;
      v141 = v77;
      v261 = v1 + 7824;
      v263 = &v89;
      v265 = v1 + 8576;
      v267 = v1 + 8592;
      v269 = &v129;
      v271 = &v90;
      v273 = &v91;
      v275 = &v92;
      v277 = &v93;
      v279 = &v94;
      v281 = &v95;
      v283 = &v96;
      v285 = &v130;
      v287 = &v131;
      v289 = &v132;
      v129 = v26;
      v90 = v27;
      v91 = (int)v56;
      v92 = v57;
      v93 = v58;
      v94 = v61;
      v95 = v60;
      v96 = v59;
      v97 = v25;
      v262 = 16LL;
      v264 = 4LL;
      v266 = 16LL;
      v268 = 8LL;
      v270 = 8LL;
      v272 = 4LL;
      v274 = 4LL;
      v276 = 4LL;
      v278 = 4LL;
      v280 = 4LL;
      v282 = 4LL;
      v284 = 4LL;
      v286 = 8LL;
      v288 = 8LL;
      v290 = 8LL;
      v291 = &v133;
      v293 = &v97;
      v295 = &v134;
      v297 = &v135;
      v299 = &v136;
      v301 = &v137;
      v303 = &v138;
      v305 = &v139;
      v307 = &v140;
      v309 = &v141;
      v292 = 8LL;
      v294 = 4LL;
      v296 = 8LL;
      v298 = 8LL;
      v300 = 8LL;
      v302 = 8LL;
      v304 = 8LL;
      v306 = 8LL;
      v308 = 8LL;
      v310 = 8LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C0083090, &unk_1C005F4BF, v55, v56, 0x1Bu, (EVENT_DATA_DESCRIPTOR *)v260);
    }
    while ( 1 )
    {
      result = *(_QWORD *)(v1 + 8640);
      if ( v26 <= result )
        break;
      _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 8640), v26, result);
    }
  }
  return result;
}
