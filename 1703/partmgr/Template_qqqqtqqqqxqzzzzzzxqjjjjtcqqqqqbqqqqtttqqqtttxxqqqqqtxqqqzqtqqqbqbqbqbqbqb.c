/*
 * XREFs of Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb @ 0x1C0004744
 * Callers:
 *     PmSendTelemetry @ 0x1C001A4C0 (PmSendTelemetry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0008050 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_qqqqtqqqqxqzzzzzzxqjjjjtcqqqqqbqqqqtttqqqtttxxqqqqqtxqqqzqtqqqbqbqbqbqbqb(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        const wchar_t *a15,
        const wchar_t *a16,
        const wchar_t *a17,
        const wchar_t *a18,
        const wchar_t *a19,
        const wchar_t *a20,
        char a21,
        char a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        int a33,
        __int64 a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        const wchar_t *a60,
        char a61,
        char a62,
        char a63)
{
  char a64; // [rsp+6F0h] [rbp+5E8h] BYREF
  __int64 v64; // rcx
  int v65; // edx
  const wchar_t *v66; // rax
  __int64 v67; // r8
  int v68; // r9d
  const wchar_t *v69; // rax
  __int64 v70; // r8
  int v71; // r9d
  const wchar_t *v72; // rax
  __int64 v73; // r8
  int v74; // r9d
  const wchar_t *v75; // rax
  __int64 v76; // r8
  int v77; // r9d
  const wchar_t *v78; // rax
  __int64 v79; // r8
  int v80; // r9d
  const wchar_t *v81; // r8
  __int64 v82; // rax
  int v83; // r9d
  const wchar_t *v84; // rax
  bool v85; // zf
  _QWORD UserData[23]; // [rsp+38h] [rbp-D0h] BYREF
  int v88; // [rsp+F0h] [rbp-18h]
  int v89; // [rsp+F4h] [rbp-14h]
  const wchar_t *v90; // [rsp+F8h] [rbp-10h]
  int v91; // [rsp+100h] [rbp-8h]
  int v92; // [rsp+104h] [rbp-4h]
  const wchar_t *v93; // [rsp+108h] [rbp+0h]
  int v94; // [rsp+110h] [rbp+8h]
  int v95; // [rsp+114h] [rbp+Ch]
  const wchar_t *v96; // [rsp+118h] [rbp+10h]
  int v97; // [rsp+120h] [rbp+18h]
  int v98; // [rsp+124h] [rbp+1Ch]
  const wchar_t *v99; // [rsp+128h] [rbp+20h]
  int v100; // [rsp+130h] [rbp+28h]
  int v101; // [rsp+134h] [rbp+2Ch]
  const wchar_t *v102; // [rsp+138h] [rbp+30h]
  int v103; // [rsp+140h] [rbp+38h]
  int v104; // [rsp+144h] [rbp+3Ch]
  char *v105; // [rsp+148h] [rbp+40h]
  __int64 v106; // [rsp+150h] [rbp+48h]
  char *v107; // [rsp+158h] [rbp+50h]
  __int64 v108; // [rsp+160h] [rbp+58h]
  __int64 v109; // [rsp+168h] [rbp+60h]
  __int64 v110; // [rsp+170h] [rbp+68h]
  __int64 v111; // [rsp+178h] [rbp+70h]
  __int64 v112; // [rsp+180h] [rbp+78h]
  __int64 v113; // [rsp+188h] [rbp+80h]
  __int64 v114; // [rsp+190h] [rbp+88h]
  __int64 v115; // [rsp+198h] [rbp+90h]
  __int64 v116; // [rsp+1A0h] [rbp+98h]
  char *v117; // [rsp+1A8h] [rbp+A0h]
  __int64 v118; // [rsp+1B0h] [rbp+A8h]
  char *v119; // [rsp+1B8h] [rbp+B0h]
  __int64 v120; // [rsp+1C0h] [rbp+B8h]
  char *v121; // [rsp+1C8h] [rbp+C0h]
  __int64 v122; // [rsp+1D0h] [rbp+C8h]
  char *v123; // [rsp+1D8h] [rbp+D0h]
  __int64 v124; // [rsp+1E0h] [rbp+D8h]
  char *v125; // [rsp+1E8h] [rbp+E0h]
  __int64 v126; // [rsp+1F0h] [rbp+E8h]
  char *v127; // [rsp+1F8h] [rbp+F0h]
  __int64 v128; // [rsp+200h] [rbp+F8h]
  int *v129; // [rsp+208h] [rbp+100h]
  __int64 v130; // [rsp+210h] [rbp+108h]
  __int64 v131; // [rsp+218h] [rbp+110h]
  int v132; // [rsp+220h] [rbp+118h]
  int v133; // [rsp+224h] [rbp+11Ch]
  char *v134; // [rsp+228h] [rbp+120h]
  __int64 v135; // [rsp+230h] [rbp+128h]
  char *v136; // [rsp+238h] [rbp+130h]
  __int64 v137; // [rsp+240h] [rbp+138h]
  char *v138; // [rsp+248h] [rbp+140h]
  __int64 v139; // [rsp+250h] [rbp+148h]
  char *v140; // [rsp+258h] [rbp+150h]
  __int64 v141; // [rsp+260h] [rbp+158h]
  char *v142; // [rsp+268h] [rbp+160h]
  __int64 v143; // [rsp+270h] [rbp+168h]
  char *v144; // [rsp+278h] [rbp+170h]
  __int64 v145; // [rsp+280h] [rbp+178h]
  char *v146; // [rsp+288h] [rbp+180h]
  __int64 v147; // [rsp+290h] [rbp+188h]
  char *v148; // [rsp+298h] [rbp+190h]
  __int64 v149; // [rsp+2A0h] [rbp+198h]
  char *v150; // [rsp+2A8h] [rbp+1A0h]
  __int64 v151; // [rsp+2B0h] [rbp+1A8h]
  char *v152; // [rsp+2B8h] [rbp+1B0h]
  __int64 v153; // [rsp+2C0h] [rbp+1B8h]
  char *v154; // [rsp+2C8h] [rbp+1C0h]
  __int64 v155; // [rsp+2D0h] [rbp+1C8h]
  char *v156; // [rsp+2D8h] [rbp+1D0h]
  __int64 v157; // [rsp+2E0h] [rbp+1D8h]
  char *v158; // [rsp+2E8h] [rbp+1E0h]
  __int64 v159; // [rsp+2F0h] [rbp+1E8h]
  char *v160; // [rsp+2F8h] [rbp+1F0h]
  __int64 v161; // [rsp+300h] [rbp+1F8h]
  char *v162; // [rsp+308h] [rbp+200h]
  __int64 v163; // [rsp+310h] [rbp+208h]
  char *v164; // [rsp+318h] [rbp+210h]
  __int64 v165; // [rsp+320h] [rbp+218h]
  char *v166; // [rsp+328h] [rbp+220h]
  __int64 v167; // [rsp+330h] [rbp+228h]
  char *v168; // [rsp+338h] [rbp+230h]
  __int64 v169; // [rsp+340h] [rbp+238h]
  char *v170; // [rsp+348h] [rbp+240h]
  __int64 v171; // [rsp+350h] [rbp+248h]
  char *v172; // [rsp+358h] [rbp+250h]
  __int64 v173; // [rsp+360h] [rbp+258h]
  char *v174; // [rsp+368h] [rbp+260h]
  __int64 v175; // [rsp+370h] [rbp+268h]
  char *v176; // [rsp+378h] [rbp+270h]
  __int64 v177; // [rsp+380h] [rbp+278h]
  char *v178; // [rsp+388h] [rbp+280h]
  __int64 v179; // [rsp+390h] [rbp+288h]
  char *v180; // [rsp+398h] [rbp+290h]
  __int64 v181; // [rsp+3A0h] [rbp+298h]
  char *v182; // [rsp+3A8h] [rbp+2A0h]
  __int64 v183; // [rsp+3B0h] [rbp+2A8h]
  const wchar_t *v184; // [rsp+3B8h] [rbp+2B0h]
  int v185; // [rsp+3C0h] [rbp+2B8h]
  int v186; // [rsp+3C4h] [rbp+2BCh]
  char *v187; // [rsp+3C8h] [rbp+2C0h]
  __int64 v188; // [rsp+3D0h] [rbp+2C8h]
  char *v189; // [rsp+3D8h] [rbp+2D0h]
  __int64 v190; // [rsp+3E0h] [rbp+2D8h]
  char *v191; // [rsp+3E8h] [rbp+2E0h]
  __int64 v192; // [rsp+3F0h] [rbp+2E8h]
  char *v193; // [rsp+3F8h] [rbp+2F0h]
  __int64 v194; // [rsp+400h] [rbp+2F8h]
  unsigned __int64 *v195; // [rsp+408h] [rbp+300h]
  __int64 v196; // [rsp+410h] [rbp+308h]
  unsigned __int64 v197; // [rsp+418h] [rbp+310h]
  int v198; // [rsp+420h] [rbp+318h]
  int v199; // [rsp+424h] [rbp+31Ch]
  unsigned __int64 *v200; // [rsp+428h] [rbp+320h]
  __int64 v201; // [rsp+430h] [rbp+328h]
  unsigned __int64 v202; // [rsp+438h] [rbp+330h]
  int v203; // [rsp+440h] [rbp+338h]
  int v204; // [rsp+444h] [rbp+33Ch]
  unsigned __int64 *v205; // [rsp+448h] [rbp+340h]
  __int64 v206; // [rsp+450h] [rbp+348h]
  unsigned __int64 v207; // [rsp+458h] [rbp+350h]
  int v208; // [rsp+460h] [rbp+358h]
  int v209; // [rsp+464h] [rbp+35Ch]
  unsigned __int64 *v210; // [rsp+468h] [rbp+360h]
  __int64 v211; // [rsp+470h] [rbp+368h]
  unsigned __int64 v212; // [rsp+478h] [rbp+370h]
  int v213; // [rsp+480h] [rbp+378h]
  int v214; // [rsp+484h] [rbp+37Ch]
  unsigned __int64 *v215; // [rsp+488h] [rbp+380h]
  __int64 v216; // [rsp+490h] [rbp+388h]
  unsigned __int64 v217; // [rsp+498h] [rbp+390h]
  int v218; // [rsp+4A0h] [rbp+398h]
  int v219; // [rsp+4A4h] [rbp+39Ch]
  unsigned __int64 *v220; // [rsp+4A8h] [rbp+3A0h]
  __int64 v221; // [rsp+4B0h] [rbp+3A8h]
  unsigned __int64 v222; // [rsp+4B8h] [rbp+3B0h]
  int v223; // [rsp+4C0h] [rbp+3B8h]
  int v224; // [rsp+4C4h] [rbp+3BCh]
  int v225; // [rsp+510h] [rbp+408h] BYREF

  v225 = a4;
  UserData[0] = &v225;
  UserData[1] = 4LL;
  UserData[2] = &a5;
  v64 = -1LL;
  UserData[3] = 4LL;
  UserData[4] = &a6;
  v65 = 10;
  UserData[5] = 4LL;
  UserData[6] = &a7;
  UserData[8] = &a8;
  UserData[10] = &a9;
  UserData[12] = &a10;
  UserData[14] = &a11;
  UserData[16] = &a12;
  UserData[18] = &a13;
  UserData[20] = &a14;
  v66 = a15;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  UserData[11] = 4LL;
  UserData[13] = 4LL;
  UserData[15] = 4LL;
  UserData[17] = 4LL;
  UserData[19] = 8LL;
  UserData[21] = 4LL;
  if ( a15 )
  {
    v67 = -1LL;
    do
      ++v67;
    while ( a15[v67] );
    v68 = 2 * v67 + 2;
  }
  else
  {
    v68 = 10;
  }
  v88 = v68;
  v89 = 0;
  if ( !a15 )
    v66 = L"NULL";
  UserData[22] = v66;
  v69 = a16;
  if ( a16 )
  {
    v70 = -1LL;
    do
      ++v70;
    while ( a16[v70] );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v91 = v71;
  v92 = 0;
  if ( !a16 )
    v69 = L"NULL";
  v90 = v69;
  v72 = a17;
  if ( a17 )
  {
    v73 = -1LL;
    do
      ++v73;
    while ( a17[v73] );
    v74 = 2 * v73 + 2;
  }
  else
  {
    v74 = 10;
  }
  v94 = v74;
  v95 = 0;
  if ( !a17 )
    v72 = L"NULL";
  v93 = v72;
  v75 = a18;
  if ( a18 )
  {
    v76 = -1LL;
    do
      ++v76;
    while ( a18[v76] );
    v77 = 2 * v76 + 2;
  }
  else
  {
    v77 = 10;
  }
  v97 = v77;
  v98 = 0;
  if ( !a18 )
    v75 = L"NULL";
  v96 = v75;
  v78 = a19;
  if ( a19 )
  {
    v79 = -1LL;
    do
      ++v79;
    while ( a19[v79] );
    v80 = 2 * v79 + 2;
  }
  else
  {
    v80 = 10;
  }
  v81 = a20;
  v100 = v80;
  if ( !a19 )
    v78 = L"NULL";
  v101 = 0;
  v99 = v78;
  if ( a20 )
  {
    v82 = -1LL;
    do
      ++v82;
    while ( a20[v82] );
    v83 = 2 * v82 + 2;
  }
  else
  {
    v83 = 10;
  }
  v103 = v83;
  v105 = &a21;
  v104 = 0;
  v107 = &a22;
  if ( !a20 )
    v81 = L"NULL";
  v109 = a23;
  v111 = a24;
  v113 = a25;
  v115 = a26;
  v117 = &a27;
  v119 = &a28;
  v121 = &a29;
  v123 = &a30;
  v125 = &a31;
  v127 = &a32;
  v129 = &a33;
  v131 = a34;
  v132 = a33;
  v134 = &a35;
  v136 = &a36;
  v138 = &a37;
  v140 = &a38;
  v142 = &a39;
  v144 = &a40;
  v146 = &a41;
  v148 = &a42;
  v150 = &a43;
  v152 = &a44;
  v154 = &a45;
  v102 = v81;
  v106 = 8LL;
  v108 = 4LL;
  v110 = 16LL;
  v112 = 16LL;
  v114 = 16LL;
  v116 = 16LL;
  v118 = 4LL;
  v120 = 1LL;
  v122 = 4LL;
  v124 = 4LL;
  v126 = 4LL;
  v128 = 4LL;
  v130 = 4LL;
  v133 = 0;
  v135 = 4LL;
  v137 = 4LL;
  v139 = 4LL;
  v141 = 4LL;
  v143 = 4LL;
  v145 = 4LL;
  v147 = 4LL;
  v149 = 4LL;
  v151 = 4LL;
  v153 = 4LL;
  v155 = 4LL;
  v156 = &a46;
  v158 = &a47;
  v160 = &a48;
  v162 = &a49;
  v164 = &a50;
  v166 = &a51;
  v168 = &a52;
  v170 = &a53;
  v172 = &a54;
  v174 = &a55;
  v176 = &a56;
  v178 = &a57;
  v180 = &a58;
  v182 = &a59;
  v84 = a60;
  v157 = 4LL;
  v159 = 4LL;
  v161 = 8LL;
  v163 = 8LL;
  v165 = 4LL;
  v167 = 4LL;
  v169 = 4LL;
  v171 = 4LL;
  v173 = 4LL;
  v175 = 4LL;
  v177 = 8LL;
  v179 = 4LL;
  v181 = 4LL;
  v183 = 4LL;
  v85 = a60 == 0LL;
  if ( a60 )
  {
    do
      ++v64;
    while ( a60[v64] );
    v65 = 2 * v64 + 2;
    v85 = a60 == 0LL;
  }
  if ( v85 )
    v84 = L"NULL";
  v185 = v65;
  v184 = v84;
  v186 = 0;
  v187 = &a61;
  v188 = 4LL;
  v189 = &a62;
  v190 = 4LL;
  v191 = &a63;
  v192 = 4LL;
  v193 = &a64;
  v195 = &STACK[0x6F8];
  v197 = STACK[0x700];
  v198 = STACK[0x6F8];
  v200 = &STACK[0x708];
  v202 = STACK[0x710];
  v203 = STACK[0x708];
  v205 = &STACK[0x718];
  v207 = STACK[0x720];
  v208 = STACK[0x718];
  v210 = &STACK[0x728];
  v212 = STACK[0x730];
  v213 = STACK[0x728];
  v215 = &STACK[0x738];
  v217 = STACK[0x740];
  v218 = STACK[0x738];
  v220 = &STACK[0x748];
  v222 = STACK[0x750];
  v223 = STACK[0x748];
  v194 = 4LL;
  v196 = 4LL;
  v199 = 0;
  v201 = 4LL;
  v204 = 0;
  v206 = 4LL;
  v209 = 0;
  v211 = 4LL;
  v214 = 0;
  v216 = 4LL;
  v219 = 0;
  v221 = 4LL;
  v224 = 0;
  return EtwWrite(Microsoft_Windows_PartitionHandle, &DiskTelemetry, 0LL, 0x49u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
