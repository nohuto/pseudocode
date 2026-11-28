/*
 * XREFs of ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x180274740
 * Callers:
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180102CD4 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180166E74 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY04$$CBG_K@Z @ 0x1802756B0 (-GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY04$$CBG_K@Z.c)
 */

char __fastcall TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
        wchar_t *Source,
        struct TaihangCore::DpxSchemeDefinition *a2)
{
  wchar_t *v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 i; // rax
  _BYTE *v7; // rdx
  __int64 v8; // rax
  struct TaihangCore::DpxSchemeDefinition *v9; // rcx
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  char *v22; // rcx
  __int64 v23; // rdx
  _BYTE *v24; // rax
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int64 v35; // rax
  wchar_t *v36; // r8
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  unsigned __int64 v51; // rax
  __int64 v52; // rax
  __int16 *v53; // rcx
  __int64 v54; // rax
  __int16 v55; // cx
  __int64 v56; // rax
  wchar_t *v58; // rbx
  __int64 v59; // rax
  unsigned __int64 v60; // r14
  _WORD *v61; // rsi
  wint_t v62; // r15
  wchar_t v63; // ax
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // r8
  unsigned __int16 *v66; // rdx
  wchar_t *v67; // rdx
  int v68; // ecx
  int v69; // ecx
  wchar_t *v70; // rsi
  unsigned __int64 v71; // r14
  int v72; // eax
  wchar_t *v73; // rcx
  const unsigned __int16 *v74; // rax
  wchar_t *v75; // rcx
  const unsigned __int16 *v76; // rax
  const wchar_t *v77; // r8
  __int64 v78; // rax
  wchar_t *v79; // rcx
  const unsigned __int16 *ValueFromArray; // rax
  _BYTE v81[160]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v82[80]; // [rsp+C0h] [rbp-40h]
  _TBYTE v83; // [rsp+110h] [rbp+10h]
  _TBYTE v84; // [rsp+11Ah] [rbp+1Ah]
  _TBYTE v85; // [rsp+124h] [rbp+24h]
  _TBYTE v86; // [rsp+12Eh] [rbp+2Eh]
  __int64 v87; // [rsp+138h] [rbp+38h]
  _DWORD v88[3]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v89; // [rsp+14Ch] [rbp+4Ch]
  wchar_t v90; // [rsp+154h] [rbp+54h]
  __int64 v91; // [rsp+156h] [rbp+56h]
  __int16 v92; // [rsp+15Eh] [rbp+5Eh]
  int v93; // [rsp+160h] [rbp+60h]
  _BYTE v94[6]; // [rsp+164h] [rbp+64h] BYREF
  _TBYTE v95; // [rsp+16Ah] [rbp+6Ah]
  __int64 v96; // [rsp+174h] [rbp+74h]
  _DWORD v97[3]; // [rsp+17Ch] [rbp+7Ch] BYREF
  _TBYTE v98; // [rsp+188h] [rbp+88h]
  _TBYTE v99; // [rsp+192h] [rbp+92h]
  _TBYTE v100; // [rsp+19Ch] [rbp+9Ch]
  _TBYTE v101; // [rsp+1A6h] [rbp+A6h]
  _BYTE v102[12]; // [rsp+1B0h] [rbp+B0h]
  __int64 v103; // [rsp+1BCh] [rbp+BCh]
  _BYTE v104[12]; // [rsp+1C4h] [rbp+C4h]
  __int64 v105; // [rsp+1D0h] [rbp+D0h]
  _TBYTE v106; // [rsp+1D8h] [rbp+D8h]
  _TBYTE v107; // [rsp+1E2h] [rbp+E2h]
  int v108; // [rsp+1ECh] [rbp+ECh]
  wchar_t v109; // [rsp+1F0h] [rbp+F0h]
  int v110; // [rsp+1F2h] [rbp+F2h]
  __int16 v111; // [rsp+1F6h] [rbp+F6h]
  __int64 v112; // [rsp+1F8h] [rbp+F8h]
  int v113; // [rsp+200h] [rbp+100h]
  wchar_t v114; // [rsp+204h] [rbp+104h]
  int v115; // [rsp+206h] [rbp+106h]
  __int16 v116; // [rsp+20Ah] [rbp+10Ah]
  __int64 v117; // [rsp+20Ch] [rbp+10Ch]
  int v118; // [rsp+214h] [rbp+114h]
  wchar_t v119; // [rsp+218h] [rbp+118h]
  int v120; // [rsp+21Ah] [rbp+11Ah]
  __int16 v121; // [rsp+21Eh] [rbp+11Eh]
  __int64 v122; // [rsp+220h] [rbp+120h]
  int v123; // [rsp+228h] [rbp+128h]
  wchar_t v124; // [rsp+22Ch] [rbp+12Ch]
  int v125; // [rsp+22Eh] [rbp+12Eh]
  __int16 v126; // [rsp+232h] [rbp+132h]
  __int64 v127; // [rsp+234h] [rbp+134h]
  int v128; // [rsp+23Ch] [rbp+13Ch]
  __int64 v129; // [rsp+240h] [rbp+140h]
  __int64 v130; // [rsp+248h] [rbp+148h]
  int v131; // [rsp+250h] [rbp+150h]
  wchar_t v132; // [rsp+254h] [rbp+154h]
  int v133; // [rsp+256h] [rbp+156h]
  __int16 v134; // [rsp+25Ah] [rbp+15Ah]
  __int64 v135; // [rsp+25Ch] [rbp+15Ch]
  int v136; // [rsp+264h] [rbp+164h]
  int v137; // [rsp+268h] [rbp+168h]
  __int16 v138; // [rsp+26Ch] [rbp+16Ch]
  int v139; // [rsp+26Eh] [rbp+16Eh]
  int v140; // [rsp+272h] [rbp+172h]
  __int16 v141; // [rsp+276h] [rbp+176h]
  int v142; // [rsp+278h] [rbp+178h]
  int v143; // [rsp+27Ch] [rbp+17Ch]
  __int16 v144; // [rsp+280h] [rbp+180h]
  int v145; // [rsp+282h] [rbp+182h]
  int v146; // [rsp+286h] [rbp+186h]
  __int16 v147; // [rsp+28Ah] [rbp+18Ah]
  int v148; // [rsp+28Ch] [rbp+18Ch]
  int v149; // [rsp+290h] [rbp+190h]
  __int16 v150; // [rsp+294h] [rbp+194h]
  int v151; // [rsp+296h] [rbp+196h]
  int v152; // [rsp+29Ah] [rbp+19Ah]
  __int16 v153; // [rsp+29Eh] [rbp+19Eh]
  __int64 v154; // [rsp+2A0h] [rbp+1A0h]
  __int16 v155; // [rsp+2A8h] [rbp+1A8h]
  __int64 v156; // [rsp+2AAh] [rbp+1AAh]
  __int16 v157; // [rsp+2B2h] [rbp+1B2h]
  __int64 v158; // [rsp+2B4h] [rbp+1B4h]
  __int16 v159; // [rsp+2BCh] [rbp+1BCh]
  __int64 v160; // [rsp+2BEh] [rbp+1BEh]
  __int16 v161; // [rsp+2C6h] [rbp+1C6h]
  wchar_t *Context; // [rsp+2D0h] [rbp+1D0h] BYREF
  wchar_t *Sourcea; // [rsp+2D8h] [rbp+1D8h] BYREF
  _WORD *v164; // [rsp+2E0h] [rbp+1E0h]
  __int16 *v165; // [rsp+2E8h] [rbp+1E8h]
  wchar_t *Str; // [rsp+2F0h] [rbp+1F0h]
  wchar_t Destination[104]; // [rsp+300h] [rbp+200h] BYREF

