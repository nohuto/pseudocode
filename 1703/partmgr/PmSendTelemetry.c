/*
 * XREFs of PmSendTelemetry @ 0x1C001A4C0
 * Callers:
 *     PmNotificationWorkItem @ 0x1C00037D0 (PmNotificationWorkItem.c)
 * Callees:
 *     Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb @ 0x1C0004744 (Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb.c)
 *     _TlgWrite @ 0x1C0004FC4 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1C0005064 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1C0005094 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 *     ?PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001B9F8 (-PmFreeTelemetry@@YAXPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001BA8C (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 */

void __fastcall PmSendTelemetry(struct _DEVICE_EXTENSION *a1)
{
  struct _KMUTANT *v1; // rdi
  struct _DEVICE_EXTENSION *v2; // rbx
  struct _DISK_TELEMETRY_INFO *v3; // rsi
  const struct _TlgProvider_t *v4; // rcx
  ULONGLONG v5; // rdx
  unsigned __int16 *v6; // rax
  int v7; // ecx
  __int64 v8; // rax
  unsigned __int16 *v9; // rax
  int v10; // ecx
  __int64 v11; // rax
  unsigned __int16 *v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  unsigned __int16 *v15; // rax
  int v16; // ecx
  unsigned __int16 *v17; // rax
  int v18; // ecx
  unsigned __int16 *v19; // rax
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // r10d
  __int64 v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // ecx
  int v31; // ecx
  const struct _TlgProvider_t *v32; // rcx
  LPCGUID v33; // r8
  LPCGUID v34; // r9
  _DWORD *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // r8
  char v38; // r9
  char v39; // r10
  char v40; // r11
  char v41; // bl
  char v42; // di
  char v43; // si
  unsigned __int16 *v44; // rax
  int v45; // ecx
  __int64 v46; // rax
  unsigned __int16 *v47; // rax
  int v48; // ecx
  __int64 v49; // rax
  unsigned __int16 *v50; // rax
  int v51; // ecx
  __int64 v52; // rax
  unsigned __int16 *v53; // rax
  int v54; // ecx
  unsigned __int16 *v55; // rax
  int v56; // ecx
  unsigned __int16 *v57; // rax
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // r10d
  LPCGUID v63; // r8
  LPCGUID v64; // r9
  char v65; // [rsp+138h] [rbp-1B0h]
  int v66; // [rsp+1E8h] [rbp-100h]
  struct _DISK_TELEMETRY_INFO *v67; // [rsp+268h] [rbp-80h] BYREF
  int v68; // [rsp+270h] [rbp-78h] BYREF
  int v69; // [rsp+274h] [rbp-74h] BYREF
  int v70; // [rsp+278h] [rbp-70h] BYREF
  int v71; // [rsp+27Ch] [rbp-6Ch] BYREF
  int v72; // [rsp+280h] [rbp-68h] BYREF
  int v73; // [rsp+284h] [rbp-64h] BYREF
  int v74; // [rsp+288h] [rbp-60h] BYREF
  int v75; // [rsp+28Ch] [rbp-5Ch] BYREF
  int v76; // [rsp+290h] [rbp-58h] BYREF
  int v77; // [rsp+294h] [rbp-54h] BYREF
  int v78; // [rsp+298h] [rbp-50h] BYREF
  int v79; // [rsp+29Ch] [rbp-4Ch] BYREF
  int v80; // [rsp+2A0h] [rbp-48h] BYREF
  int v81; // [rsp+2A4h] [rbp-44h] BYREF
  int v82; // [rsp+2A8h] [rbp-40h] BYREF
  int v83; // [rsp+2ACh] [rbp-3Ch] BYREF
  int v84; // [rsp+2B0h] [rbp-38h] BYREF
  int v85; // [rsp+2B4h] [rbp-34h] BYREF
  int v86; // [rsp+2B8h] [rbp-30h] BYREF
  int v87; // [rsp+2BCh] [rbp-2Ch] BYREF
  int v88; // [rsp+2C0h] [rbp-28h] BYREF
  int v89; // [rsp+2C4h] [rbp-24h] BYREF
  int v90; // [rsp+2C8h] [rbp-20h] BYREF
  int v91; // [rsp+2CCh] [rbp-1Ch] BYREF
  int v92; // [rsp+2D0h] [rbp-18h] BYREF
  int v93; // [rsp+2D4h] [rbp-14h] BYREF
  __int64 v94; // [rsp+2D8h] [rbp-10h] BYREF
  __int64 v95; // [rsp+2E0h] [rbp-8h] BYREF
  __int64 v96; // [rsp+2E8h] [rbp+0h] BYREF
  __int64 v97; // [rsp+2F0h] [rbp+8h] BYREF
  __int64 v98; // [rsp+2F8h] [rbp+10h] BYREF
  __int64 v99; // [rsp+300h] [rbp+18h] BYREF
  int v100; // [rsp+308h] [rbp+20h]
  _BYTE pData[32]; // [rsp+318h] [rbp+30h] BYREF
  int *v102; // [rsp+338h] [rbp+50h]
  __int64 v103; // [rsp+340h] [rbp+58h]
  int *v104; // [rsp+348h] [rbp+60h]
  __int64 v105; // [rsp+350h] [rbp+68h]
  __int64 *v106; // [rsp+358h] [rbp+70h]
  __int64 v107; // [rsp+360h] [rbp+78h]
  __int64 *v108; // [rsp+368h] [rbp+80h]
  __int64 v109; // [rsp+370h] [rbp+88h]
  char *v110; // [rsp+378h] [rbp+90h]
  __int64 v111; // [rsp+380h] [rbp+98h]
  __int64 *v112; // [rsp+388h] [rbp+A0h]
  __int64 v113; // [rsp+390h] [rbp+A8h]
  __int64 *v114; // [rsp+398h] [rbp+B0h]
  __int64 v115; // [rsp+3A0h] [rbp+B8h]
  __int64 *v116; // [rsp+3A8h] [rbp+C0h]
  __int64 v117; // [rsp+3B0h] [rbp+C8h]
  __int64 *v118; // [rsp+3B8h] [rbp+D0h]
  __int64 v119; // [rsp+3C0h] [rbp+D8h]
  char *v120; // [rsp+3C8h] [rbp+E0h]
  __int64 v121; // [rsp+3D0h] [rbp+E8h]
  int *v122; // [rsp+3D8h] [rbp+F0h]
  __int64 v123; // [rsp+3E0h] [rbp+F8h]
  int *v124; // [rsp+3E8h] [rbp+100h]
  __int64 v125; // [rsp+3F0h] [rbp+108h]
  __int64 v126; // [rsp+3F8h] [rbp+110h]
  int v127; // [rsp+400h] [rbp+118h] BYREF
  int v128; // [rsp+404h] [rbp+11Ch]
  int *v129; // [rsp+408h] [rbp+120h]
  __int64 v130; // [rsp+410h] [rbp+128h]
  __int64 v131; // [rsp+418h] [rbp+130h]
  int v132; // [rsp+420h] [rbp+138h] BYREF
  int v133; // [rsp+424h] [rbp+13Ch]
  int *v134; // [rsp+428h] [rbp+140h]
  __int64 v135; // [rsp+430h] [rbp+148h]
  __int64 v136; // [rsp+438h] [rbp+150h]
  int v137; // [rsp+440h] [rbp+158h] BYREF
  int v138; // [rsp+444h] [rbp+15Ch]
  int *v139; // [rsp+448h] [rbp+160h]
  __int64 v140; // [rsp+450h] [rbp+168h]
  __int64 v141; // [rsp+458h] [rbp+170h]
  int v142; // [rsp+460h] [rbp+178h] BYREF
  int v143; // [rsp+464h] [rbp+17Ch]
  int *v144; // [rsp+468h] [rbp+180h]
  __int64 v145; // [rsp+470h] [rbp+188h]
  __int64 v146; // [rsp+478h] [rbp+190h]
  int v147; // [rsp+480h] [rbp+198h] BYREF
  int v148; // [rsp+484h] [rbp+19Ch]
  int *v149; // [rsp+488h] [rbp+1A0h]
  __int64 v150; // [rsp+490h] [rbp+1A8h]
  __int64 v151; // [rsp+498h] [rbp+1B0h]
  int v152; // [rsp+4A0h] [rbp+1B8h] BYREF
  int v153; // [rsp+4A4h] [rbp+1BCh]
  char *v154; // [rsp+4A8h] [rbp+1C0h]
  __int64 v155; // [rsp+4B0h] [rbp+1C8h]
  int *v156; // [rsp+4B8h] [rbp+1D0h]
  __int64 v157; // [rsp+4C0h] [rbp+1D8h]
  char *v158; // [rsp+4C8h] [rbp+1E0h]
  __int64 v159; // [rsp+4D0h] [rbp+1E8h]
  char *v160; // [rsp+4D8h] [rbp+1F0h]
  __int64 v161; // [rsp+4E0h] [rbp+1F8h]
  char *v162; // [rsp+4E8h] [rbp+200h]
  __int64 v163; // [rsp+4F0h] [rbp+208h]
  char *v164; // [rsp+4F8h] [rbp+210h]
  __int64 v165; // [rsp+500h] [rbp+218h]
  char *v166; // [rsp+508h] [rbp+220h]
  __int64 v167; // [rsp+510h] [rbp+228h]
  char *v168; // [rsp+518h] [rbp+230h]
  __int64 v169; // [rsp+520h] [rbp+238h]
  int *v170; // [rsp+528h] [rbp+240h]
  __int64 v171; // [rsp+530h] [rbp+248h]
  int *v172; // [rsp+538h] [rbp+250h]
  __int64 v173; // [rsp+540h] [rbp+258h]
  int *v174; // [rsp+548h] [rbp+260h]
  __int64 v175; // [rsp+550h] [rbp+268h]
  int *v176; // [rsp+558h] [rbp+270h]
  __int64 v177; // [rsp+560h] [rbp+278h]
  int *v178; // [rsp+568h] [rbp+280h]
  __int64 v179; // [rsp+570h] [rbp+288h]
  __int64 v180; // [rsp+578h] [rbp+290h]
  int v181; // [rsp+580h] [rbp+298h] BYREF
  int v182; // [rsp+584h] [rbp+29Ch]
  int *v183; // [rsp+588h] [rbp+2A0h]
  __int64 v184; // [rsp+590h] [rbp+2A8h]
  int *v185; // [rsp+598h] [rbp+2B0h]
  __int64 v186; // [rsp+5A0h] [rbp+2B8h]
  int *v187; // [rsp+5A8h] [rbp+2C0h]
  __int64 v188; // [rsp+5B0h] [rbp+2C8h]
  int *v189; // [rsp+5B8h] [rbp+2D0h]
  __int64 v190; // [rsp+5C0h] [rbp+2D8h]
  char *v191; // [rsp+5C8h] [rbp+2E0h]
  __int64 v192; // [rsp+5D0h] [rbp+2E8h]
  char *v193; // [rsp+5D8h] [rbp+2F0h]
  __int64 v194; // [rsp+5E0h] [rbp+2F8h]
  char *v195; // [rsp+5E8h] [rbp+300h]
  __int64 v196; // [rsp+5F0h] [rbp+308h]
  int *v197; // [rsp+5F8h] [rbp+310h]
  __int64 v198; // [rsp+600h] [rbp+318h]
  int *v199; // [rsp+608h] [rbp+320h]
  __int64 v200; // [rsp+610h] [rbp+328h]
  int *v201; // [rsp+618h] [rbp+330h]
  __int64 v202; // [rsp+620h] [rbp+338h]
  char *v203; // [rsp+628h] [rbp+340h]
  __int64 v204; // [rsp+630h] [rbp+348h]
  char *v205; // [rsp+638h] [rbp+350h]
  __int64 v206; // [rsp+640h] [rbp+358h]
  char *v207; // [rsp+648h] [rbp+360h]
  __int64 v208; // [rsp+650h] [rbp+368h]
  char *v209; // [rsp+658h] [rbp+370h]
  __int64 v210; // [rsp+660h] [rbp+378h]
  char *v211; // [rsp+668h] [rbp+380h]
  __int64 v212; // [rsp+670h] [rbp+388h]
  int *v213; // [rsp+678h] [rbp+390h]
  __int64 v214; // [rsp+680h] [rbp+398h]
  int *v215; // [rsp+688h] [rbp+3A0h]
  __int64 v216; // [rsp+690h] [rbp+3A8h]
  int *v217; // [rsp+698h] [rbp+3B0h]
  __int64 v218; // [rsp+6A0h] [rbp+3B8h]
  __int64 *v219; // [rsp+6A8h] [rbp+3C0h]
  __int64 v220; // [rsp+6B0h] [rbp+3C8h]
  __int64 *v221; // [rsp+6B8h] [rbp+3D0h]
  __int64 v222; // [rsp+6C0h] [rbp+3D8h]
  char *v223; // [rsp+6C8h] [rbp+3E0h]
  __int64 v224; // [rsp+6D0h] [rbp+3E8h]
  char *v225; // [rsp+6D8h] [rbp+3F0h]
  __int64 v226; // [rsp+6E0h] [rbp+3F8h]
  __int64 *v227; // [rsp+6E8h] [rbp+400h]
  __int64 v228; // [rsp+6F0h] [rbp+408h]
  __int64 *v229; // [rsp+6F8h] [rbp+410h]
  __int64 v230; // [rsp+700h] [rbp+418h]
  __int64 *v231; // [rsp+708h] [rbp+420h]
  __int64 v232; // [rsp+710h] [rbp+428h]
  _BYTE v233[16]; // [rsp+718h] [rbp+430h] BYREF
  __int64 *v234; // [rsp+728h] [rbp+440h]
  __int64 v235; // [rsp+730h] [rbp+448h]
  char *v236; // [rsp+738h] [rbp+450h]
  __int64 v237; // [rsp+740h] [rbp+458h]
  int *v238; // [rsp+748h] [rbp+460h]
  __int64 v239; // [rsp+750h] [rbp+468h]
  int *v240; // [rsp+758h] [rbp+470h]
  __int64 v241; // [rsp+760h] [rbp+478h]
  int *v242; // [rsp+768h] [rbp+480h]
  __int64 v243; // [rsp+770h] [rbp+488h]
  __int64 v244; // [rsp+778h] [rbp+490h]
  int v245; // [rsp+780h] [rbp+498h] BYREF
  int v246; // [rsp+784h] [rbp+49Ch]
  _DWORD *v247; // [rsp+788h] [rbp+4A0h]
  __int64 v248; // [rsp+790h] [rbp+4A8h]
  __int64 v249; // [rsp+798h] [rbp+4B0h]
  _DWORD v250[2]; // [rsp+7A0h] [rbp+4B8h] BYREF
  _DWORD *v251; // [rsp+7A8h] [rbp+4C0h]
  __int64 v252; // [rsp+7B0h] [rbp+4C8h]
  __int64 v253; // [rsp+7B8h] [rbp+4D0h]
  _DWORD v254[2]; // [rsp+7C0h] [rbp+4D8h] BYREF
  _DWORD *v255; // [rsp+7C8h] [rbp+4E0h]
  __int64 v256; // [rsp+7D0h] [rbp+4E8h]
  __int64 v257; // [rsp+7D8h] [rbp+4F0h]
  _DWORD v258[2]; // [rsp+7E0h] [rbp+4F8h] BYREF
  _DWORD *v259; // [rsp+7E8h] [rbp+500h]
  __int64 v260; // [rsp+7F0h] [rbp+508h]
  __int64 v261; // [rsp+7F8h] [rbp+510h]
  _DWORD v262[2]; // [rsp+800h] [rbp+518h] BYREF
  _DWORD *v263; // [rsp+808h] [rbp+520h]
  __int64 v264; // [rsp+810h] [rbp+528h]
  __int64 v265; // [rsp+818h] [rbp+530h]
  _DWORD v266[6]; // [rsp+820h] [rbp+538h] BYREF

  v1 = (struct _KMUTANT *)((char *)a1 + 48);
  v2 = a1;
  v67 = 0LL;
  KeWaitForSingleObject((char *)a1 + 48, Executive, 0, 0, 0LL);
  LODWORD(v2) = PmCollectTelemetry(v2, &v67);
  KeReleaseMutex(v1, 0);
  v3 = v67;
  if ( (int)v2 >= 0 )
  {
    v4 = (const struct _TlgProvider_t *)*((_QWORD *)v67 + 42);
    v5 = *(unsigned int *)v4;
    v100 = 144 * *((_DWORD *)v4 + 1) + 48;
    if ( (_DWORD)v5 )
    {
      if ( (_DWORD)v5 == 1 && (unsigned int)dword_1C0013010 > 5 && TlgKeywordOn(v4, v5) )
      {
        v91 = *(_DWORD *)v3;
        v102 = &v91;
        v103 = 4LL;
        v92 = *((_DWORD *)v3 + 1);
        v104 = &v92;
        v105 = 4LL;
        v93 = *((_DWORD *)v3 + 2);
        v106 = (__int64 *)&v93;
        v107 = 4LL;
        v70 = *((_DWORD *)v3 + 3);
        v108 = (__int64 *)&v70;
        v110 = (char *)v3 + 16;
        v109 = 4LL;
        v111 = 1LL;
        v71 = *((_DWORD *)v3 + 5);
        v112 = (__int64 *)&v71;
        v113 = 4LL;
        v72 = *((_DWORD *)v3 + 6);
        v114 = (__int64 *)&v72;
        v115 = 4LL;
        v73 = *((_DWORD *)v3 + 7);
        v116 = (__int64 *)&v73;
        v117 = 4LL;
        v74 = *((_DWORD *)v3 + 8);
        v118 = (__int64 *)&v74;
        v120 = (char *)v3 + 40;
        v119 = 4LL;
        v121 = 8LL;
        v75 = *((_DWORD *)v3 + 12);
        v122 = &v75;
        v123 = 4LL;
        v44 = (unsigned __int16 *)*((_QWORD *)v3 + 7);
        v124 = &v127;
        v125 = 2LL;
        v45 = *v44;
        v46 = *((_QWORD *)v44 + 1);
        v127 = v45;
        v126 = v46;
        v128 = 0;
        v47 = (unsigned __int16 *)*((_QWORD *)v3 + 8);
        v129 = &v132;
        v130 = 2LL;
        v48 = *v47;
        v49 = *((_QWORD *)v47 + 1);
        v132 = v48;
        v131 = v49;
        v133 = 0;
        v50 = (unsigned __int16 *)*((_QWORD *)v3 + 9);
        v134 = &v137;
        v135 = 2LL;
        v51 = *v50;
        v52 = *((_QWORD *)v50 + 1);
        v137 = v51;
        v136 = v52;
        v138 = 0;
        v53 = (unsigned __int16 *)*((_QWORD *)v3 + 10);
        v139 = &v142;
        v140 = 2LL;
        v54 = *v53;
        v141 = *((_QWORD *)v53 + 1);
        v142 = v54;
        v143 = 0;
        v55 = (unsigned __int16 *)*((_QWORD *)v3 + 12);
        v144 = &v147;
        v145 = 2LL;
        v56 = *v55;
        v146 = *((_QWORD *)v55 + 1);
        v147 = v56;
        v148 = 0;
        v57 = (unsigned __int16 *)*((_QWORD *)v3 + 13);
        v149 = &v152;
        v150 = 2LL;
        v58 = *v57;
        v151 = *((_QWORD *)v57 + 1);
        v154 = (char *)v3 + 112;
        v152 = v58;
        v153 = 0;
        v155 = 8LL;
        v76 = *((_DWORD *)v3 + 30);
        v156 = &v76;
        v158 = (char *)v3 + 124;
        v160 = (char *)v3 + 140;
        v162 = (char *)v3 + 156;
        v164 = (char *)v3 + 172;
        v166 = (char *)v3 + 188;
        v168 = (char *)v3 + 189;
        v157 = 4LL;
        v159 = 16LL;
        v161 = 16LL;
        v163 = 16LL;
        v165 = 16LL;
        v167 = 1LL;
        v169 = 1LL;
        v77 = *((_DWORD *)v3 + 48);
        v170 = &v77;
        v171 = 4LL;
        v78 = *((_DWORD *)v3 + 49);
        v172 = &v78;
        v173 = 4LL;
        v79 = *((_DWORD *)v3 + 50);
        v174 = &v79;
        v175 = 4LL;
        v80 = *((_DWORD *)v3 + 51);
        v176 = &v80;
        v177 = 4LL;
        v59 = *((_DWORD *)v3 + 54);
        v180 = *((_QWORD *)v3 + 26);
        v178 = &v181;
        v179 = 2LL;
        v181 = v59;
        v182 = 0;
        v81 = *((_DWORD *)v3 + 55);
        v183 = &v81;
        v184 = 4LL;
        v82 = *((_DWORD *)v3 + 56);
        v185 = &v82;
        v186 = 4LL;
        v83 = *((_DWORD *)v3 + 57);
        v187 = &v83;
        v188 = 4LL;
        v84 = *((_DWORD *)v3 + 58);
        v189 = &v84;
        v191 = (char *)v3 + 236;
        v193 = (char *)v3 + 237;
        v195 = (char *)v3 + 238;
        v190 = 4LL;
        v192 = 1LL;
        v194 = 1LL;
        v196 = 1LL;
        v85 = *((_DWORD *)v3 + 60);
        v197 = &v85;
        v198 = 4LL;
        v86 = *((_DWORD *)v3 + 61);
        v199 = &v86;
        v200 = 4LL;
        v87 = *((_DWORD *)v3 + 62);
        v201 = &v87;
        v203 = (char *)v3 + 252;
        v205 = (char *)v3 + 253;
        v207 = (char *)v3 + 254;
        v209 = (char *)v3 + 256;
        v211 = (char *)v3 + 264;
        v202 = 4LL;
        v204 = 1LL;
        v206 = 1LL;
        v208 = 1LL;
        v210 = 8LL;
        v212 = 8LL;
        v88 = *((_DWORD *)v3 + 68);
        v213 = &v88;
        v214 = 4LL;
        v89 = *((_DWORD *)v3 + 69);
        v215 = &v89;
        v216 = 4LL;
        v90 = *((_DWORD *)v3 + 70);
        v217 = &v90;
        v218 = 4LL;
        LODWORD(v97) = *((_DWORD *)v3 + 71);
        v219 = &v97;
        v220 = 4LL;
        LODWORD(v98) = *((_DWORD *)v3 + 72);
        v221 = &v98;
        v222 = 4LL;
        v224 = 1LL;
        v223 = (char *)v3 + 292;
        v226 = 8LL;
        v225 = (char *)v3 + 296;
        LODWORD(v99) = *((_DWORD *)v3 + 76);
        v227 = &v99;
        v228 = 4LL;
        LODWORD(v94) = *((_DWORD *)v3 + 77);
        v229 = &v94;
        v230 = 4LL;
        LODWORD(v95) = *((_DWORD *)v3 + 78);
        v231 = &v95;
        v232 = 4LL;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v233, *((LPCWSTR *)v3 + 40));
        v60 = *((_DWORD *)v3 + 82);
        v234 = &v96;
        v236 = (char *)v3 + 332;
        LODWORD(v96) = v60;
        v235 = 4LL;
        v237 = 1LL;
        v61 = **((_DWORD **)v3 + 42);
        v238 = &v68;
        v68 = v61;
        v239 = 4LL;
        v69 = *(_DWORD *)(*((_QWORD *)v3 + 42) + 4LL);
        v240 = &v69;
        v241 = 4LL;
        v244 = *((_QWORD *)v3 + 42);
        v242 = &v245;
        v243 = 2LL;
        v245 = v62;
        v246 = 0;
        TlgWrite((TraceLoggingHProvider)&v245, &unk_1C000E95E, v63, v64, 0x47u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else if ( (unsigned int)dword_1C0013010 > 5 && TlgKeywordOn(v4, v5) )
    {
      v69 = *(_DWORD *)v3;
      v102 = &v69;
      v103 = 4LL;
      v68 = *((_DWORD *)v3 + 1);
      v104 = &v68;
      v105 = 4LL;
      LODWORD(v96) = *((_DWORD *)v3 + 2);
      v106 = &v96;
      v107 = 4LL;
      LODWORD(v95) = *((_DWORD *)v3 + 3);
      v108 = &v95;
      v110 = (char *)v3 + 16;
      v109 = 4LL;
      v111 = 1LL;
      LODWORD(v94) = *((_DWORD *)v3 + 5);
      v112 = &v94;
      v113 = 4LL;
      LODWORD(v99) = *((_DWORD *)v3 + 6);
      v114 = &v99;
      v115 = 4LL;
      LODWORD(v98) = *((_DWORD *)v3 + 7);
      v116 = &v98;
      v117 = 4LL;
      LODWORD(v97) = *((_DWORD *)v3 + 8);
      v118 = &v97;
      v120 = (char *)v3 + 40;
      v119 = 4LL;
      v121 = 8LL;
      v90 = *((_DWORD *)v3 + 12);
      v122 = &v90;
      v123 = 4LL;
      v6 = (unsigned __int16 *)*((_QWORD *)v3 + 7);
      v124 = &v127;
      v125 = 2LL;
      v7 = *v6;
      v8 = *((_QWORD *)v6 + 1);
      v127 = v7;
      v126 = v8;
      v128 = 0;
      v9 = (unsigned __int16 *)*((_QWORD *)v3 + 8);
      v129 = &v132;
      v130 = 2LL;
      v10 = *v9;
      v11 = *((_QWORD *)v9 + 1);
      v132 = v10;
      v131 = v11;
      v133 = 0;
      v12 = (unsigned __int16 *)*((_QWORD *)v3 + 9);
      v134 = &v137;
      v135 = 2LL;
      v13 = *v12;
      v14 = *((_QWORD *)v12 + 1);
      v137 = v13;
      v136 = v14;
      v138 = 0;
      v15 = (unsigned __int16 *)*((_QWORD *)v3 + 10);
      v139 = &v142;
      v140 = 2LL;
      v16 = *v15;
      v141 = *((_QWORD *)v15 + 1);
      v142 = v16;
      v143 = 0;
      v17 = (unsigned __int16 *)*((_QWORD *)v3 + 12);
      v144 = &v147;
      v145 = 2LL;
      v18 = *v17;
      v146 = *((_QWORD *)v17 + 1);
      v147 = v18;
      v148 = 0;
      v19 = (unsigned __int16 *)*((_QWORD *)v3 + 13);
      v149 = &v152;
      v150 = 2LL;
      v20 = *v19;
      v151 = *((_QWORD *)v19 + 1);
      v154 = (char *)v3 + 112;
      v152 = v20;
      v153 = 0;
      v155 = 8LL;
      v89 = *((_DWORD *)v3 + 30);
      v156 = &v89;
      v158 = (char *)v3 + 124;
      v160 = (char *)v3 + 140;
      v162 = (char *)v3 + 156;
      v164 = (char *)v3 + 172;
      v166 = (char *)v3 + 188;
      v168 = (char *)v3 + 189;
      v157 = 4LL;
      v159 = 16LL;
      v161 = 16LL;
      v163 = 16LL;
      v165 = 16LL;
      v167 = 1LL;
      v169 = 1LL;
      v88 = *((_DWORD *)v3 + 48);
      v170 = &v88;
      v171 = 4LL;
      v87 = *((_DWORD *)v3 + 49);
      v172 = &v87;
      v173 = 4LL;
      v86 = *((_DWORD *)v3 + 50);
      v174 = &v86;
      v175 = 4LL;
      v85 = *((_DWORD *)v3 + 51);
      v176 = &v85;
      v177 = 4LL;
      v21 = *((_DWORD *)v3 + 54);
      v180 = *((_QWORD *)v3 + 26);
      v178 = &v181;
      v179 = 2LL;
      v181 = v21;
      v182 = 0;
      v84 = *((_DWORD *)v3 + 55);
      v183 = &v84;
      v184 = 4LL;
      v83 = *((_DWORD *)v3 + 56);
      v185 = &v83;
      v186 = 4LL;
      v82 = *((_DWORD *)v3 + 57);
      v187 = &v82;
      v188 = 4LL;
      v81 = *((_DWORD *)v3 + 58);
      v189 = &v81;
      v191 = (char *)v3 + 236;
      v193 = (char *)v3 + 237;
      v195 = (char *)v3 + 238;
      v190 = 4LL;
      v192 = 1LL;
      v194 = 1LL;
      v196 = 1LL;
      v80 = *((_DWORD *)v3 + 60);
      v197 = &v80;
      v198 = 4LL;
      v79 = *((_DWORD *)v3 + 61);
      v199 = &v79;
      v200 = 4LL;
      v78 = *((_DWORD *)v3 + 62);
      v201 = &v78;
      v203 = (char *)v3 + 252;
      v205 = (char *)v3 + 253;
      v207 = (char *)v3 + 254;
      v209 = (char *)v3 + 256;
      v211 = (char *)v3 + 264;
      v202 = 4LL;
      v204 = 1LL;
      v206 = 1LL;
      v208 = 1LL;
      v210 = 8LL;
      v212 = 8LL;
      v77 = *((_DWORD *)v3 + 68);
      v213 = &v77;
      v214 = 4LL;
      v76 = *((_DWORD *)v3 + 69);
      v215 = &v76;
      v216 = 4LL;
      v75 = *((_DWORD *)v3 + 70);
      v217 = &v75;
      v218 = 4LL;
      v74 = *((_DWORD *)v3 + 71);
      v219 = (__int64 *)&v74;
      v220 = 4LL;
      v73 = *((_DWORD *)v3 + 72);
      v221 = (__int64 *)&v73;
      v222 = 4LL;
      v224 = 1LL;
      v223 = (char *)v3 + 292;
      v226 = 8LL;
      v225 = (char *)v3 + 296;
      v72 = *((_DWORD *)v3 + 76);
      v227 = (__int64 *)&v72;
      v228 = 4LL;
      v71 = *((_DWORD *)v3 + 77);
      v229 = (__int64 *)&v71;
      v230 = 4LL;
      v70 = *((_DWORD *)v3 + 78);
      v231 = (__int64 *)&v70;
      v232 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v233, *((LPCWSTR *)v3 + 40));
      v22 = *((_DWORD *)v3 + 82);
      v234 = (__int64 *)&v93;
      v93 = v22;
      v236 = (char *)v3 + 332;
      v235 = 4LL;
      v237 = 1LL;
      v23 = **((_DWORD **)v3 + 42);
      v238 = &v92;
      v92 = v23;
      v239 = 4LL;
      v91 = *(_DWORD *)(*((_QWORD *)v3 + 42) + 4LL);
      v240 = &v91;
      v241 = 4LL;
      v244 = *((_QWORD *)v3 + 42);
      v242 = &v245;
      v243 = 2LL;
      v245 = v24;
      v246 = 0;
      v25 = *((_QWORD *)v3 + 43);
      v26 = *((_DWORD *)v3 + 88);
      v247 = v250;
      v249 = v25;
      v248 = 2LL;
      v250[0] = v26;
      v250[1] = 0;
      v27 = *((_QWORD *)v3 + 45);
      v28 = *((_DWORD *)v3 + 98);
      v251 = v254;
      v253 = v27;
      v252 = 2LL;
      v254[0] = v28;
      v254[1] = 0;
      v29 = *((_QWORD *)v3 + 46);
      v30 = *((_DWORD *)v3 + 99);
      v255 = v258;
      v257 = v29;
      v256 = 2LL;
      v258[0] = v30;
      v258[1] = 0;
      v31 = *((_DWORD *)v3 + 100);
      v261 = *((_QWORD *)v3 + 47);
      v259 = v262;
      v260 = 2LL;
      v262[0] = v31;
      v262[1] = 0;
      v32 = (const struct _TlgProvider_t *)*((unsigned int *)v3 + 101);
      v265 = *((_QWORD *)v3 + 48);
      v263 = v266;
      v264 = 2LL;
      v266[0] = (_DWORD)v32;
      v266[1] = 0;
      TlgWrite(v32, &unk_1C000ED7A, v33, v34, 0x51u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( (Microsoft_Windows_PartitionEnableBits & 1) != 0 )
    {
      v35 = (_DWORD *)*((_QWORD *)v3 + 42);
      v36 = *((unsigned __int8 *)v3 + 332);
      v37 = *((unsigned __int8 *)v3 + 292);
      v38 = *((_BYTE *)v3 + 254);
      v39 = *((_BYTE *)v3 + 253);
      v40 = *((_BYTE *)v3 + 252);
      v41 = *((_BYTE *)v3 + 238);
      v42 = *((_BYTE *)v3 + 237);
      v43 = *((_BYTE *)v3 + 236);
      v69 = *((unsigned __int8 *)v67 + 188);
      v96 = *((_QWORD *)v67 + 13);
      v95 = *((_QWORD *)v67 + 11);
      v94 = *((_QWORD *)v67 + 10);
      v99 = *((_QWORD *)v67 + 9);
      v98 = *((_QWORD *)v67 + 8);
      v97 = *((_QWORD *)v67 + 7);
      v68 = *((unsigned __int8 *)v67 + 16);
      v66 = *((_DWORD *)v67 + 82);
      v65 = v43;
      v3 = v67;
      Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb(
        (__int64)v67,
        v36,
        v37,
        *(_DWORD *)v67,
        *((_DWORD *)v67 + 1),
        *((_DWORD *)v67 + 2),
        *((_DWORD *)v67 + 3),
        v68,
        *((_DWORD *)v67 + 5),
        *((_DWORD *)v67 + 6),
        *((_DWORD *)v67 + 7),
        *((_DWORD *)v67 + 8),
        *((_QWORD *)v67 + 5),
        *((_DWORD *)v67 + 12),
        *(const wchar_t **)(v97 + 8),
        *(const wchar_t **)(v98 + 8),
        *(const wchar_t **)(v99 + 8),
        *(const wchar_t **)(v94 + 8),
        *(const wchar_t **)(v95 + 8),
        *(const wchar_t **)(v96 + 8),
        *((_QWORD *)v67 + 14),
        *((_DWORD *)v67 + 30),
        (__int64)v67 + 124,
        (__int64)v67 + 140,
        (__int64)v67 + 156,
        (__int64)v67 + 172,
        v69,
        *((_BYTE *)v67 + 189),
        *((_DWORD *)v67 + 48),
        *((_DWORD *)v67 + 49),
        *((_DWORD *)v67 + 50),
        *((_DWORD *)v67 + 51),
        *((_DWORD *)v67 + 54),
        *((_QWORD *)v67 + 26),
        *((_DWORD *)v67 + 55),
        *((_DWORD *)v67 + 56),
        *((_DWORD *)v67 + 57),
        *((_DWORD *)v67 + 58),
        v65,
        v42,
        v41,
        *((_DWORD *)v67 + 60),
        *((_DWORD *)v67 + 61),
        *((_DWORD *)v67 + 62),
        v40,
        v39,
        v38,
        *((_QWORD *)v67 + 32),
        *((_QWORD *)v67 + 33),
        *((_DWORD *)v67 + 68),
        *((_DWORD *)v67 + 69),
        *((_DWORD *)v67 + 70),
        *((_DWORD *)v67 + 71),
        *((_DWORD *)v67 + 72),
        v37,
        *((_QWORD *)v67 + 37),
        *((_DWORD *)v67 + 76),
        *((_DWORD *)v67 + 77),
        *((_DWORD *)v67 + 78),
        *((const wchar_t **)v67 + 40),
        v66,
        v36,
        *v35);
    }
  }
  if ( v3 )
    PmFreeTelemetry(v3);
}
