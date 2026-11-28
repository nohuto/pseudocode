/*
 * XREFs of TcpTraceConnectionSummary @ 0x1C0031E1C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C009DC9C (TcpTcbGetBestRttEstimate.c)
 *     _TlgCreateSz @ 0x1C00A2558 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqx @ 0x1C01228A0 (McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqx.c)
 */

char __fastcall TcpTraceConnectionSummary(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v2; // rax
  int v3; // r9d
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rdx
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // r14
  unsigned __int64 v11; // rcx
  __int16 v12; // r15
  __int64 v13; // rcx
  ULONG ActiveProcessorCount; // eax
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9
  int v17; // r10d
  int v18; // r11d
  int v19; // r15d
  int v20; // r12d
  int v21; // r13d
  __int64 v22; // rcx
  __int64 v23; // r14
  int v24; // edi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // esi
  int v29; // ebx
  __int64 v30; // r14
  int v31; // eax
  __int64 v32; // rax
  bool v33; // zf
  __int64 v34; // rdx
  int v35; // ecx
  __int64 v36; // rcx
  int v37; // r12d
  __int64 v38; // r8
  _DWORD *v39; // rdx
  __int64 v40; // rax
  __int64 v41; // r13
  __int64 v42; // rcx
  unsigned __int16 v43; // bx
  unsigned __int16 v44; // r15
  struct _KPROCESS *v45; // rcx
  unsigned int ProcessId; // eax
  unsigned int BestRttEstimate; // eax
  __int64 v48; // r9
  char v49; // r8
  __int64 v50; // rax
  unsigned int v51; // edx
  unsigned int v52; // ecx
  char v53; // al
  char v54; // dl
  int v55; // ecx
  __int64 v56; // rcx
  char v57; // al
  int v58; // eax
  __int64 v59; // rcx
  __int64 ProcessImageFileName; // rax
  __int64 v61; // r8
  const CHAR *v62; // r9
  int v63; // edx
  unsigned __int8 v64; // cl
  LPCGUID v65; // r8
  LPCGUID v66; // r9
  char v68; // [rsp+F8h] [rbp-80h] BYREF
  char v69; // [rsp+F9h] [rbp-7Fh] BYREF
  char v70; // [rsp+FAh] [rbp-7Eh] BYREF
  char v71; // [rsp+FBh] [rbp-7Dh] BYREF
  char v72; // [rsp+FCh] [rbp-7Ch] BYREF
  char v73; // [rsp+FDh] [rbp-7Bh] BYREF
  char v74; // [rsp+FEh] [rbp-7Ah] BYREF
  char v75; // [rsp+FFh] [rbp-79h] BYREF
  char v76; // [rsp+100h] [rbp-78h] BYREF
  char v77; // [rsp+101h] [rbp-77h] BYREF
  char v78; // [rsp+102h] [rbp-76h] BYREF
  char v79; // [rsp+103h] [rbp-75h] BYREF
  bool v80; // [rsp+104h] [rbp-74h] BYREF
  bool v81; // [rsp+105h] [rbp-73h] BYREF
  bool v82; // [rsp+106h] [rbp-72h] BYREF
  char v83; // [rsp+107h] [rbp-71h] BYREF
  char v84; // [rsp+108h] [rbp-70h] BYREF
  char v85; // [rsp+109h] [rbp-6Fh] BYREF
  bool v86; // [rsp+10Ah] [rbp-6Eh] BYREF
  bool v87; // [rsp+10Bh] [rbp-6Dh] BYREF
  bool v88; // [rsp+10Ch] [rbp-6Ch] BYREF
  char v89; // [rsp+10Dh] [rbp-6Bh] BYREF
  char v90; // [rsp+10Eh] [rbp-6Ah] BYREF
  __int64 v91; // [rsp+110h] [rbp-68h]
  __int64 v92; // [rsp+118h] [rbp-60h]
  __int64 v93; // [rsp+120h] [rbp-58h]
  int v94; // [rsp+128h] [rbp-50h]
  __int16 v95; // [rsp+12Ch] [rbp-4Ch] BYREF
  __int16 v96; // [rsp+130h] [rbp-48h] BYREF
  __int16 v97; // [rsp+134h] [rbp-44h] BYREF
  int v98; // [rsp+138h] [rbp-40h]
  _BYTE v99[12]; // [rsp+13Ch] [rbp-3Ch]
  int v100; // [rsp+148h] [rbp-30h]
  __int64 v101; // [rsp+150h] [rbp-28h]
  __int64 v102; // [rsp+158h] [rbp-20h]
  int v103; // [rsp+160h] [rbp-18h] BYREF
  __int64 v104; // [rsp+164h] [rbp-14h] BYREF
  __int64 v105; // [rsp+16Ch] [rbp-Ch] BYREF
  int v106; // [rsp+174h] [rbp-4h] BYREF
  int v107; // [rsp+178h] [rbp+0h] BYREF
  int v108; // [rsp+17Ch] [rbp+4h] BYREF
  int v109; // [rsp+180h] [rbp+8h] BYREF
  int v110; // [rsp+184h] [rbp+Ch] BYREF
  int v111; // [rsp+188h] [rbp+10h] BYREF
  int v112; // [rsp+18Ch] [rbp+14h] BYREF
  int v113; // [rsp+190h] [rbp+18h] BYREF
  int v114; // [rsp+194h] [rbp+1Ch] BYREF
  int v115; // [rsp+198h] [rbp+20h] BYREF
  int v116; // [rsp+19Ch] [rbp+24h] BYREF
  int v117; // [rsp+1A0h] [rbp+28h] BYREF
  int v118; // [rsp+1A4h] [rbp+2Ch] BYREF
  int v119; // [rsp+1A8h] [rbp+30h] BYREF
  int v120; // [rsp+1ACh] [rbp+34h] BYREF
  int v121; // [rsp+1B0h] [rbp+38h] BYREF
  int v122; // [rsp+1B4h] [rbp+3Ch] BYREF
  int v123; // [rsp+1B8h] [rbp+40h] BYREF
  int v124; // [rsp+1BCh] [rbp+44h] BYREF
  int v125; // [rsp+1C0h] [rbp+48h] BYREF
  int v126; // [rsp+1C4h] [rbp+4Ch] BYREF
  int v127; // [rsp+1C8h] [rbp+50h] BYREF
  int v128; // [rsp+1CCh] [rbp+54h] BYREF
  int v129; // [rsp+1D0h] [rbp+58h] BYREF
  int v130; // [rsp+1D4h] [rbp+5Ch] BYREF
  int v131; // [rsp+1D8h] [rbp+60h] BYREF
  unsigned int v132; // [rsp+1DCh] [rbp+64h] BYREF
  unsigned int v133; // [rsp+1E0h] [rbp+68h] BYREF
  int v134; // [rsp+1E4h] [rbp+6Ch] BYREF
  unsigned int v135; // [rsp+1E8h] [rbp+70h] BYREF
  int v136; // [rsp+1ECh] [rbp+74h] BYREF
  int v137; // [rsp+1F0h] [rbp+78h] BYREF
  int v138; // [rsp+1F4h] [rbp+7Ch] BYREF
  int v139; // [rsp+1F8h] [rbp+80h] BYREF
  int v140; // [rsp+1FCh] [rbp+84h] BYREF
  int v141; // [rsp+200h] [rbp+88h] BYREF
  int v142; // [rsp+204h] [rbp+8Ch] BYREF
  int v143; // [rsp+208h] [rbp+90h] BYREF
  int v144; // [rsp+20Ch] [rbp+94h] BYREF
  int v145; // [rsp+210h] [rbp+98h] BYREF
  int v146; // [rsp+214h] [rbp+9Ch] BYREF
  int v147; // [rsp+218h] [rbp+A0h] BYREF
  int v148; // [rsp+21Ch] [rbp+A4h] BYREF
  int v149; // [rsp+220h] [rbp+A8h] BYREF
  int v150; // [rsp+224h] [rbp+ACh] BYREF
  int v151; // [rsp+228h] [rbp+B0h] BYREF
  int v152; // [rsp+22Ch] [rbp+B4h] BYREF
  int v153; // [rsp+230h] [rbp+B8h] BYREF
  int v154; // [rsp+234h] [rbp+BCh] BYREF
  int v155; // [rsp+238h] [rbp+C0h] BYREF
  __int64 v156; // [rsp+240h] [rbp+C8h]
  __int64 v157; // [rsp+248h] [rbp+D0h]
  _QWORD v158[15]; // [rsp+250h] [rbp+D8h] BYREF
  __int64 v159; // [rsp+2C8h] [rbp+150h]
  __int64 v160; // [rsp+2D0h] [rbp+158h]
  __int64 v161; // [rsp+2D8h] [rbp+160h]
  __int64 v162; // [rsp+2E0h] [rbp+168h] BYREF
  __int64 v163; // [rsp+2E8h] [rbp+170h] BYREF
  __int64 v164; // [rsp+2F0h] [rbp+178h] BYREF
  __int64 v165; // [rsp+2F8h] [rbp+180h] BYREF
  __int64 v166; // [rsp+300h] [rbp+188h] BYREF
  __int64 v167; // [rsp+308h] [rbp+190h] BYREF
  __int64 v168; // [rsp+310h] [rbp+198h] BYREF
  __int64 v169; // [rsp+318h] [rbp+1A0h] BYREF
  __int64 v170; // [rsp+320h] [rbp+1A8h] BYREF
  __int64 v171; // [rsp+328h] [rbp+1B0h] BYREF
  __int64 v172; // [rsp+330h] [rbp+1B8h] BYREF
  _BYTE v173[28]; // [rsp+338h] [rbp+1C0h] BYREF
  _BYTE v174[28]; // [rsp+354h] [rbp+1DCh] BYREF
  _QWORD v175[3]; // [rsp+370h] [rbp+1F8h] BYREF
  char v176[32]; // [rsp+388h] [rbp+210h] BYREF
  int *v177; // [rsp+3A8h] [rbp+230h]
  __int64 v178; // [rsp+3B0h] [rbp+238h]
  __int64 v179; // [rsp+3B8h] [rbp+240h]
  __int64 v180; // [rsp+3C0h] [rbp+248h]
  int *v181; // [rsp+3C8h] [rbp+250h]
  __int64 v182; // [rsp+3D0h] [rbp+258h]
  int *v183; // [rsp+3D8h] [rbp+260h]
  __int64 v184; // [rsp+3E0h] [rbp+268h]
  int *v185; // [rsp+3E8h] [rbp+270h]
  __int64 v186; // [rsp+3F0h] [rbp+278h]
  _DWORD *v187; // [rsp+3F8h] [rbp+280h]
  __int64 v188; // [rsp+400h] [rbp+288h]
  _BYTE *v189; // [rsp+408h] [rbp+290h]
  _DWORD v190[2]; // [rsp+410h] [rbp+298h] BYREF
  _DWORD *v191; // [rsp+418h] [rbp+2A0h]
  __int64 v192; // [rsp+420h] [rbp+2A8h]
  _BYTE *v193; // [rsp+428h] [rbp+2B0h]
  _DWORD v194[2]; // [rsp+430h] [rbp+2B8h] BYREF
  char *v195; // [rsp+438h] [rbp+2C0h]
  __int64 v196; // [rsp+440h] [rbp+2C8h]
  unsigned int *v197; // [rsp+448h] [rbp+2D0h]
  __int64 v198; // [rsp+450h] [rbp+2D8h]
  __int64 *v199; // [rsp+458h] [rbp+2E0h]
  __int64 v200; // [rsp+460h] [rbp+2E8h]
  __int64 *v201; // [rsp+468h] [rbp+2F0h]
  __int64 v202; // [rsp+470h] [rbp+2F8h]
  __int64 *v203; // [rsp+478h] [rbp+300h]
  __int64 v204; // [rsp+480h] [rbp+308h]
  unsigned int *v205; // [rsp+488h] [rbp+310h]
  __int64 v206; // [rsp+490h] [rbp+318h]
  int *v207; // [rsp+498h] [rbp+320h]
  __int64 v208; // [rsp+4A0h] [rbp+328h]
  int *v209; // [rsp+4A8h] [rbp+330h]
  __int64 v210; // [rsp+4B0h] [rbp+338h]
  char *v211; // [rsp+4B8h] [rbp+340h]
  __int64 v212; // [rsp+4C0h] [rbp+348h]
  bool *v213; // [rsp+4C8h] [rbp+350h]
  __int64 v214; // [rsp+4D0h] [rbp+358h]
  bool *v215; // [rsp+4D8h] [rbp+360h]
  __int64 v216; // [rsp+4E0h] [rbp+368h]
  bool *v217; // [rsp+4E8h] [rbp+370h]
  __int64 v218; // [rsp+4F0h] [rbp+378h]
  char *v219; // [rsp+4F8h] [rbp+380h]
  __int64 v220; // [rsp+500h] [rbp+388h]
  char *v221; // [rsp+508h] [rbp+390h]
  __int64 v222; // [rsp+510h] [rbp+398h]
  int *v223; // [rsp+518h] [rbp+3A0h]
  __int64 v224; // [rsp+520h] [rbp+3A8h]
  int *v225; // [rsp+528h] [rbp+3B0h]
  __int64 v226; // [rsp+530h] [rbp+3B8h]
  int *v227; // [rsp+538h] [rbp+3C0h]
  __int64 v228; // [rsp+540h] [rbp+3C8h]
  __int64 *v229; // [rsp+548h] [rbp+3D0h]
  __int64 v230; // [rsp+550h] [rbp+3D8h]
  __int64 *v231; // [rsp+558h] [rbp+3E0h]
  __int64 v232; // [rsp+560h] [rbp+3E8h]
  __int64 *v233; // [rsp+568h] [rbp+3F0h]
  __int64 v234; // [rsp+570h] [rbp+3F8h]
  int *v235; // [rsp+578h] [rbp+400h]
  __int64 v236; // [rsp+580h] [rbp+408h]
  char *v237; // [rsp+588h] [rbp+410h]
  __int64 v238; // [rsp+590h] [rbp+418h]
  bool *v239; // [rsp+598h] [rbp+420h]
  __int64 v240; // [rsp+5A0h] [rbp+428h]
  int *v241; // [rsp+5A8h] [rbp+430h]
  __int64 v242; // [rsp+5B0h] [rbp+438h]
  bool *v243; // [rsp+5B8h] [rbp+440h]
  __int64 v244; // [rsp+5C0h] [rbp+448h]
  int *v245; // [rsp+5C8h] [rbp+450h]
  __int64 v246; // [rsp+5D0h] [rbp+458h]
  bool *v247; // [rsp+5D8h] [rbp+460h]
  __int64 v248; // [rsp+5E0h] [rbp+468h]
  int *v249; // [rsp+5E8h] [rbp+470h]
  __int64 v250; // [rsp+5F0h] [rbp+478h]
  int *v251; // [rsp+5F8h] [rbp+480h]
  __int64 v252; // [rsp+600h] [rbp+488h]
  int *v253; // [rsp+608h] [rbp+490h]
  __int64 v254; // [rsp+610h] [rbp+498h]
  int *v255; // [rsp+618h] [rbp+4A0h]
  __int64 v256; // [rsp+620h] [rbp+4A8h]
  int *v257; // [rsp+628h] [rbp+4B0h]
  __int64 v258; // [rsp+630h] [rbp+4B8h]
  int *v259; // [rsp+638h] [rbp+4C0h]
  __int64 v260; // [rsp+640h] [rbp+4C8h]
  __int16 *v261; // [rsp+648h] [rbp+4D0h]
  __int64 v262; // [rsp+650h] [rbp+4D8h]
  __int16 *v263; // [rsp+658h] [rbp+4E0h]
  __int64 v264; // [rsp+660h] [rbp+4E8h]
  int *v265; // [rsp+668h] [rbp+4F0h]
  __int64 v266; // [rsp+670h] [rbp+4F8h]
  int *v267; // [rsp+678h] [rbp+500h]
  __int64 v268; // [rsp+680h] [rbp+508h]
  char v269[16]; // [rsp+688h] [rbp+510h] BYREF
  int *v270; // [rsp+698h] [rbp+520h]
  __int64 v271; // [rsp+6A0h] [rbp+528h]
  int *v272; // [rsp+6A8h] [rbp+530h]
  __int64 v273; // [rsp+6B0h] [rbp+538h]
  int *v274; // [rsp+6B8h] [rbp+540h]
  __int64 v275; // [rsp+6C0h] [rbp+548h]
  char *v276; // [rsp+6C8h] [rbp+550h]
  __int64 v277; // [rsp+6D0h] [rbp+558h]
  __int16 *v278; // [rsp+6D8h] [rbp+560h]
  __int64 v279; // [rsp+6E0h] [rbp+568h]
  char *v280; // [rsp+6E8h] [rbp+570h]
  __int64 v281; // [rsp+6F0h] [rbp+578h]
  int *v282; // [rsp+6F8h] [rbp+580h]
  __int64 v283; // [rsp+700h] [rbp+588h]
  int *v284; // [rsp+708h] [rbp+590h]
  __int64 v285; // [rsp+710h] [rbp+598h]
  __int64 *v286; // [rsp+718h] [rbp+5A0h]
  __int64 v287; // [rsp+720h] [rbp+5A8h]
  char pData[32]; // [rsp+728h] [rbp+5B0h] BYREF
  int *v289; // [rsp+748h] [rbp+5D0h]
  __int64 v290; // [rsp+750h] [rbp+5D8h]
  _QWORD *v291; // [rsp+758h] [rbp+5E0h]
  __int64 v292; // [rsp+760h] [rbp+5E8h]
  int *v293; // [rsp+768h] [rbp+5F0h]
  __int64 v294; // [rsp+770h] [rbp+5F8h]
  __int64 *v295; // [rsp+778h] [rbp+600h]
  __int64 v296; // [rsp+780h] [rbp+608h]
  char *v297; // [rsp+788h] [rbp+610h]
  __int64 v298; // [rsp+790h] [rbp+618h]
  __int64 *v299; // [rsp+798h] [rbp+620h]
  __int64 v300; // [rsp+7A0h] [rbp+628h]
  char *v301; // [rsp+7A8h] [rbp+630h]
  __int64 v302; // [rsp+7B0h] [rbp+638h]
  __int64 *v303; // [rsp+7B8h] [rbp+640h]
  __int64 v304; // [rsp+7C0h] [rbp+648h]
  __int64 *v305; // [rsp+7C8h] [rbp+650h]
  __int64 v306; // [rsp+7D0h] [rbp+658h]
  int *v307; // [rsp+7D8h] [rbp+660h]
  __int64 v308; // [rsp+7E0h] [rbp+668h]
  int *v309; // [rsp+7E8h] [rbp+670h]
  __int64 v310; // [rsp+7F0h] [rbp+678h]
  int *v311; // [rsp+7F8h] [rbp+680h]
  __int64 v312; // [rsp+800h] [rbp+688h]
  int *v313; // [rsp+808h] [rbp+690h]
  __int64 v314; // [rsp+810h] [rbp+698h]
  __int64 *v315; // [rsp+818h] [rbp+6A0h]
  __int64 v316; // [rsp+820h] [rbp+6A8h]
  __int64 *v317; // [rsp+828h] [rbp+6B0h]
  __int64 v318; // [rsp+830h] [rbp+6B8h]
  int *v319; // [rsp+838h] [rbp+6C0h]
  __int64 v320; // [rsp+840h] [rbp+6C8h]
  int *v321; // [rsp+848h] [rbp+6D0h]
  __int64 v322; // [rsp+850h] [rbp+6D8h]
  int *v323; // [rsp+858h] [rbp+6E0h]
  __int64 v324; // [rsp+860h] [rbp+6E8h]
  int *v325; // [rsp+868h] [rbp+6F0h]
  __int64 v326; // [rsp+870h] [rbp+6F8h]
  int *v327; // [rsp+878h] [rbp+700h]
  __int64 v328; // [rsp+880h] [rbp+708h]
  int *v329; // [rsp+888h] [rbp+710h]
  __int64 v330; // [rsp+890h] [rbp+718h]
  int *v331; // [rsp+898h] [rbp+720h]
  __int64 v332; // [rsp+8A0h] [rbp+728h]
  char v333[32]; // [rsp+8A8h] [rbp+730h] BYREF
  int *v334; // [rsp+8C8h] [rbp+750h]
  __int64 v335; // [rsp+8D0h] [rbp+758h]
  char *v336; // [rsp+8D8h] [rbp+760h]
  __int64 v337; // [rsp+8E0h] [rbp+768h]
  char *v338; // [rsp+8E8h] [rbp+770h]
  __int64 v339; // [rsp+8F0h] [rbp+778h]
  char *v340; // [rsp+8F8h] [rbp+780h]
  __int64 v341; // [rsp+900h] [rbp+788h]
  char *v342; // [rsp+908h] [rbp+790h]
  __int64 v343; // [rsp+910h] [rbp+798h]
  int *v344; // [rsp+918h] [rbp+7A0h]
  __int64 v345; // [rsp+920h] [rbp+7A8h]
  char *v346; // [rsp+928h] [rbp+7B0h]
  __int64 v347; // [rsp+930h] [rbp+7B8h]
  char *v348; // [rsp+938h] [rbp+7C0h]
  __int64 v349; // [rsp+940h] [rbp+7C8h]
  int *v350; // [rsp+948h] [rbp+7D0h]
  __int64 v351; // [rsp+950h] [rbp+7D8h]
  int *v352; // [rsp+958h] [rbp+7E0h]
  __int64 v353; // [rsp+960h] [rbp+7E8h]
  int *v354; // [rsp+968h] [rbp+7F0h]
  __int64 v355; // [rsp+970h] [rbp+7F8h]
  int *v356; // [rsp+978h] [rbp+800h]
  __int64 v357; // [rsp+980h] [rbp+808h]
  int *v358; // [rsp+988h] [rbp+810h]
  __int64 v359; // [rsp+990h] [rbp+818h]
  int *v360; // [rsp+998h] [rbp+820h]
  __int64 v361; // [rsp+9A0h] [rbp+828h]
  int *v362; // [rsp+9A8h] [rbp+830h]
  __int64 v363; // [rsp+9B0h] [rbp+838h]
  char *v364; // [rsp+9B8h] [rbp+840h]
  __int64 v365; // [rsp+9C0h] [rbp+848h]
  int *v366; // [rsp+9C8h] [rbp+850h]
  __int64 v367; // [rsp+9D0h] [rbp+858h]
  int *v368; // [rsp+9D8h] [rbp+860h]
  __int64 v369; // [rsp+9E0h] [rbp+868h]
  char *v370; // [rsp+9E8h] [rbp+870h]
  __int64 v371; // [rsp+9F0h] [rbp+878h]
  char *v372; // [rsp+9F8h] [rbp+880h]
  __int64 v373; // [rsp+A00h] [rbp+888h]
  char *v374; // [rsp+A08h] [rbp+890h]
  __int64 v375; // [rsp+A10h] [rbp+898h]

  v1 = a1;
  LOBYTE(v2) = *(_BYTE *)(a1 + 584) & 7;
  v161 = a1;
  if ( (_BYTE)v2 == 7 && *(_QWORD *)(a1 + 24) )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      LOBYTE(v2) = dword_1C01F6F34;
      if ( dword_1C01F6F34 < 0 )
      {
        v175[0] = a1;
        v175[1] = 0LL;
        v3 = a1;
        v4 = *(_QWORD *)(a1 + 688);
        v5 = *(_QWORD *)(v4 + 8);
        v6 = *(_QWORD **)v4;
        v7 = *(_DWORD **)(v4 + 16);
        LOBYTE(v2) = McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqx(
                       (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                       (_DWORD)v7,
                       (unsigned int)v175,
                       v3,
                       *(_QWORD *)(v1 + 264),
                       *(_QWORD *)(v1 + 336),
                       *v6,
                       v6[1],
                       v6[2],
                       v6[3],
                       v7[18],
                       v7[19],
                       *(_DWORD *)(v1 + 772),
                       *(_DWORD *)(v1 + 764),
                       *(_DWORD *)(v1 + 776),
                       v7[32],
                       *(_DWORD *)(v1 + 768),
                       *(_DWORD *)(v5 + 76),
                       *(_DWORD *)(v5 + 68),
                       *(_DWORD *)(v5 + 72),
                       *(_DWORD *)(v5 + 16),
                       *(_DWORD *)(v5 + 20),
                       *(_QWORD *)(v5 + 24),
                       *(_DWORD *)(v5 + 32),
                       *(_DWORD *)(v5 + 36),
                       *(_QWORD *)(v5 + 40),
                       *(_DWORD *)v5,
                       *(_DWORD *)(v5 + 4),
                       *(_QWORD *)(v5 + 8));
      }
    }
    if ( !TcpIsServerSKU && hProvider > 0x10u && (qword_1C01EFB60 & 0x200000000000LL) != 0 )
    {
      LOBYTE(v2) = 0;
      if ( (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
      {
        v100 = 0;
        v159 = 0LL;
        v8 = 0LL;
        v9 = MEMORY[0xFFFFF78000000014];
        v160 = MEMORY[0xFFFFF78000000014];
        v10 = (MEMORY[0xFFFFF78000000014] - *(_QWORD *)(v1 + 648)) / 10000LL;
        v102 = v10;
        if ( !TcpFirstConnectionTime )
          TcpFirstConnectionTime = MEMORY[0xFFFFF78000000014];
        if ( TcpTelemetryLastResetTime && TcpTelemetryLastResetTime + 36000000000LL >= MEMORY[0xFFFFF78000000014] )
        {
          v8 = (TcpTelemetryLastResetTime - MEMORY[0xFFFFF78000000014] + 36000000000LL) / 10000;
          v159 = v8;
        }
        else
        {
          TcpTelemetryEventCount = 0;
          TcpTelemetryConnectionCountSinceLastReset = 0;
          TcpTelemetryLastResetTime = MEMORY[0xFFFFF78000000014];
        }
        ++TcpTelemetryConnectionCountSinceLastReset;
        if ( (*(_DWORD *)(v1 + 612) & 0x80u) == 0 && (unsigned int)TcpTelemetryEventCount < 0xA )
        {
          v11 = *(_QWORD *)(v1 + 56);
          if ( v11 )
          {
            if ( v11 % 0x3E8 < 0xA )
            {
              v100 = 5;
              ++TcpTelemetryEventCount;
            }
          }
        }
        v2 = *(_QWORD *)(v1 + 16);
        v175[0] = 0x400000000000LL;
        v12 = *(_WORD *)(v2 + 24);
        LOBYTE(v2) = 2;
        if ( v12 == 2 )
        {
          v13 = TcpGlobalRodIPV4LogSystemTime;
        }
        else
        {
          if ( v12 != 23 )
          {
LABEL_40:
            if ( TcpLogGlobalRw == 1 )
            {
              LOBYTE(v2) = TcpFirstConnectionTime;
              if ( TcpFirstConnectionTime )
              {
                if ( v9 - TcpFirstConnectionTime > 36000000000LL )
                {
                  TcpLogGlobalRw = 0;
                  if ( hProvider > 5u && (qword_1C01EFB60 & 0x400000000000LL) != 0 )
                  {
                    LOBYTE(v2) = 0;
                    if ( (qword_1C01EFB68 & 0x400000000000LL) == qword_1C01EFB68 )
                    {
                      v36 = *(_QWORD *)(v1 + 16);
                      v117 = *(unsigned __int16 *)(v36 + 24);
                      v68 = *(_BYTE *)(v36 + 156);
                      v69 = *(_BYTE *)(v36 + 157);
                      v70 = *(_BYTE *)(v36 + 158);
                      v71 = *(_BYTE *)(v36 + 159);
                      v118 = *(unsigned __int8 *)(v36 + 160);
                      v72 = *(_BYTE *)(v36 + 161);
                      v73 = *(_BYTE *)(v36 + 162);
                      v119 = *(unsigned __int8 *)(v36 + 163);
                      v120 = *(_DWORD *)(v36 + 164);
                      v121 = *(_DWORD *)(v36 + 168);
                      v122 = *(_DWORD *)(v36 + 172);
                      v123 = *(_DWORD *)(v36 + 176);
                      v124 = *(_DWORD *)(v36 + 180);
                      v125 = *(unsigned __int8 *)(v36 + 184);
                      v74 = *(_BYTE *)(v36 + 185);
                      v126 = *(_DWORD *)(v36 + 188);
                      v127 = *(_DWORD *)(v36 + 192);
                      v75 = *(_BYTE *)(v36 + 196);
                      v76 = *(_BYTE *)(v36 + 197);
                      v77 = *(_BYTE *)(v36 + 198);
                      v334 = &v117;
                      v336 = &v68;
                      v338 = &v69;
                      v340 = &v70;
                      v342 = &v71;
                      v344 = &v118;
                      v346 = &v72;
                      v348 = &v73;
                      v350 = &v119;
                      v352 = &v120;
                      v354 = &v121;
                      v356 = &v122;
                      v358 = &v123;
                      v335 = 4LL;
                      v337 = 1LL;
                      v339 = 1LL;
                      v341 = 1LL;
                      v343 = 1LL;
                      v345 = 4LL;
                      v347 = 1LL;
                      v349 = 1LL;
                      v351 = 4LL;
                      v353 = 4LL;
                      v355 = 4LL;
                      v357 = 4LL;
                      v359 = 4LL;
                      v360 = &v124;
                      v362 = &v125;
                      v364 = &v74;
                      v366 = &v126;
                      v368 = &v127;
                      v370 = &v75;
                      v372 = &v76;
                      v374 = &v77;
                      v361 = 4LL;
                      v363 = 4LL;
                      v365 = 1LL;
                      v367 = 4LL;
                      v369 = 4LL;
                      v371 = 1LL;
                      v373 = 1LL;
                      v375 = 1LL;
                      LOBYTE(v2) = TlgWrite(
                                     (TraceLoggingHProvider)&hProvider,
                                     &unk_1C01C2804,
                                     (LPCGUID)0x17,
                                     (LPCGUID)1,
                                     0x17u,
                                     (EVENT_DATA_DESCRIPTOR *)v333);
                    }
                  }
                }
              }
            }
            v37 = v100;
            if ( v100 )
            {
              v38 = *(_QWORD *)(**(_QWORD **)(v1 + 24) + 16LL);
              INETADDR_SETSOCKADDR(
                *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL),
                (__int64)v173,
                *(__int128 **)v38,
                *(_DWORD *)(v38 + 8),
                *(_WORD *)(v1 + 112));
              LOBYTE(v2) = INETADDR_SETSOCKADDR(
                             *(_WORD *)(*(_QWORD *)(v1 + 16) + 24LL),
                             (__int64)v174,
                             *(__int128 **)(*(_QWORD *)(v1 + 24) + 16LL),
                             *(_DWORD *)(*(_QWORD *)(v1 + 24) + 8LL),
                             *(_WORD *)(v1 + 114));
              if ( hProvider > 0x10u && (qword_1C01EFB60 & 0x400000000000LL) != 0 )
              {
                LOBYTE(v2) = 0;
                if ( (qword_1C01EFB68 & 0x400000000000LL) == qword_1C01EFB68 )
                {
                  v39 = *(_DWORD **)(v1 + 24);
                  v128 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 8LL) + 8LL);
                  v40 = *(_QWORD *)(*(_QWORD *)v39 + 8LL);
                  v41 = v40 + 52;
                  v129 = *(_DWORD *)(*(_QWORD *)(v40 + 40) + 20LL);
                  v42 = *(_QWORD *)(v1 + 16);
                  v130 = *(unsigned __int16 *)(v42 + 24);
                  v131 = v39[2] >> 28;
                  if ( *(_WORD *)(v42 + 24) == 23 )
                  {
                    v43 = 28;
                    v44 = 28;
                  }
                  else
                  {
                    v43 = 16;
                    v44 = 16;
                  }
                  v45 = *(struct _KPROCESS **)(v1 + 632);
                  v78 = *(_BYTE *)(v1 + 612) >> 7;
                  ProcessId = (unsigned int)PsGetProcessId(v45);
                  v168 = v10;
                  v132 = ProcessId;
                  v166 = *(_QWORD *)(v1 + 264);
                  v167 = *(_QWORD *)(v1 + 336);
                  BestRttEstimate = TcpTcbGetBestRttEstimate(v1);
                  v48 = *(_QWORD *)(v1 + 688);
                  v49 = *(_BYTE *)(v1 + 601);
                  v133 = BestRttEstimate >> 10;
                  v134 = *(_DWORD *)(v1 + 164);
                  v50 = *(_QWORD *)(v48 + 8);
                  v51 = *(_DWORD *)(v50 + 68);
                  v52 = *(_DWORD *)(v50 + 72);
                  v53 = *(_BYTE *)(v1 + 116);
                  if ( v51 > v52 )
                    v52 = v51;
                  v54 = *(_BYTE *)(v1 + 605);
                  v135 = v52;
                  v79 = v53 & 1;
                  v80 = (v49 & 8) != 0;
                  v81 = (v49 & 0x10) != 0;
                  v82 = (v49 & 0x20) != 0;
                  v83 = v54 & 7;
                  v84 = *(_BYTE *)(v48 + 80) & 7;
                  v136 = *(_DWORD *)(v1 + 764);
                  v55 = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 68LL);
                  v138 = *(_DWORD *)(v1 + 772);
                  v137 = v55;
                  v169 = *(_QWORD *)(*(_QWORD *)(v48 + 8) + 24LL);
                  v170 = *(_QWORD *)(*(_QWORD *)(v48 + 8) + 40LL);
                  v56 = *(_QWORD *)(*(_QWORD *)(v48 + 8) + 8LL);
                  v57 = *(_BYTE *)(v1 + 600) & 7;
                  v139 = v37;
                  v85 = v57;
                  v171 = v56;
                  v86 = (v49 & 4) != 0;
                  v140 = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 124LL);
                  v87 = (v54 & 0x40) != 0;
                  v141 = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 132LL);
                  v88 = v54 < 0;
                  LODWORD(v56) = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 136LL);
                  v143 = *(_DWORD *)(v1 + 760) >> 10;
                  v144 = *(_DWORD *)(v1 + 768);
                  v145 = *(_DWORD *)(v1 + 776);
                  v142 = v56;
                  v146 = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 4LL);
                  LODWORD(v56) = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 128LL);
                  v95 = *(_WORD *)(v1 + 114);
                  v96 = *(_WORD *)(v1 + 112);
                  v147 = v56;
                  v58 = (*(unsigned __int16 *)(v1 + 122) >> 1) & 0x1F;
                  v148 = *(_DWORD *)(*(_QWORD *)(v48 + 16) + 140LL);
                  v59 = *(_QWORD *)(v1 + 632);
                  v149 = v58;
                  ProcessImageFileName = PsGetProcessImageFileName(v59);
                  v61 = *(_QWORD *)(v1 + 688);
                  v62 = (const CHAR *)ProcessImageFileName;
                  LOWORD(ProcessImageFileName) = *(_WORD *)(v1 + 590);
                  v150 = *(_DWORD *)(v1 + 568);
                  v151 = *(_DWORD *)(*(_QWORD *)(v61 + 16) + 144LL);
                  v63 = *(_DWORD *)(*(_QWORD *)(v61 + 16) + 148LL);
                  v64 = *(_BYTE *)(v1 + 606);
                  v97 = ProcessImageFileName;
                  LOBYTE(ProcessImageFileName) = *(_BYTE *)(v1 + 601) >> 1;
                  v152 = v63;
                  v89 = (v64 >> 1) & 3;
                  v90 = ProcessImageFileName & 1;
                  v153 = TcpTelemetryConnectionCountSinceLastReset;
                  v154 = TcpTelemetryEventCount;
                  v177 = &v128;
                  v181 = &v129;
                  v183 = &v130;
                  v185 = &v131;
                  v187 = v190;
                  v189 = v173;
                  v190[0] = v43;
                  v172 = v8;
                  v178 = 4LL;
                  v179 = v41;
                  v180 = 16LL;
                  v182 = 4LL;
                  v184 = 4LL;
                  v186 = 4LL;
                  v188 = 2LL;
                  v190[1] = 0;
                  v191 = v194;
                  v193 = v174;
                  v194[0] = v44;
                  v195 = &v78;
                  v197 = &v132;
                  v199 = &v166;
                  v201 = &v167;
                  v203 = &v168;
                  v205 = &v133;
                  v207 = &v134;
                  v209 = (int *)&v135;
                  v211 = &v79;
                  v213 = &v80;
                  v215 = &v81;
                  v217 = &v82;
                  v219 = &v83;
                  v221 = &v84;
                  v223 = &v136;
                  v225 = &v137;
                  v227 = &v138;
                  v229 = &v169;
                  v231 = &v170;
                  v233 = &v171;
                  v235 = &v139;
                  v237 = &v85;
                  v239 = &v86;
                  v241 = &v140;
                  v243 = &v87;
                  v192 = 2LL;
                  v194[1] = 0;
                  v196 = 1LL;
                  v198 = 4LL;
                  v200 = 8LL;
                  v202 = 8LL;
                  v204 = 8LL;
                  v206 = 4LL;
                  v208 = 4LL;
                  v210 = 4LL;
                  v212 = 1LL;
                  v214 = 1LL;
                  v216 = 1LL;
                  v218 = 1LL;
                  v220 = 1LL;
                  v222 = 1LL;
                  v224 = 4LL;
                  v226 = 4LL;
                  v228 = 4LL;
                  v230 = 8LL;
                  v232 = 8LL;
                  v234 = 8LL;
                  v236 = 4LL;
                  v238 = 1LL;
                  v240 = 1LL;
                  v242 = 4LL;
                  v244 = 1LL;
                  v245 = &v141;
                  v246 = 4LL;
                  v247 = &v88;
                  v248 = 1LL;
                  v249 = &v142;
                  v251 = &v143;
                  v253 = &v144;
                  v255 = &v145;
                  v257 = &v146;
                  v259 = &v147;
                  v261 = &v95;
                  v263 = &v96;
                  v265 = &v148;
                  v267 = &v149;
                  v250 = 4LL;
                  v252 = 4LL;
                  v254 = 4LL;
                  v256 = 4LL;
                  v258 = 4LL;
                  v260 = 4LL;
                  v262 = 2LL;
                  v264 = 2LL;
                  v266 = 4LL;
                  v268 = 4LL;
                  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v269, v62);
                  v271 = 4LL;
                  v272 = &v151;
                  v270 = &v150;
                  v274 = &v152;
                  v276 = &v89;
                  v278 = &v97;
                  v280 = &v90;
                  v282 = &v153;
                  v284 = &v154;
                  v286 = &v172;
                  v273 = 4LL;
                  v275 = 4LL;
                  v277 = 1LL;
                  v279 = 2LL;
                  v281 = 1LL;
                  v283 = 4LL;
                  v285 = 4LL;
                  v287 = 8LL;
                  LOBYTE(v2) = TlgWrite(
                                 (TraceLoggingHProvider)&hProvider,
                                 &unk_1C01C23FE,
                                 v65,
                                 v66,
                                 0x3Au,
                                 (EVENT_DATA_DESCRIPTOR *)v176);
                }
              }
            }
            return v2;
          }
          v13 = TcpGlobalRodIPV6LogSystemTime;
        }
        if ( !v13 || (LOBYTE(v2) = MEMORY[0xFFFFF78000000014] - v13, MEMORY[0xFFFFF78000000014] - v13 > 864000000000LL) )
        {
          memset(&v158[1], 0, 0x68uLL);
          if ( v12 == 2 )
            TcpGlobalRodIPV4LogSystemTime = MEMORY[0xFFFFF78000000014];
          else
            TcpGlobalRodIPV6LogSystemTime = MEMORY[0xFFFFF78000000014];
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          v15 = LODWORD(v158[13]);
          v16 = HIDWORD(v158[12]);
          v17 = v158[12];
          v18 = HIDWORD(v158[11]);
          v19 = v158[11];
          v20 = HIDWORD(v158[10]);
          v21 = v158[10];
          if ( ActiveProcessorCount )
          {
            v22 = *(_QWORD *)(v1 + 16);
            v23 = v158[5];
            v24 = v158[7];
            v25 = *(_QWORD *)(v22 + 128);
            v26 = v158[8];
            v27 = v25 + 8;
            v28 = HIDWORD(v158[6]);
            v94 = v158[6];
            v101 = v158[4];
            v93 = v158[3];
            v92 = v158[2];
            *(_QWORD *)&v99[4] = ActiveProcessorCount;
            v91 = v158[1];
            v29 = HIDWORD(v158[7]);
            v156 = v158[9];
            while ( 1 )
            {
              v30 = *(_QWORD *)(v27 + 24) + v23;
              v28 += *(_DWORD *)(v27 + 36);
              v24 += *(_DWORD *)(v27 + 40);
              v29 += *(_DWORD *)(v27 + 44);
              v26 += *(_QWORD *)(v27 + 48);
              v21 += *(_DWORD *)(v27 + 64);
              v20 += *(_DWORD *)(v27 + 68);
              v19 += *(_DWORD *)(v27 + 72);
              v18 += *(_DWORD *)(v27 + 76);
              v17 += *(_DWORD *)(v27 + 80);
              v16 = (unsigned int)(*(_DWORD *)(v27 + 84) + v16);
              v15 = (unsigned int)(*(_DWORD *)(v27 + 88) + v15);
              LODWORD(v91) = *(_DWORD *)(v27 - 8) + v91;
              HIDWORD(v91) += *(_DWORD *)(v27 - 4);
              v31 = *(_DWORD *)v27 + v92;
              v27 += 128LL;
              LODWORD(v92) = v31;
              HIDWORD(v92) += *(_DWORD *)(v27 - 124);
              LODWORD(v93) = *(_DWORD *)(v27 - 120) + v93;
              HIDWORD(v93) += *(_DWORD *)(v27 - 116);
              v32 = *(_QWORD *)(v27 - 112) + v101;
              v157 = v30;
              LODWORD(v30) = *(_DWORD *)(v27 - 96) + v94;
              v101 = v32;
              v2 = *(_QWORD *)(v27 - 72) + v156;
              v33 = (*(_QWORD *)&v99[4])-- == 1LL;
              v94 = v30;
              v10 = v102;
              v156 = v2;
              if ( v33 )
                break;
              v23 = v157;
            }
            v98 = v28;
            v34 = v2;
            v8 = v159;
            *(_DWORD *)v99 = v24;
            v1 = v161;
            *(_DWORD *)&v99[4] = v29;
            v9 = v160;
            v102 = v26;
          }
          else
          {
            v34 = v158[9];
            v102 = v158[8];
            *(_QWORD *)v99 = v158[7];
            v98 = HIDWORD(v158[6]);
            v94 = v158[6];
            v157 = v158[5];
            v101 = v158[4];
            v93 = v158[3];
            v92 = v158[2];
            LOBYTE(v2) = v158[1];
            v91 = v158[1];
          }
          if ( hProvider > 5u )
          {
            LOBYTE(v2) = 0;
            if ( (qword_1C01EFB60 & 0x400000000000LL) != 0 )
            {
              LOBYTE(v2) = LOBYTE(v175[0]) & qword_1C01EFB68;
              if ( (v175[0] & qword_1C01EFB68) == qword_1C01EFB68 )
              {
                v35 = *(unsigned __int16 *)(*(_QWORD *)(v1 + 16) + 24LL);
                v103 = HIDWORD(v91);
                LODWORD(v158[0]) = v91;
                v104 = v92;
                v105 = v93;
                v162 = v101;
                v163 = v157;
                v106 = v94;
                v107 = v98;
                v108 = *(_DWORD *)v99;
                v109 = *(_DWORD *)&v99[4];
                v164 = v102;
                v289 = &v155;
                v291 = v158;
                v293 = &v103;
                v295 = &v104;
                v297 = (char *)&v104 + 4;
                v299 = &v105;
                v301 = (char *)&v105 + 4;
                v303 = &v162;
                v305 = &v163;
                v307 = &v106;
                v309 = &v107;
                v311 = &v108;
                v313 = &v109;
                v315 = &v164;
                v110 = v21;
                v155 = v35;
                v165 = v34;
                v111 = v20;
                v112 = v19;
                v113 = v18;
                v114 = v17;
                v115 = v16;
                v116 = v15;
                v290 = 4LL;
                v292 = 4LL;
                v294 = 4LL;
                v296 = 4LL;
                v298 = 4LL;
                v300 = 4LL;
                v302 = 4LL;
                v304 = 8LL;
                v306 = 8LL;
                v308 = 4LL;
                v310 = 4LL;
                v312 = 4LL;
                v314 = 4LL;
                v316 = 8LL;
                v317 = &v165;
                v319 = &v110;
                v321 = &v111;
                v323 = &v112;
                v325 = &v113;
                v327 = &v114;
                v329 = &v115;
                v331 = &v116;
                v318 = 8LL;
                v320 = 4LL;
                v322 = 4LL;
                v324 = 4LL;
                v326 = 4LL;
                v328 = 4LL;
                v330 = 4LL;
                v332 = 4LL;
                LOBYTE(v2) = TlgWrite(
                               (TraceLoggingHProvider)&hProvider,
                               &unk_1C01C29DA,
                               (LPCGUID)v15,
                               (LPCGUID)v16,
                               0x18u,
                               (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
          }
        }
        goto LABEL_40;
      }
    }
  }
  return v2;
}
