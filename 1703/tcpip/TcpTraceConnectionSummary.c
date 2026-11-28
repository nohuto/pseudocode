/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C0120168
 * Callers:
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C0121F4C (Template_pxxxxxxqqqqqqqqqqqqxqqxqqx.c)
 *     TraceLoggingProviderEnabled @ 0x1C012275C (TraceLoggingProviderEnabled.c)
 *     _TlgCreateSz @ 0x1C01227EC (_TlgCreateSz.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1, UCHAR a2, ULONGLONG a3)
{
  __int64 v3; // r14
  __int64 v4; // rax
  int v5; // r9d
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _DWORD *v8; // rdx
  int v9; // r15d
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r12
  __int16 v13; // di
  __int64 v14; // rdx
  ULONG ActiveProcessorCount; // eax
  int v16; // r8d
  int v17; // r9d
  int v18; // r10d
  int v19; // r11d
  int v20; // edi
  int v21; // esi
  int v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // r12
  int v25; // r14d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  int v29; // r15d
  int v30; // ebx
  __int64 v31; // r12
  int v32; // eax
  __int64 v33; // rax
  bool v34; // zf
  const GUID *v35; // r8
  const GUID *v36; // r9
  int v37; // r10d
  int v38; // r11d
  int v39; // ecx
  const GUID *v40; // r8
  const GUID *cData; // r9
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned __int16 v44; // r8
  _DWORD *v45; // rdx
  unsigned __int16 v46; // di
  unsigned __int16 v47; // si
  __int64 v48; // rax
  __int64 v49; // rbx
  __int64 v50; // rcx
  struct _KPROCESS *v51; // rcx
  unsigned int ProcessId; // eax
  unsigned int BestRttEstimate; // eax
  __int64 v54; // r9
  char v55; // r8
  unsigned __int8 v56; // dl
  __int64 v57; // rax
  unsigned int v58; // ecx
  char v59; // al
  int v60; // ecx
  char v61; // al
  int v62; // ecx
  int v63; // ecx
  int v64; // ecx
  int v65; // eax
  __int64 v66; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v68; // r8
  const CHAR *v69; // r9
  int v70; // edx
  unsigned __int8 v71; // cl
  LPCGUID v72; // r8
  LPCGUID v73; // r9
  char v75; // [rsp+F8h] [rbp-80h] BYREF
  char v76; // [rsp+F9h] [rbp-7Fh] BYREF
  char v77; // [rsp+FAh] [rbp-7Eh] BYREF
  char v78; // [rsp+FBh] [rbp-7Dh] BYREF
  char v79; // [rsp+FCh] [rbp-7Ch] BYREF
  char v80; // [rsp+FDh] [rbp-7Bh] BYREF
  char v81; // [rsp+FEh] [rbp-7Ah] BYREF
  char v82; // [rsp+FFh] [rbp-79h] BYREF
  char v83; // [rsp+100h] [rbp-78h] BYREF
  char v84; // [rsp+101h] [rbp-77h] BYREF
  char v85; // [rsp+102h] [rbp-76h] BYREF
  char v86; // [rsp+103h] [rbp-75h] BYREF
  bool v87; // [rsp+104h] [rbp-74h] BYREF
  bool v88; // [rsp+105h] [rbp-73h] BYREF
  bool v89; // [rsp+106h] [rbp-72h] BYREF
  char v90; // [rsp+107h] [rbp-71h] BYREF
  char v91; // [rsp+108h] [rbp-70h] BYREF
  char v92; // [rsp+109h] [rbp-6Fh] BYREF
  bool v93; // [rsp+10Ah] [rbp-6Eh] BYREF
  bool v94; // [rsp+10Bh] [rbp-6Dh] BYREF
  bool v95; // [rsp+10Ch] [rbp-6Ch] BYREF
  char v96; // [rsp+10Dh] [rbp-6Bh] BYREF
  int v97; // [rsp+110h] [rbp-68h]
  __int64 v98; // [rsp+114h] [rbp-64h]
  __int64 v99; // [rsp+11Ch] [rbp-5Ch]
  __int64 v100; // [rsp+124h] [rbp-54h]
  int v101; // [rsp+12Ch] [rbp-4Ch]
  __int16 v102; // [rsp+130h] [rbp-48h] BYREF
  __int16 v103; // [rsp+134h] [rbp-44h] BYREF
  __int16 v104; // [rsp+138h] [rbp-40h] BYREF
  int v105; // [rsp+13Ch] [rbp-3Ch]
  int v106; // [rsp+140h] [rbp-38h]
  __int64 v107; // [rsp+148h] [rbp-30h]
  __int64 v108; // [rsp+150h] [rbp-28h]
  __int64 v109; // [rsp+158h] [rbp-20h]
  __int64 v110; // [rsp+160h] [rbp-18h]
  __int64 v111; // [rsp+168h] [rbp-10h] BYREF
  __int64 v112; // [rsp+170h] [rbp-8h] BYREF
  int v113; // [rsp+178h] [rbp+0h] BYREF
  int v114; // [rsp+17Ch] [rbp+4h] BYREF
  int v115; // [rsp+180h] [rbp+8h] BYREF
  int v116; // [rsp+184h] [rbp+Ch] BYREF
  int v117; // [rsp+188h] [rbp+10h] BYREF
  int v118; // [rsp+18Ch] [rbp+14h] BYREF
  int v119; // [rsp+190h] [rbp+18h] BYREF
  int v120; // [rsp+194h] [rbp+1Ch] BYREF
  int v121; // [rsp+198h] [rbp+20h] BYREF
  int v122; // [rsp+19Ch] [rbp+24h] BYREF
  int v123; // [rsp+1A0h] [rbp+28h] BYREF
  int v124; // [rsp+1A4h] [rbp+2Ch] BYREF
  int v125; // [rsp+1A8h] [rbp+30h] BYREF
  int v126; // [rsp+1ACh] [rbp+34h] BYREF
  int v127; // [rsp+1B0h] [rbp+38h] BYREF
  int v128; // [rsp+1B4h] [rbp+3Ch] BYREF
  int v129; // [rsp+1B8h] [rbp+40h] BYREF
  int v130; // [rsp+1BCh] [rbp+44h] BYREF
  int v131; // [rsp+1C0h] [rbp+48h] BYREF
  int v132; // [rsp+1C4h] [rbp+4Ch] BYREF
  int v133; // [rsp+1C8h] [rbp+50h] BYREF
  int v134; // [rsp+1CCh] [rbp+54h] BYREF
  int v135; // [rsp+1D0h] [rbp+58h] BYREF
  int v136; // [rsp+1D4h] [rbp+5Ch] BYREF
  int v137; // [rsp+1D8h] [rbp+60h] BYREF
  int v138; // [rsp+1DCh] [rbp+64h] BYREF
  unsigned int v139; // [rsp+1E0h] [rbp+68h] BYREF
  unsigned int v140; // [rsp+1E4h] [rbp+6Ch] BYREF
  int v141; // [rsp+1E8h] [rbp+70h] BYREF
  unsigned int v142; // [rsp+1ECh] [rbp+74h] BYREF
  int v143; // [rsp+1F0h] [rbp+78h] BYREF
  int v144; // [rsp+1F4h] [rbp+7Ch] BYREF
  int v145; // [rsp+1F8h] [rbp+80h] BYREF
  int v146; // [rsp+1FCh] [rbp+84h] BYREF
  int v147; // [rsp+200h] [rbp+88h] BYREF
  int v148; // [rsp+204h] [rbp+8Ch] BYREF
  int v149; // [rsp+208h] [rbp+90h] BYREF
  int v150; // [rsp+20Ch] [rbp+94h] BYREF
  int v151; // [rsp+210h] [rbp+98h] BYREF
  int v152; // [rsp+214h] [rbp+9Ch] BYREF
  int v153; // [rsp+218h] [rbp+A0h] BYREF
  int v154; // [rsp+21Ch] [rbp+A4h] BYREF
  int v155; // [rsp+220h] [rbp+A8h] BYREF
  int v156; // [rsp+224h] [rbp+ACh] BYREF
  int v157; // [rsp+228h] [rbp+B0h] BYREF
  int v158; // [rsp+22Ch] [rbp+B4h] BYREF
  int v159; // [rsp+230h] [rbp+B8h] BYREF
  int v160; // [rsp+234h] [rbp+BCh] BYREF
  int v161; // [rsp+238h] [rbp+C0h] BYREF
  __int64 v162; // [rsp+240h] [rbp+C8h]
  _QWORD v163[16]; // [rsp+248h] [rbp+D0h] BYREF
  __int64 v164; // [rsp+2C8h] [rbp+150h]
  __int64 v165; // [rsp+2D0h] [rbp+158h] BYREF
  __int64 v166; // [rsp+2D8h] [rbp+160h] BYREF
  __int64 v167; // [rsp+2E0h] [rbp+168h] BYREF
  __int64 v168; // [rsp+2E8h] [rbp+170h] BYREF
  __int64 v169; // [rsp+2F0h] [rbp+178h] BYREF
  __int64 v170; // [rsp+2F8h] [rbp+180h] BYREF
  __int64 v171; // [rsp+300h] [rbp+188h] BYREF
  __int64 v172; // [rsp+308h] [rbp+190h] BYREF
  __int64 v173; // [rsp+310h] [rbp+198h] BYREF
  __int64 v174; // [rsp+318h] [rbp+1A0h] BYREF
  _BYTE v175[28]; // [rsp+320h] [rbp+1A8h] BYREF
  _BYTE v176[28]; // [rsp+33Ch] [rbp+1C4h] BYREF
  _QWORD v177[2]; // [rsp+358h] [rbp+1E0h] BYREF
  char v178[32]; // [rsp+368h] [rbp+1F0h] BYREF
  int *v179; // [rsp+388h] [rbp+210h]
  __int64 v180; // [rsp+390h] [rbp+218h]
  __int64 v181; // [rsp+398h] [rbp+220h]
  __int64 v182; // [rsp+3A0h] [rbp+228h]
  int *v183; // [rsp+3A8h] [rbp+230h]
  __int64 v184; // [rsp+3B0h] [rbp+238h]
  int *v185; // [rsp+3B8h] [rbp+240h]
  __int64 v186; // [rsp+3C0h] [rbp+248h]
  int *v187; // [rsp+3C8h] [rbp+250h]
  __int64 v188; // [rsp+3D0h] [rbp+258h]
  _DWORD *v189; // [rsp+3D8h] [rbp+260h]
  __int64 v190; // [rsp+3E0h] [rbp+268h]
  _BYTE *v191; // [rsp+3E8h] [rbp+270h]
  _DWORD v192[2]; // [rsp+3F0h] [rbp+278h] BYREF
  _DWORD *v193; // [rsp+3F8h] [rbp+280h]
  __int64 v194; // [rsp+400h] [rbp+288h]
  _BYTE *v195; // [rsp+408h] [rbp+290h]
  _DWORD v196[2]; // [rsp+410h] [rbp+298h] BYREF
  char *v197; // [rsp+418h] [rbp+2A0h]
  __int64 v198; // [rsp+420h] [rbp+2A8h]
  unsigned int *v199; // [rsp+428h] [rbp+2B0h]
  __int64 v200; // [rsp+430h] [rbp+2B8h]
  __int64 *v201; // [rsp+438h] [rbp+2C0h]
  __int64 v202; // [rsp+440h] [rbp+2C8h]
  __int64 *v203; // [rsp+448h] [rbp+2D0h]
  __int64 v204; // [rsp+450h] [rbp+2D8h]
  __int64 *v205; // [rsp+458h] [rbp+2E0h]
  __int64 v206; // [rsp+460h] [rbp+2E8h]
  unsigned int *v207; // [rsp+468h] [rbp+2F0h]
  __int64 v208; // [rsp+470h] [rbp+2F8h]
  int *v209; // [rsp+478h] [rbp+300h]
  __int64 v210; // [rsp+480h] [rbp+308h]
  int *v211; // [rsp+488h] [rbp+310h]
  __int64 v212; // [rsp+490h] [rbp+318h]
  char *v213; // [rsp+498h] [rbp+320h]
  __int64 v214; // [rsp+4A0h] [rbp+328h]
  bool *v215; // [rsp+4A8h] [rbp+330h]
  __int64 v216; // [rsp+4B0h] [rbp+338h]
  bool *v217; // [rsp+4B8h] [rbp+340h]
  __int64 v218; // [rsp+4C0h] [rbp+348h]
  bool *v219; // [rsp+4C8h] [rbp+350h]
  __int64 v220; // [rsp+4D0h] [rbp+358h]
  char *v221; // [rsp+4D8h] [rbp+360h]
  __int64 v222; // [rsp+4E0h] [rbp+368h]
  char *v223; // [rsp+4E8h] [rbp+370h]
  __int64 v224; // [rsp+4F0h] [rbp+378h]
  int *v225; // [rsp+4F8h] [rbp+380h]
  __int64 v226; // [rsp+500h] [rbp+388h]
  int *v227; // [rsp+508h] [rbp+390h]
  __int64 v228; // [rsp+510h] [rbp+398h]
  int *v229; // [rsp+518h] [rbp+3A0h]
  __int64 v230; // [rsp+520h] [rbp+3A8h]
  __int64 *v231; // [rsp+528h] [rbp+3B0h]
  __int64 v232; // [rsp+530h] [rbp+3B8h]
  __int64 *v233; // [rsp+538h] [rbp+3C0h]
  __int64 v234; // [rsp+540h] [rbp+3C8h]
  __int64 *v235; // [rsp+548h] [rbp+3D0h]
  __int64 v236; // [rsp+550h] [rbp+3D8h]
  int *v237; // [rsp+558h] [rbp+3E0h]
  __int64 v238; // [rsp+560h] [rbp+3E8h]
  char *v239; // [rsp+568h] [rbp+3F0h]
  __int64 v240; // [rsp+570h] [rbp+3F8h]
  bool *v241; // [rsp+578h] [rbp+400h]
  __int64 v242; // [rsp+580h] [rbp+408h]
  int *v243; // [rsp+588h] [rbp+410h]
  __int64 v244; // [rsp+590h] [rbp+418h]
  bool *v245; // [rsp+598h] [rbp+420h]
  __int64 v246; // [rsp+5A0h] [rbp+428h]
  int *v247; // [rsp+5A8h] [rbp+430h]
  __int64 v248; // [rsp+5B0h] [rbp+438h]
  bool *v249; // [rsp+5B8h] [rbp+440h]
  __int64 v250; // [rsp+5C0h] [rbp+448h]
  int *v251; // [rsp+5C8h] [rbp+450h]
  __int64 v252; // [rsp+5D0h] [rbp+458h]
  int *v253; // [rsp+5D8h] [rbp+460h]
  __int64 v254; // [rsp+5E0h] [rbp+468h]
  int *v255; // [rsp+5E8h] [rbp+470h]
  __int64 v256; // [rsp+5F0h] [rbp+478h]
  int *v257; // [rsp+5F8h] [rbp+480h]
  __int64 v258; // [rsp+600h] [rbp+488h]
  int *v259; // [rsp+608h] [rbp+490h]
  __int64 v260; // [rsp+610h] [rbp+498h]
  int *v261; // [rsp+618h] [rbp+4A0h]
  __int64 v262; // [rsp+620h] [rbp+4A8h]
  __int16 *v263; // [rsp+628h] [rbp+4B0h]
  __int64 v264; // [rsp+630h] [rbp+4B8h]
  __int16 *v265; // [rsp+638h] [rbp+4C0h]
  __int64 v266; // [rsp+640h] [rbp+4C8h]
  int *v267; // [rsp+648h] [rbp+4D0h]
  __int64 v268; // [rsp+650h] [rbp+4D8h]
  int *v269; // [rsp+658h] [rbp+4E0h]
  __int64 v270; // [rsp+660h] [rbp+4E8h]
  char v271[16]; // [rsp+668h] [rbp+4F0h] BYREF
  int *v272; // [rsp+678h] [rbp+500h]
  __int64 v273; // [rsp+680h] [rbp+508h]
  int *v274; // [rsp+688h] [rbp+510h]
  __int64 v275; // [rsp+690h] [rbp+518h]
  int *v276; // [rsp+698h] [rbp+520h]
  __int64 v277; // [rsp+6A0h] [rbp+528h]
  char *v278; // [rsp+6A8h] [rbp+530h]
  __int64 v279; // [rsp+6B0h] [rbp+538h]
  __int16 *v280; // [rsp+6B8h] [rbp+540h]
  __int64 v281; // [rsp+6C0h] [rbp+548h]
  char v282[32]; // [rsp+6D8h] [rbp+560h] BYREF
  int *v283; // [rsp+6F8h] [rbp+580h]
  __int64 v284; // [rsp+700h] [rbp+588h]
  char *v285; // [rsp+708h] [rbp+590h]
  const GUID *v286; // [rsp+710h] [rbp+598h]
  char *v287; // [rsp+718h] [rbp+5A0h]
  const GUID *v288; // [rsp+720h] [rbp+5A8h]
  char *v289; // [rsp+728h] [rbp+5B0h]
  const GUID *v290; // [rsp+730h] [rbp+5B8h]
  char *v291; // [rsp+738h] [rbp+5C0h]
  const GUID *v292; // [rsp+740h] [rbp+5C8h]
  int *v293; // [rsp+748h] [rbp+5D0h]
  __int64 v294; // [rsp+750h] [rbp+5D8h]
  char *v295; // [rsp+758h] [rbp+5E0h]
  const GUID *v296; // [rsp+760h] [rbp+5E8h]
  char *v297; // [rsp+768h] [rbp+5F0h]
  const GUID *v298; // [rsp+770h] [rbp+5F8h]
  int *v299; // [rsp+778h] [rbp+600h]
  __int64 v300; // [rsp+780h] [rbp+608h]
  int *v301; // [rsp+788h] [rbp+610h]
  __int64 v302; // [rsp+790h] [rbp+618h]
  int *v303; // [rsp+798h] [rbp+620h]
  __int64 v304; // [rsp+7A0h] [rbp+628h]
  int *v305; // [rsp+7A8h] [rbp+630h]
  __int64 v306; // [rsp+7B0h] [rbp+638h]
  int *v307; // [rsp+7B8h] [rbp+640h]
  __int64 v308; // [rsp+7C0h] [rbp+648h]
  int *v309; // [rsp+7C8h] [rbp+650h]
  __int64 v310; // [rsp+7D0h] [rbp+658h]
  int *v311; // [rsp+7D8h] [rbp+660h]
  __int64 v312; // [rsp+7E0h] [rbp+668h]
  char *v313; // [rsp+7E8h] [rbp+670h]
  const GUID *v314; // [rsp+7F0h] [rbp+678h]
  int *v315; // [rsp+7F8h] [rbp+680h]
  __int64 v316; // [rsp+800h] [rbp+688h]
  int *v317; // [rsp+808h] [rbp+690h]
  __int64 v318; // [rsp+810h] [rbp+698h]
  char *v319; // [rsp+818h] [rbp+6A0h]
  const GUID *v320; // [rsp+820h] [rbp+6A8h]
  char *v321; // [rsp+828h] [rbp+6B0h]
  const GUID *v322; // [rsp+830h] [rbp+6B8h]
  char *v323; // [rsp+838h] [rbp+6C0h]
  const GUID *v324; // [rsp+840h] [rbp+6C8h]
  char pData[32]; // [rsp+858h] [rbp+6E0h] BYREF
  int *v326; // [rsp+878h] [rbp+700h]
  __int64 v327; // [rsp+880h] [rbp+708h]
  int *v328; // [rsp+888h] [rbp+710h]
  __int64 v329; // [rsp+890h] [rbp+718h]
  _QWORD *v330; // [rsp+898h] [rbp+720h]
  __int64 v331; // [rsp+8A0h] [rbp+728h]
  __int64 *v332; // [rsp+8A8h] [rbp+730h]
  __int64 v333; // [rsp+8B0h] [rbp+738h]
  char *v334; // [rsp+8B8h] [rbp+740h]
  __int64 v335; // [rsp+8C0h] [rbp+748h]
  __int64 *v336; // [rsp+8C8h] [rbp+750h]
  __int64 v337; // [rsp+8D0h] [rbp+758h]
  char *v338; // [rsp+8D8h] [rbp+760h]
  __int64 v339; // [rsp+8E0h] [rbp+768h]
  __int64 *v340; // [rsp+8E8h] [rbp+770h]
  __int64 v341; // [rsp+8F0h] [rbp+778h]
  __int64 *v342; // [rsp+8F8h] [rbp+780h]
  __int64 v343; // [rsp+900h] [rbp+788h]
  int *v344; // [rsp+908h] [rbp+790h]
  __int64 v345; // [rsp+910h] [rbp+798h]
  int *v346; // [rsp+918h] [rbp+7A0h]
  __int64 v347; // [rsp+920h] [rbp+7A8h]
  int *v348; // [rsp+928h] [rbp+7B0h]
  __int64 v349; // [rsp+930h] [rbp+7B8h]
  int *v350; // [rsp+938h] [rbp+7C0h]
  __int64 v351; // [rsp+940h] [rbp+7C8h]
  __int64 *v352; // [rsp+948h] [rbp+7D0h]
  __int64 v353; // [rsp+950h] [rbp+7D8h]
  __int64 *v354; // [rsp+958h] [rbp+7E0h]
  __int64 v355; // [rsp+960h] [rbp+7E8h]
  int *v356; // [rsp+968h] [rbp+7F0h]
  __int64 v357; // [rsp+970h] [rbp+7F8h]
  int *v358; // [rsp+978h] [rbp+800h]
  __int64 v359; // [rsp+980h] [rbp+808h]
  int *v360; // [rsp+988h] [rbp+810h]
  __int64 v361; // [rsp+990h] [rbp+818h]
  int *v362; // [rsp+998h] [rbp+820h]
  __int64 v363; // [rsp+9A0h] [rbp+828h]
  int *v364; // [rsp+9A8h] [rbp+830h]
  __int64 v365; // [rsp+9B0h] [rbp+838h]
  int *v366; // [rsp+9B8h] [rbp+840h]
  __int64 v367; // [rsp+9C0h] [rbp+848h]
  int *v368; // [rsp+9C8h] [rbp+850h]
  __int64 v369; // [rsp+9D0h] [rbp+858h]

  v3 = a1;
  LOBYTE(v4) = *(_BYTE *)(a1 + 584) & 7;
  v164 = a1;
  if ( (_BYTE)v4 == 7 && *(_QWORD *)(a1 + 24) )
  {
    if ( dword_1C01DE0A4 == 1 )
    {
      LOBYTE(v4) = dword_1C01E4FD4;
      if ( dword_1C01E4FD4 < 0 )
      {
        v177[0] = a1;
        v177[1] = 0LL;
        v5 = a1;
        v6 = *(_QWORD **)(a1 + 688);
        v7 = v6[1];
        v8 = (_DWORD *)v6[2];
        LOBYTE(v4) = Template_pxxxxxxqqqqqqqqqqqqxqqxqqx(
                       v7,
                       (_DWORD)v8,
                       (unsigned int)v177,
                       v5,
                       *(_QWORD *)(v3 + 264),
                       *(_QWORD *)(v3 + 336),
                       *(_QWORD *)*v6,
                       *(_QWORD *)(*v6 + 8LL),
                       *(_QWORD *)(*v6 + 16LL),
                       *(_QWORD *)(*v6 + 24LL),
                       v8[18],
                       v8[19],
                       *(_DWORD *)(v3 + 772),
                       *(_DWORD *)(v3 + 764),
                       *(_DWORD *)(v3 + 776),
                       v8[32],
                       *(_DWORD *)(v3 + 768),
                       *(_DWORD *)(v7 + 76),
                       *(_DWORD *)(v7 + 68),
                       *(_DWORD *)(v7 + 72),
                       *(_DWORD *)(v7 + 16),
                       *(_DWORD *)(v7 + 20),
                       *(_QWORD *)(v7 + 24),
                       *(_DWORD *)(v7 + 32),
                       *(_DWORD *)(v7 + 36),
                       *(_QWORD *)(v7 + 40),
                       *(_DWORD *)v7,
                       *(_DWORD *)(v7 + 4),
                       *(_QWORD *)(v7 + 8));
      }
    }
    if ( !TcpIsServerSKU )
    {
      LOBYTE(v4) = TraceLoggingProviderEnabled((TraceLoggingHProvider)a1, a2, a3);
      if ( (_BYTE)v4 )
      {
        v97 = 0;
        v9 = 0;
        if ( (unsigned int)TcpEventCount >= 0x64 || *(_QWORD *)(v3 + 56) % 0x3E8uLL >= 2 )
        {
          if ( (unsigned int)TcpLargeSendEventCount >= 0xA
            || *(_QWORD *)(v3 + 264) < 0xF4240uLL
            || *(_QWORD *)(v3 + 56) % 0x3E8uLL >= 0x190 )
          {
            if ( (unsigned int)TcpLedbatEventCount < 0xA
              && (*(_BYTE *)(v3 + 600) & 7) == 4
              && *(_QWORD *)(v3 + 56) % 0x3E8uLL < 0x1F4 )
            {
              v9 = 3;
              v97 = 3;
              ++TcpLedbatEventCount;
            }
            else if ( (unsigned int)TcpFastopenEventCount < 0xA
                   && (*(_BYTE *)(v3 + 122) & 0x3E) != 0
                   && *(_QWORD *)(v3 + 56) % 0x3E8uLL < 0x1F4 )
            {
              v97 = 4;
              ++TcpFastopenEventCount;
              v9 = 4;
            }
          }
          else
          {
            v97 = 2;
            ++TcpLargeSendEventCount;
            v9 = 2;
          }
        }
        else
        {
          v9 = 1;
          v97 = 1;
          ++TcpEventCount;
        }
        v10 = MEMORY[0xFFFFF78000000014];
        v177[0] = MEMORY[0xFFFFF78000000014];
        v11 = TcpFirstConnectionTime;
        v12 = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v3 + 648)) / 10000LL;
        v110 = v12;
        if ( !TcpFirstConnectionTime )
        {
          v11 = MEMORY[0xFFFFF78000000014];
          TcpFirstConnectionTime = MEMORY[0xFFFFF78000000014];
        }
        v4 = *(_QWORD *)(v3 + 16);
        v13 = *(_WORD *)(v4 + 24);
        if ( v13 == 2 )
        {
          v14 = TcpGlobalRodIPV4LogSystemTime;
        }
        else
        {
          if ( v13 != 23 )
          {
LABEL_44:
            if ( TcpLogGlobalRw == 1 )
            {
              if ( v11 )
              {
                LOBYTE(v4) = 0;
                if ( v10 - v11 > 36000000000LL )
                {
                  TcpLogGlobalRw = 0;
                  if ( hProvider > 5u )
                  {
                    LOBYTE(v4) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
                    if ( (_BYTE)v4 )
                    {
                      v42 = *(_QWORD *)(v3 + 16);
                      v124 = *(unsigned __int16 *)(v42 + 24);
                      v75 = *(_BYTE *)(v42 + 156);
                      v76 = *(_BYTE *)(v42 + 157);
                      v77 = *(_BYTE *)(v42 + 158);
                      v78 = *(_BYTE *)(v42 + 159);
                      v125 = *(unsigned __int8 *)(v42 + 160);
                      v79 = *(_BYTE *)(v42 + 161);
                      v80 = *(_BYTE *)(v42 + 162);
                      v126 = *(unsigned __int8 *)(v42 + 163);
                      v127 = *(_DWORD *)(v42 + 164);
                      v128 = *(_DWORD *)(v42 + 168);
                      v129 = *(_DWORD *)(v42 + 172);
                      v130 = *(_DWORD *)(v42 + 176);
                      v131 = *(_DWORD *)(v42 + 180);
                      v132 = *(unsigned __int8 *)(v42 + 184);
                      v81 = *(_BYTE *)(v42 + 185);
                      v133 = *(_DWORD *)(v42 + 188);
                      v134 = *(_DWORD *)(v42 + 192);
                      v82 = *(_BYTE *)(v42 + 196);
                      v83 = *(_BYTE *)(v42 + 197);
                      v84 = *(_BYTE *)(v42 + 198);
                      v283 = &v124;
                      v285 = &v75;
                      v287 = &v76;
                      v289 = &v77;
                      v291 = &v78;
                      v293 = &v125;
                      v295 = &v79;
                      v297 = &v80;
                      v299 = &v126;
                      v301 = &v127;
                      v303 = &v128;
                      v305 = &v129;
                      v307 = &v130;
                      v284 = 4LL;
                      v286 = v40;
                      v288 = v40;
                      v290 = v40;
                      v292 = v40;
                      v294 = 4LL;
                      v296 = v40;
                      v298 = v40;
                      v300 = 4LL;
                      v302 = 4LL;
                      v304 = 4LL;
                      v306 = 4LL;
                      v308 = 4LL;
                      v309 = &v131;
                      v311 = &v132;
                      v313 = &v81;
                      v315 = &v133;
                      v317 = &v134;
                      v319 = &v82;
                      v321 = &v83;
                      v323 = &v84;
                      v310 = 4LL;
                      v312 = 4LL;
                      v314 = v40;
                      v316 = 4LL;
                      v318 = 4LL;
                      v320 = v40;
                      v322 = v40;
                      v324 = v40;
                      LOBYTE(v4) = TlgWrite(
                                     (TraceLoggingHProvider)&hProvider,
                                     &unk_1C01AE9D2,
                                     v40,
                                     cData,
                                     (UINT32)cData,
                                     (EVENT_DATA_DESCRIPTOR *)v282);
                    }
                  }
                }
              }
            }
            if ( v9 )
            {
              v43 = *(_QWORD *)(**(_QWORD **)(v3 + 24) + 16LL);
              INETADDR_SETSOCKADDR(
                *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL),
                (__int64)v175,
                *(__int128 **)v43,
                *(_DWORD *)(v43 + 8),
                *(_WORD *)(v3 + 112));
              LOBYTE(v4) = INETADDR_SETSOCKADDR(
                             *(_WORD *)(*(_QWORD *)(v3 + 16) + 24LL),
                             (__int64)v176,
                             *(__int128 **)(*(_QWORD *)(v3 + 24) + 16LL),
                             *(_DWORD *)(*(_QWORD *)(v3 + 24) + 8LL),
                             *(_WORD *)(v3 + 114));
              if ( hProvider > 0x10u )
              {
                LOBYTE(v4) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
                if ( (_BYTE)v4 )
                {
                  v45 = *(_DWORD **)(v3 + 24);
                  v46 = v44;
                  v47 = v44;
                  v135 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v45 + 8LL) + 8LL);
                  v48 = *(_QWORD *)(*(_QWORD *)v45 + 8LL);
                  v49 = v48 + 52;
                  v136 = *(_DWORD *)(*(_QWORD *)(v48 + 40) + 20LL);
                  v50 = *(_QWORD *)(v3 + 16);
                  v137 = *(unsigned __int16 *)(v50 + 24);
                  v138 = v45[2] >> 28;
                  if ( *(_WORD *)(v50 + 24) == v44 + 7 )
                  {
                    v46 = v44 + 12;
                    v47 = v44 + 12;
                  }
                  v51 = *(struct _KPROCESS **)(v3 + 632);
                  v85 = *(_BYTE *)(v3 + 612) >> 7;
                  ProcessId = (unsigned int)PsGetProcessId(v51);
                  v171 = v12;
                  v139 = ProcessId;
                  v169 = *(_QWORD *)(v3 + 264);
                  v170 = *(_QWORD *)(v3 + 336);
                  BestRttEstimate = TcpTcbGetBestRttEstimate(v3);
                  v54 = *(_QWORD *)(v3 + 688);
                  v55 = *(_BYTE *)(v3 + 601);
                  v56 = *(_BYTE *)(v3 + 605);
                  v140 = BestRttEstimate >> 10;
                  v141 = *(_DWORD *)(v3 + 164);
                  v57 = *(_QWORD *)(v54 + 8);
                  v58 = *(_DWORD *)(v57 + 72);
                  if ( *(_DWORD *)(v57 + 68) > v58 )
                    v58 = *(_DWORD *)(v57 + 68);
                  v59 = *(_BYTE *)(v3 + 116) & 1;
                  v142 = v58;
                  v86 = v59;
                  v87 = (v55 & 8) != 0;
                  v88 = (v55 & 0x10) != 0;
                  v89 = (v55 & 0x20) != 0;
                  v90 = v56 & 7;
                  v91 = *(_BYTE *)(v54 + 80) & 7;
                  v143 = *(_DWORD *)(v3 + 764);
                  v60 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 68LL);
                  v145 = *(_DWORD *)(v3 + 772);
                  v144 = v60;
                  v172 = *(_QWORD *)(*(_QWORD *)(v54 + 8) + 24LL);
                  v173 = *(_QWORD *)(*(_QWORD *)(v54 + 8) + 40LL);
                  v61 = *(_BYTE *)(v3 + 600) & 7;
                  v174 = *(_QWORD *)(*(_QWORD *)(v54 + 8) + 8LL);
                  v92 = v61;
                  v146 = v9;
                  v93 = (v55 & 4) != 0;
                  v147 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 124LL);
                  v94 = (v56 & 0x40) != 0;
                  v62 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 132LL);
                  v95 = v56 >= 0x80u;
                  v148 = v62;
                  v63 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 136LL);
                  v150 = *(_DWORD *)(v3 + 760) >> 10;
                  v151 = *(_DWORD *)(v3 + 768);
                  v152 = *(_DWORD *)(v3 + 776);
                  v149 = v63;
                  v153 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 4LL);
                  v64 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 128LL);
                  v102 = *(_WORD *)(v3 + 114);
                  v103 = *(_WORD *)(v3 + 112);
                  v154 = v64;
                  v65 = (*(unsigned __int16 *)(v3 + 122) >> 1) & 0x1F;
                  v155 = *(_DWORD *)(*(_QWORD *)(v54 + 16) + 140LL);
                  v66 = *(_QWORD *)(v3 + 632);
                  v156 = v65;
                  ProcessImageFileName = PsGetProcessImageFileName(v66);
                  v68 = *(_QWORD *)(v3 + 688);
                  v69 = (const CHAR *)ProcessImageFileName;
                  LOWORD(ProcessImageFileName) = *(_WORD *)(v3 + 590);
                  v157 = *(_DWORD *)(v3 + 568);
                  v158 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 144LL);
                  v70 = *(_DWORD *)(*(_QWORD *)(v68 + 16) + 148LL);
                  v71 = *(_BYTE *)(v3 + 606);
                  v104 = ProcessImageFileName;
                  v179 = &v135;
                  v183 = &v136;
                  v159 = v70;
                  v96 = (v71 >> 1) & 3;
                  v180 = 4LL;
                  v181 = v49;
                  v182 = 16LL;
                  v184 = 4LL;
                  v185 = &v137;
                  v187 = &v138;
                  v189 = v192;
                  v191 = v175;
                  v192[0] = v46;
                  v193 = v196;
                  v195 = v176;
                  v196[0] = v47;
                  v197 = &v85;
                  v199 = &v139;
                  v201 = &v169;
                  v203 = &v170;
                  v205 = &v171;
                  v207 = &v140;
                  v209 = &v141;
                  v211 = (int *)&v142;
                  v213 = &v86;
                  v215 = &v87;
                  v217 = &v88;
                  v219 = &v89;
                  v221 = &v90;
                  v223 = &v91;
                  v225 = &v143;
                  v227 = &v144;
                  v229 = &v145;
                  v231 = &v172;
                  v233 = &v173;
                  v235 = &v174;
                  v186 = 4LL;
                  v188 = 4LL;
                  v190 = 2LL;
                  v192[1] = 0;
                  v194 = 2LL;
                  v196[1] = 0;
                  v198 = 1LL;
                  v200 = 4LL;
                  v202 = 8LL;
                  v204 = 8LL;
                  v206 = 8LL;
                  v208 = 4LL;
                  v210 = 4LL;
                  v212 = 4LL;
                  v214 = 1LL;
                  v216 = 1LL;
                  v218 = 1LL;
                  v220 = 1LL;
                  v222 = 1LL;
                  v224 = 1LL;
                  v226 = 4LL;
                  v228 = 4LL;
                  v230 = 4LL;
                  v232 = 8LL;
                  v234 = 8LL;
                  v236 = 8LL;
                  v238 = 4LL;
                  v237 = &v146;
                  v240 = 1LL;
                  v239 = &v92;
                  v242 = 1LL;
                  v241 = &v93;
                  v243 = &v147;
                  v245 = &v94;
                  v247 = &v148;
                  v249 = &v95;
                  v251 = &v149;
                  v253 = &v150;
                  v255 = &v151;
                  v257 = &v152;
                  v259 = &v153;
                  v261 = &v154;
                  v263 = &v102;
                  v265 = &v103;
                  v267 = &v155;
                  v269 = &v156;
                  v244 = 4LL;
                  v246 = 1LL;
                  v248 = 4LL;
                  v250 = 1LL;
                  v252 = 4LL;
                  v254 = 4LL;
                  v256 = 4LL;
                  v258 = 4LL;
                  v260 = 4LL;
                  v262 = 4LL;
                  v264 = 2LL;
                  v266 = 2LL;
                  v268 = 4LL;
                  v270 = 4LL;
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v271, v69);
                  v273 = 4LL;
                  v274 = &v158;
                  v272 = &v157;
                  v276 = &v159;
                  v278 = &v96;
                  v280 = &v104;
                  v275 = 4LL;
                  v277 = 4LL;
                  v279 = 1LL;
                  v281 = 2LL;
                  LOBYTE(v4) = TlgWrite(
                                 (TraceLoggingHProvider)&hProvider,
                                 &unk_1C01AE619,
                                 v72,
                                 v73,
                                 0x36u,
                                 (EVENT_DATA_DESCRIPTOR *)v178);
                }
              }
            }
            return v4;
          }
          v14 = TcpGlobalRodIPV6LogSystemTime;
        }
        if ( !v14 || (LOBYTE(v4) = MEMORY[0xFFFFF78000000014] - v14, MEMORY[0xFFFFF78000000014] - v14 > 864000000000LL) )
        {
          memset(&v163[2], 0, 0x68uLL);
          if ( v13 == 2 )
            TcpGlobalRodIPV4LogSystemTime = MEMORY[0xFFFFF78000000014];
          else
            TcpGlobalRodIPV6LogSystemTime = MEMORY[0xFFFFF78000000014];
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v16 = v163[14];
          v17 = HIDWORD(v163[13]);
          v18 = v163[13];
          v19 = HIDWORD(v163[12]);
          v20 = v163[12];
          v21 = HIDWORD(v163[11]);
          v22 = v163[11];
          if ( ActiveProcessorCount )
          {
            v23 = *(_QWORD *)(v3 + 16);
            v24 = v163[6];
            v25 = v163[8];
            v26 = *(_QWORD *)(v23 + 128);
            v27 = v163[9];
            v28 = v26 + 8;
            v29 = HIDWORD(v163[7]);
            v101 = v163[7];
            v108 = v163[5];
            v100 = v163[4];
            v99 = v163[3];
            v107 = ActiveProcessorCount;
            v98 = v163[2];
            v30 = HIDWORD(v163[8]);
            v109 = v163[10];
            while ( 1 )
            {
              v31 = *(_QWORD *)(v28 + 24) + v24;
              v29 += *(_DWORD *)(v28 + 36);
              v25 += *(_DWORD *)(v28 + 40);
              v30 += *(_DWORD *)(v28 + 44);
              v27 += *(_QWORD *)(v28 + 48);
              v22 += *(_DWORD *)(v28 + 64);
              v21 += *(_DWORD *)(v28 + 68);
              v20 += *(_DWORD *)(v28 + 72);
              v19 += *(_DWORD *)(v28 + 76);
              v18 += *(_DWORD *)(v28 + 80);
              v17 += *(_DWORD *)(v28 + 84);
              v16 += *(_DWORD *)(v28 + 88);
              LODWORD(v98) = *(_DWORD *)(v28 - 8) + v98;
              HIDWORD(v98) += *(_DWORD *)(v28 - 4);
              v32 = *(_DWORD *)v28 + v99;
              v28 += 128LL;
              LODWORD(v99) = v32;
              HIDWORD(v99) += *(_DWORD *)(v28 - 124);
              LODWORD(v100) = *(_DWORD *)(v28 - 120) + v100;
              HIDWORD(v100) += *(_DWORD *)(v28 - 116);
              v33 = *(_QWORD *)(v28 - 112) + v108;
              v162 = v31;
              LODWORD(v31) = *(_DWORD *)(v28 - 96) + v101;
              v108 = v33;
              v4 = *(_QWORD *)(v28 - 72) + v109;
              v34 = v107-- == 1;
              v101 = v31;
              v12 = v110;
              v109 = v4;
              if ( v34 )
                break;
              v24 = v162;
            }
            v105 = v29;
            v9 = v97;
            v106 = v25;
            v3 = v164;
            LODWORD(v107) = v30;
            v10 = v177[0];
            v110 = v27;
          }
          else
          {
            v109 = v163[10];
            v110 = v163[9];
            LODWORD(v107) = HIDWORD(v163[8]);
            v106 = v163[8];
            v105 = HIDWORD(v163[7]);
            v101 = v163[7];
            v162 = v163[6];
            v108 = v163[5];
            v100 = v163[4];
            v99 = v163[3];
            LOBYTE(v4) = v163[2];
            v98 = v163[2];
          }
          if ( hProvider > 5u )
          {
            LOBYTE(v4) = TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL);
            if ( (_BYTE)v4 )
            {
              v39 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 16) + 24LL);
              LODWORD(v163[0]) = HIDWORD(v98);
              v161 = v98;
              v111 = v99;
              v112 = v100;
              v165 = v108;
              v166 = v162;
              v113 = v101;
              v114 = v105;
              v115 = v106;
              v116 = v107;
              v167 = v110;
              v168 = v109;
              v326 = &v160;
              v328 = &v161;
              v330 = v163;
              v332 = &v111;
              v334 = (char *)&v111 + 4;
              v336 = &v112;
              v338 = (char *)&v112 + 4;
              v340 = &v165;
              v342 = &v166;
              v344 = &v113;
              v346 = &v114;
              v348 = &v115;
              v350 = &v116;
              v117 = v22;
              v352 = &v167;
              v160 = v39;
              v118 = v21;
              v119 = v20;
              v120 = v38;
              v121 = v37;
              v122 = (int)v36;
              v123 = (int)v35;
              v327 = 4LL;
              v329 = 4LL;
              v331 = 4LL;
              v333 = 4LL;
              v335 = 4LL;
              v337 = 4LL;
              v339 = 4LL;
              v341 = 8LL;
              v343 = 8LL;
              v345 = 4LL;
              v347 = 4LL;
              v349 = 4LL;
              v351 = 4LL;
              v353 = 8LL;
              v355 = 8LL;
              v354 = &v168;
              v356 = &v117;
              v358 = &v118;
              v360 = &v119;
              v362 = &v120;
              v364 = &v121;
              v366 = &v122;
              v368 = &v123;
              v357 = 4LL;
              v359 = 4LL;
              v361 = 4LL;
              v363 = 4LL;
              v365 = 4LL;
              v367 = 4LL;
              v369 = 4LL;
              LOBYTE(v4) = TlgWrite(
                             (TraceLoggingHProvider)&hProvider,
                             &unk_1C01AEBA8,
                             v35,
                             v36,
                             0x18u,
                             (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
          v11 = TcpFirstConnectionTime;
        }
        goto LABEL_44;
      }
    }
  }
  return v4;
}