  memset_0(Destination, 0, 0xC8uLL);
  wcscpy_s(Destination, 0x64uLL, Source);
  Context = 0LL;
  v4 = wcstok_s(Destination, L"*", &Context);
  memset_0(&Sourcea, 0, 0x20uLL);
  v5 = 0LL;
  if ( !v4 )
  {
LABEL_4:
    for ( i = 0LL; i < 4; ++i )
    {
      if ( !(&Sourcea)[i] )
        return 0;
    }
    *(_QWORD *)v81 = *(unsigned int *)L"b";
    *(_QWORD *)&v81[10] = *(unsigned int *)L"b";
    *(_WORD *)&v81[18] = 0;
    *(_WORD *)&v81[28] = 0;
    *(_WORD *)&v81[38] = 0;
    *(_QWORD *)&v81[40] = *(unsigned int *)L"d";
    *(_DWORD *)&v81[50] = *(_DWORD *)L"d";
    *(_DWORD *)&v81[54] = 0;
    *(_WORD *)&v81[58] = 0;
    *(_WORD *)&v81[68] = 0;
    *(_WORD *)&v81[78] = 0;
    *(_DWORD *)&v81[80] = *(_DWORD *)L"g";
    *(_QWORD *)&v81[90] = *(unsigned int *)L"g";
    *(_WORD *)&v81[98] = 0;
    *(_WORD *)&v81[108] = 0;
    *(_WORD *)&v81[118] = 0;
    *(_WORD *)&v81[128] = 0;
    *(_WORD *)&v81[138] = 0;
    *(_WORD *)&v81[148] = 0;
    *(_WORD *)&v81[158] = 0;
    *(_WORD *)&v82[8] = 0;
    *(_WORD *)&v82[18] = 0;
    *(_WORD *)&v82[28] = 0;
    *(_WORD *)&v82[38] = 0;
    *(_DWORD *)&v82[40] = *(_DWORD *)L"n";
    *(_QWORD *)&v82[50] = *(unsigned int *)L"n";
    *(_WORD *)&v82[58] = 0;
    *(_WORD *)&v82[68] = 0;
    *(_WORD *)&v82[78] = 0;
    v83 = COERCE__TBYTE(0x71uLL);
    v84 = COERCE__TBYTE(0x71uLL);
    v85 = COERCE__TBYTE(0x72uLL);
    v86 = COERCE__TBYTE(0x72uLL);
    v87 = *(unsigned int *)L"s";
    *(_DWORD *)((char *)v88 + 2) = *(_DWORD *)L"s";
    *(_DWORD *)((char *)&v88[1] + 2) = 0;
    *(_WORD *)&v81[8] = 0;
    *(_QWORD *)&v81[20] = 99LL;
    *(_QWORD *)&v81[30] = 99LL;
    *(_WORD *)&v81[48] = 0;
    *(_QWORD *)&v81[60] = 102LL;
    *(_QWORD *)&v81[70] = 102LL;
    *(_DWORD *)&v81[84] = 0;
    *(_WORD *)&v81[88] = 0;
    *(_QWORD *)&v81[100] = 104LL;
    *(_QWORD *)&v81[110] = 104LL;
    *(_QWORD *)&v81[120] = 106LL;
    *(_QWORD *)&v81[130] = 106LL;
    *(_QWORD *)&v81[140] = 107LL;
    *(_QWORD *)&v81[150] = 107LL;
    *(_QWORD *)v82 = 108LL;
    *(_QWORD *)&v82[10] = 108LL;
    *(_QWORD *)&v82[20] = 109LL;
    *(_QWORD *)&v82[30] = 109LL;
    *(_DWORD *)&v82[44] = 0;
    *(_WORD *)&v82[48] = 0;
    *(_QWORD *)&v82[60] = 112LL;
    *(_QWORD *)&v82[70] = 112LL;
    LOWORD(v88[0]) = 0;
    HIWORD(v88[2]) = 0;
    v7 = v81;
    v90 = 0;
    v92 = 0;
    v93 = *(_DWORD *)L"w";
    *(_QWORD *)&v95 = *(unsigned int *)L"w";
    HIWORD(v95) = 0;
    LOWORD(v97[0]) = 0;
    HIWORD(v97[2]) = 0;
    v98 = COERCE__TBYTE(0x79uLL);
    v99 = COERCE__TBYTE(0x79uLL);
    v100 = COERCE__TBYTE(0x7AuLL);
    v101 = COERCE__TBYTE(0x7AuLL);
    *(_DWORD *)v102 = *(_DWORD *)L"ch";
    *(_WORD *)&v102[4] = aCh[2];
    *(_DWORD *)&v102[6] = 0;
    v103 = 0LL;
    *(_DWORD *)v104 = *(_DWORD *)L"sh";
    *(_WORD *)&v104[4] = aSh[2];
    *(_DWORD *)&v104[6] = 0;
    v105 = 0LL;
    LODWORD(v106) = *(_DWORD *)L"zh";
    WORD2(v106) = aZh[2];
    *(_DWORD *)((char *)&v106 + 6) = 0;
    v107 = 0.0;
    v8 = 3LL;
    memset(v94, 0, sizeof(v94));
    v9 = a2;
    v89 = 116LL;
    v91 = 116LL;
    v96 = 120LL;
    *(_QWORD *)((char *)v97 + 2) = 120LL;
    *(_WORD *)&v102[10] = 0;
    *(_WORD *)&v104[10] = 0;
    do
    {
      v9 = (struct TaihangCore::DpxSchemeDefinition *)((char *)v9 + 128);
      v10 = *(_OWORD *)v7;
      v11 = *((_OWORD *)v7 + 1);
      v7 += 128;
      *((_OWORD *)v9 - 8) = v10;
      v12 = *((_OWORD *)v7 - 6);
      *((_OWORD *)v9 - 7) = v11;
      v13 = *((_OWORD *)v7 - 5);
      *((_OWORD *)v9 - 6) = v12;
      v14 = *((_OWORD *)v7 - 4);
      *((_OWORD *)v9 - 5) = v13;
      v15 = *((_OWORD *)v7 - 3);
      *((_OWORD *)v9 - 4) = v14;
      v16 = *((_OWORD *)v7 - 2);
      *((_OWORD *)v9 - 3) = v15;
      v17 = *((_OWORD *)v7 - 1);
      *((_OWORD *)v9 - 2) = v16;
      *((_OWORD *)v9 - 1) = v17;
      --v8;
    }
    while ( v8 );
    v18 = *((_QWORD *)v7 + 8);
    v19 = *((_OWORD *)v7 + 1);
    *(_OWORD *)v9 = *(_OWORD *)v7;
    v20 = *((_OWORD *)v7 + 2);
    *((_OWORD *)v9 + 1) = v19;
    v21 = *((_OWORD *)v7 + 3);
    *((_OWORD *)v9 + 2) = v20;
    *((_OWORD *)v9 + 3) = v21;
    *((_QWORD *)v9 + 8) = v18;
    *((_DWORD *)v9 + 18) = *((_DWORD *)v7 + 18);
    *(_DWORD *)v81 = *(_DWORD *)L"ai";
    *(_WORD *)&v81[4] = aAi[2];
    *(_DWORD *)&v81[6] = 0;
    *(_QWORD *)&v81[12] = 0LL;
    *(_DWORD *)&v81[20] = *(_DWORD *)L"an";
    *(_WORD *)&v81[24] = aAn[2];
    *(_DWORD *)&v81[26] = 0;
    *(_QWORD *)&v81[32] = 0LL;
    *(_QWORD *)&v81[40] = *(_QWORD *)L"ang";
    *(_DWORD *)&v81[48] = 0;
    *(_QWORD *)&v81[52] = 0LL;
    *(_DWORD *)&v81[60] = *(_DWORD *)L"ao";
    *(_WORD *)&v81[64] = aAo[2];
    *(_DWORD *)&v81[66] = 0;
    *(_QWORD *)&v81[72] = 0LL;
    *(_DWORD *)&v81[80] = *(_DWORD *)L"ei";
    *(_WORD *)&v81[84] = aEi[2];
    *(_DWORD *)&v81[86] = 0;
    *(_QWORD *)&v81[92] = 0LL;
    *(_DWORD *)&v81[100] = *(_DWORD *)L"en";
    *(_WORD *)&v81[104] = aEn[2];
    *(_DWORD *)&v81[106] = 0;
    *(_QWORD *)&v81[112] = 0LL;
    *(_QWORD *)&v81[120] = *(_QWORD *)L"eng";
    *(_DWORD *)&v81[128] = 0;
    *(_QWORD *)&v81[132] = 0LL;
    *(_DWORD *)&v81[140] = *(_DWORD *)L"er";
    *(_WORD *)&v81[144] = aEr[2];
    *(_DWORD *)&v81[146] = 0;
    *(_QWORD *)&v81[152] = 0LL;
    *(_DWORD *)v82 = *(_DWORD *)L"ia";
    *(_WORD *)&v82[4] = aIa[2];
    *(_DWORD *)&v82[6] = 0;
    *(_QWORD *)&v82[12] = 0LL;
    *(_QWORD *)&v82[20] = *(_QWORD *)L"ian";
    *(_WORD *)&v81[10] = 0;
    *(_WORD *)&v81[30] = 0;
    *(_WORD *)&v81[70] = 0;
    *(_WORD *)&v81[90] = 0;
    *(_WORD *)&v81[110] = 0;
    *(_WORD *)&v81[150] = 0;
    *(_WORD *)&v82[10] = 0;
    *(_DWORD *)&v82[28] = 0;
    *(_QWORD *)&v82[32] = 0LL;
    *(_WORD *)&v82[48] = aIang[4];
    *(_QWORD *)&v82[50] = 0LL;
    *(_WORD *)&v82[58] = 0;
    *(_QWORD *)&v82[60] = *(_QWORD *)L"iao";
    *(_DWORD *)&v82[68] = 0;
    *(_QWORD *)&v82[72] = 0LL;
    LODWORD(v83) = *(_DWORD *)L"ie";
    WORD2(v83) = aIe[2];
    *(_DWORD *)((char *)&v83 + 6) = 0;
    v84 = 0.0;
    LODWORD(v85) = *(_DWORD *)L"in";
    WORD2(v85) = aIn[2];
    *(_DWORD *)((char *)&v85 + 6) = 0;
    v86 = 0.0;
    v87 = *(_QWORD *)L"ing";
    memset(v88, 0, sizeof(v88));
    v90 = aIong[4];
    v91 = 0LL;
    v92 = 0;
    v93 = *(_DWORD *)L"iu";
    memset(v94, 0, sizeof(v94));
    v95 = 0.0;
    v96 = *(_QWORD *)L"ong";
    memset(v97, 0, sizeof(v97));
    LODWORD(v98) = *(_DWORD *)L"ou";
    WORD2(v98) = aOu[2];
    *(_DWORD *)((char *)&v98 + 6) = 0;
    v99 = 0.0;
    LODWORD(v100) = *(_DWORD *)L"ua";
    WORD2(v100) = aUa[2];
    *(_DWORD *)((char *)&v100 + 6) = 0;
    v101 = 0.0;
    *(_QWORD *)v102 = *(_QWORD *)L"uai";
    *(_DWORD *)&v102[8] = 0;
    v103 = 0LL;
    *(_QWORD *)v104 = *(_QWORD *)L"uan";
    *(_QWORD *)&v82[40] = *(_QWORD *)L"iang";
    *(_DWORD *)&v104[8] = 0;
    v105 = 0LL;
    v89 = *(_QWORD *)L"iong";
    v107 = 0.0;
    v110 = 0;
    v112 = 0LL;
    v113 = *(_DWORD *)L"ui";
    v114 = aUi[2];
    v115 = 0;
    v117 = 0LL;
    v118 = *(_DWORD *)L"un";
    v119 = aUn[2];
    v120 = 0;
    v122 = 0LL;
    v123 = *(_DWORD *)L"uo";
    v124 = aUo[2];
    v125 = 0;
    v127 = 0LL;
    v128 = *(_DWORD *)L"v";
    v129 = 0LL;
    v130 = 0LL;
    v133 = 0;
    v135 = 0LL;
    v136 = *(_DWORD *)L"a";
    v139 = *(_DWORD *)L"a";
    v140 = 0;
    v141 = 0;
    v142 = *(_DWORD *)L"o";
    v145 = *(_DWORD *)L"o";
    v146 = 0;
    v147 = 0;
    v109 = aUe[2];
    v132 = aUe[2];
    v148 = *(_DWORD *)L"e";
    v151 = *(_DWORD *)L"e";
    v152 = 0;
    v153 = 0;
    v155 = 0;
    v157 = 0;
    v159 = 0;
    v161 = 0;
    v106 = *(_TBYTE *)L"uang";
    v108 = *(_DWORD *)L"ue";
    v111 = 0;
    v116 = 0;
    v121 = 0;
    v126 = 0;
    v131 = *(_DWORD *)L"ue";
    v134 = 0;
    v137 = 0;
    v138 = 0;
    v143 = 0;
    v144 = 0;
    v149 = 0;
    v150 = 0;
    v154 = 105LL;
    v156 = 105LL;
    v158 = 117LL;
    v160 = 117LL;
    v22 = (char *)a2 + 460;
    v23 = 5LL;
    v24 = v81;
    do
    {
      v22 += 128;
      v25 = *(_OWORD *)v24;
      v26 = *((_OWORD *)v24 + 1);
      v24 += 128;
      *((_OWORD *)v22 - 8) = v25;
      v27 = *((_OWORD *)v24 - 6);
      *((_OWORD *)v22 - 7) = v26;
      v28 = *((_OWORD *)v24 - 5);
      *((_OWORD *)v22 - 6) = v27;
      v29 = *((_OWORD *)v24 - 4);
      *((_OWORD *)v22 - 5) = v28;
      v30 = *((_OWORD *)v24 - 3);
      *((_OWORD *)v22 - 4) = v29;
      v31 = *((_OWORD *)v24 - 2);
      *((_OWORD *)v22 - 3) = v30;
      v32 = *((_OWORD *)v24 - 1);
      *((_OWORD *)v22 - 2) = v31;
      *((_OWORD *)v22 - 1) = v32;
      --v23;
    }
    while ( v23 );
    v33 = *(_OWORD *)v24;
    v34 = *((_OWORD *)v24 + 1);
    v35 = *((_QWORD *)v24 + 4);
    *(_OWORD *)v22 = v33;
    *(_WORD *)&v81[40] = 0;
    *((_OWORD *)v22 + 1) = v34;
    *((_QWORD *)v22 + 4) = v35;
    *(_QWORD *)v81 = 0LL;
    *(_WORD *)&v81[8] = 0;
    *(_DWORD *)&v81[10] = *(_DWORD *)L"a";
    *(_OWORD *)&v81[14] = 0uLL;
    *(_DWORD *)&v81[30] = *(_DWORD *)L"ai";
    *(_WORD *)&v81[34] = aAi[2];
    *(_DWORD *)&v81[36] = 0;
    *(_QWORD *)&v81[42] = 0LL;
    *(_DWORD *)&v81[50] = *(_DWORD *)L"an";
    *(_WORD *)&v81[54] = aAn[2];
    *(_DWORD *)&v81[56] = 0;
    *(_QWORD *)&v81[62] = 0LL;
    *(_QWORD *)&v81[70] = *(_QWORD *)L"ang";
    *(_DWORD *)&v81[78] = 0;
    *(_QWORD *)&v81[82] = 0LL;
    *(_DWORD *)&v81[90] = *(_DWORD *)L"ao";
    *(_WORD *)&v81[94] = aAo[2];
    *(_DWORD *)&v81[96] = 0;
    *(_QWORD *)&v81[102] = 0LL;
    *(_DWORD *)&v81[110] = *(_DWORD *)L"e";
    *(_OWORD *)&v81[114] = 0uLL;
    *(_DWORD *)&v81[130] = *(_DWORD *)L"ei";
    *(_WORD *)&v81[134] = aEi[2];
    *(_DWORD *)&v81[136] = 0;
    *(_QWORD *)&v81[142] = 0LL;
    *(_DWORD *)&v81[150] = *(_DWORD *)L"en";
    *(_WORD *)&v81[154] = aEn[2];
    *(_DWORD *)&v81[156] = 0;
    *(_QWORD *)&v82[2] = 0LL;
    *(_DWORD *)&v82[10] = *(_DWORD *)L"er";
    *(_WORD *)&v82[14] = aEr[2];
    *(_DWORD *)&v82[16] = 0;
    *(_QWORD *)&v82[22] = 0LL;
    *(_QWORD *)&v82[30] = *(_QWORD *)L"eng";
    *(_DWORD *)&v82[38] = 0;
    *(_QWORD *)&v82[42] = 0LL;
    *(_DWORD *)&v82[50] = *(_DWORD *)L"o";
    *(_OWORD *)&v82[54] = 0uLL;
    *(_WORD *)&v81[60] = 0;
    *(_WORD *)&v81[100] = 0;
    *(_WORD *)&v81[140] = 0;
    *(_WORD *)v82 = 0;
    *(_WORD *)&v82[20] = 0;
    v36 = Sourcea;
    *(_DWORD *)&v82[70] = *(_DWORD *)L"ou";
    *(_WORD *)&v82[74] = aOu[2];
    *(_DWORD *)&v82[76] = 0;
    v37 = *(_OWORD *)&v81[16];
    *(_OWORD *)((char *)a2 + 1140) = *(_OWORD *)v81;
    v38 = *(_OWORD *)&v81[32];
    *(_OWORD *)((char *)a2 + 1156) = v37;
    v39 = *(_OWORD *)&v81[48];
    *(_OWORD *)((char *)a2 + 1172) = v38;
    v40 = *(_OWORD *)&v81[64];
    *(_OWORD *)((char *)a2 + 1188) = v39;
    v41 = *(_OWORD *)&v81[80];
    *(_OWORD *)((char *)a2 + 1204) = v40;
    v42 = *(_OWORD *)&v81[96];
    *(_OWORD *)((char *)a2 + 1220) = v41;
    v43 = *(_OWORD *)&v81[112];
    *(_OWORD *)((char *)a2 + 1236) = v42;
    v44 = *(_OWORD *)&v81[128];
    *(_OWORD *)((char *)a2 + 1252) = v43;
    v45 = *(_OWORD *)&v81[144];
    *(_OWORD *)((char *)a2 + 1268) = v44;
    v46 = *(_OWORD *)v82;
    *(_OWORD *)((char *)a2 + 1284) = v45;
    v47 = *(_OWORD *)&v82[16];
    *(_OWORD *)((char *)a2 + 1300) = v46;
    v48 = *(_OWORD *)&v82[32];
    *(_OWORD *)((char *)a2 + 1316) = v47;
    v49 = *(_OWORD *)&v82[48];
    *(_OWORD *)((char *)a2 + 1332) = v48;
    v50 = *(_OWORD *)&v82[64];
    v51 = -1LL;
    *(_OWORD *)((char *)a2 + 1348) = v49;
    *(_OWORD *)((char *)a2 + 1364) = v50;
    do
      ++v51;
    while ( v36[v51] );
    if ( v51 > 0x20 )
      return 0;
    wcscpy_s((wchar_t *)a2 + 690, 0x21uLL, v36);
    v52 = -1LL;
    do
      ++v52;
    while ( v164[v52] );
    if ( v52 != 1 )
      return 0;
    if ( (unsigned __int16)(*v164 - 48) > 2u )
      return 0;
    v53 = v165;
    *((_DWORD *)a2 + 362) = (unsigned __int16)*v164 - 48;
    v54 = -1LL;
    do
      ++v54;
    while ( v53[v54] );
    if ( v54 != 1 )
      return 0;
    v55 = *v53;
    v56 = 0LL;
    while ( v55 != aAeiouv[v56] )
    {
      if ( (unsigned __int64)++v56 >= 8 )
        return 0;
    }
    *((_WORD *)a2 + 726) = v55 == 94 ? 0 : v55;
    v58 = Str;
    v59 = -1LL;
    do
      ++v59;
    while ( Str[v59] );
    if ( v59 != 32 )
      return 0;
    v60 = 0LL;
    v61 = (_WORD *)((char *)a2 + 412);
    *((_BYTE *)a2 + 1446) = wcschr(Str, 0x3Bu) != 0LL;
    do
    {
      v62 = v58[v60];
      if ( iswlower(v62) || v62 == 59 || v62 == 94 )
      {
        v63 = v58[v60];
        if ( v60 >= 3 )
        {
          if ( v63 == 94 )
          {
            v67 = off_1802D9800[v60];
            v68 = *v67 - aEr[0];
            if ( !v68 )
            {
              v68 = v67[1] - aEr[1];
              if ( !v68 )
                v68 = v67[2] - aEr[2];
            }
            if ( v68 || *((_DWORD *)a2 + 362) != 2 )
              return 0;
          }
          else
          {
            *(v61 - 1) = v63;
            *v61 = 0;
          }
        }
        else
        {
          if ( v63 == 94 )
            return 0;
          *(v61 - 1) = v63;
          *v61 = 0;
        }
      }
      ++v60;
      v61 += 10;
    }
    while ( v60 < 0x20 );
    v64 = 0LL;
    while ( wcsncmp(L"uo", (const wchar_t *)((char *)a2 + v64 + 460), 5uLL) )
    {
      v64 += 20LL;
      if ( v64 >= 0x2A8 )
      {
        v66 = 0LL;
        goto LABEL_54;
      }
    }
    v66 = (unsigned __int16 *)((char *)a2 + v64 + 470);
LABEL_54:
    v69 = *v66 - aO[0];
    if ( !v69 )
      v69 = v66[1] - aO[1];
    v70 = (wchar_t *)((char *)a2 + 1142);
    v71 = 0LL;
    *((_BYTE *)a2 + 1447) = v69 == 0;
    v72 = *((_DWORD *)a2 + 362);
    if ( v72 )
    {
      if ( v72 != 1 )
      {
        do
        {
          v77 = off_1802D9900[v71];
          v78 = -1LL;
          do
            ++v78;
          while ( v77[v78] );
          if ( v78 == 2 )
          {
            wcscpy_s(v70 - 1, 5uLL, v77);
          }
          else
          {
            v79 = off_1802D9900[v71];
            *(v70 - 1) = *v77;
            ValueFromArray = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(
                               v79,
                               (wchar_t *)a2 + 230,
                               (unsigned __int64)v77);
            if ( !ValueFromArray )
              return 0;
            *(_DWORD *)v70 = *ValueFromArray;
          }
          ++v71;
          v70 += 10;
        }
        while ( v71 < 12 );
LABEL_71:
        *((_WORD *)a2 + 728) = *v58;
        *((_WORD *)a2 + 729) = v58[1];
        *((_WORD *)a2 + 727) = v58[2];
        wcscpy_s((wchar_t *)a2 + 730, 0x21uLL, v58);
        return 1;
      }
      while ( 1 )
      {
        v75 = off_1802D9900[v71];
        *(v70 - 1) = *v75;
        v76 = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v75, (wchar_t *)a2 + 230, v65);
        if ( !v76 )
          break;
        ++v71;
        *(_DWORD *)v70 = *v76;
        v70 += 10;
        if ( v71 >= 12 )
          goto LABEL_71;
      }
    }
    else
    {
      while ( 1 )
      {
        v73 = off_1802D9900[v71];
        *(v70 - 1) = *((_WORD *)a2 + 726);
        v74 = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v73, (wchar_t *)a2 + 230, v65);
        if ( !v74 )
          break;
        ++v71;
        *(_DWORD *)v70 = *v74;
        v70 += 10;
        if ( v71 >= 12 )
          goto LABEL_71;
      }
    }
    return 0;
  }
  while ( v5 < 4 )
  {
    (&Sourcea)[v5++] = v4;
    v4 = wcstok_s(0LL, L"*", &Context);
    if ( !v4 )
      goto LABEL_4;
  }
  return 0;
}
