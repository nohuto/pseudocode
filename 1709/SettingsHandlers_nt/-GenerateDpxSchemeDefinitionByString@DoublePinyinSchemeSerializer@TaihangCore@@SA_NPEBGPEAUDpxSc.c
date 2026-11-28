/*
 * XREFs of ?GenerateDpxSchemeDefinitionByString@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBGPEAUDpxSchemeDefinition@2@@Z @ 0x18022FC90
 * Callers:
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x18012EC54 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x18013E354 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY05$$CBG_K@Z @ 0x180230C34 (-GetValueFromArray@DoublePinyinSchemeSerializer@TaihangCore@@CAPEBGPEBGQEAY05$$CBG_K@Z.c)
 */

char __fastcall TaihangCore::DoublePinyinSchemeSerializer::GenerateDpxSchemeDefinitionByString(
        wchar_t *Source,
        wchar_t *a2)
{
  wchar_t *v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 i; // rax
  wchar_t *v7; // rcx
  __int64 v8; // rdx
  _BYTE *v9; // rax
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int128 *v21; // rcx
  __int64 v22; // rdx
  __int128 *v23; // rax
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 *v34; // rcx
  __int64 v35; // rdx
  __int128 *v36; // rax
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  wchar_t *v45; // r8
  __int128 v46; // xmm1
  unsigned __int64 v47; // rax
  __int64 v48; // rax
  __int16 *v49; // rcx
  __int64 v50; // rax
  __int16 v51; // cx
  __int64 v52; // rax
  wchar_t *v54; // rbx
  __int64 v55; // rax
  unsigned __int64 v56; // r14
  _WORD *v57; // rsi
  wint_t v58; // r15
  wchar_t v59; // ax
  unsigned __int64 v60; // rsi
  unsigned __int64 v61; // r8
  wchar_t *v62; // rdx
  wchar_t *v63; // rdx
  int v64; // ecx
  int v65; // ecx
  wchar_t *v66; // rsi
  unsigned __int64 v67; // r14
  int v68; // eax
  wchar_t *v69; // rcx
  const unsigned __int16 *v70; // rax
  wchar_t *v71; // rcx
  const unsigned __int16 *v72; // rax
  const wchar_t *v73; // r8
  __int64 v74; // rax
  wchar_t *v75; // rcx
  const unsigned __int16 *ValueFromArray; // rax
  _BYTE v77[24]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v78[36]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v79[36]; // [rsp+5Ch] [rbp-A4h] BYREF
  _BYTE v80[60]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v81[84]; // [rsp+BCh] [rbp-44h] BYREF
  _BYTE v82[24]; // [rsp+110h] [rbp+10h]
  _BYTE v83[24]; // [rsp+128h] [rbp+28h] BYREF
  int v84; // [rsp+140h] [rbp+40h]
  _BYTE v85[20]; // [rsp+144h] [rbp+44h] BYREF
  int v86; // [rsp+158h] [rbp+58h]
  _BYTE v87[20]; // [rsp+15Ch] [rbp+5Ch] BYREF
  _BYTE v88[12]; // [rsp+170h] [rbp+70h]
  _BYTE v89[12]; // [rsp+17Ch] [rbp+7Ch] BYREF
  _BYTE v90[24]; // [rsp+188h] [rbp+88h]
  int v91; // [rsp+1A0h] [rbp+A0h]
  _BYTE v92[20]; // [rsp+1A4h] [rbp+A4h] BYREF
  _BYTE v93[12]; // [rsp+1B8h] [rbp+B8h]
  _BYTE v94[12]; // [rsp+1C4h] [rbp+C4h] BYREF
  int v95; // [rsp+1D0h] [rbp+D0h]
  _BYTE v96[20]; // [rsp+1D4h] [rbp+D4h] BYREF
  int v97; // [rsp+1E8h] [rbp+E8h]
  _BYTE v98[20]; // [rsp+1ECh] [rbp+ECh] BYREF
  _BYTE v99[14]; // [rsp+200h] [rbp+100h]
  __int64 v100; // [rsp+20Eh] [rbp+10Eh]
  __int16 v101; // [rsp+216h] [rbp+116h]
  _BYTE v102[14]; // [rsp+218h] [rbp+118h]
  __int64 v103; // [rsp+226h] [rbp+126h]
  __int16 v104; // [rsp+22Eh] [rbp+12Eh]
  _BYTE v105[14]; // [rsp+230h] [rbp+130h]
  __int64 v106; // [rsp+23Eh] [rbp+13Eh]
  __int16 v107; // [rsp+246h] [rbp+146h]
  int v108; // [rsp+248h] [rbp+148h]
  wchar_t v109; // [rsp+24Ch] [rbp+14Ch]
  __int64 v110; // [rsp+24Eh] [rbp+14Eh]
  __int64 v111; // [rsp+256h] [rbp+156h]
  __int16 v112; // [rsp+25Eh] [rbp+15Eh]
  int v113; // [rsp+260h] [rbp+160h]
  wchar_t v114; // [rsp+264h] [rbp+164h]
  __int64 v115; // [rsp+266h] [rbp+166h]
  __int64 v116; // [rsp+26Eh] [rbp+16Eh]
  __int16 v117; // [rsp+276h] [rbp+176h]
  int v118; // [rsp+278h] [rbp+178h]
  wchar_t v119; // [rsp+27Ch] [rbp+17Ch]
  __int64 v120; // [rsp+27Eh] [rbp+17Eh]
  __int64 v121; // [rsp+286h] [rbp+186h]
  __int16 v122; // [rsp+28Eh] [rbp+18Eh]
  int v123; // [rsp+290h] [rbp+190h]
  wchar_t v124; // [rsp+294h] [rbp+194h]
  __int64 v125; // [rsp+296h] [rbp+196h]
  __int64 v126; // [rsp+29Eh] [rbp+19Eh]
  __int16 v127; // [rsp+2A6h] [rbp+1A6h]
  int v128; // [rsp+2A8h] [rbp+1A8h]
  __int64 v129; // [rsp+2ACh] [rbp+1ACh]
  __int16 v130; // [rsp+2B4h] [rbp+1B4h]
  __int64 v131; // [rsp+2B6h] [rbp+1B6h]
  __int16 v132; // [rsp+2BEh] [rbp+1BEh]
  int v133; // [rsp+2C0h] [rbp+1C0h]
  wchar_t v134; // [rsp+2C4h] [rbp+1C4h]
  __int64 v135; // [rsp+2C6h] [rbp+1C6h]
  __int64 v136; // [rsp+2CEh] [rbp+1CEh]
  __int16 v137; // [rsp+2D6h] [rbp+1D6h]
  int v138; // [rsp+2D8h] [rbp+1D8h]
  __int64 v139; // [rsp+2DCh] [rbp+1DCh]
  int v140; // [rsp+2E4h] [rbp+1E4h]
  __int64 v141; // [rsp+2E8h] [rbp+1E8h]
  int v142; // [rsp+2F0h] [rbp+1F0h]
  __int64 v143; // [rsp+2F4h] [rbp+1F4h]
  int v144; // [rsp+2FCh] [rbp+1FCh]
  __int64 v145; // [rsp+300h] [rbp+200h]
  int v146; // [rsp+308h] [rbp+208h]
  __int64 v147; // [rsp+30Ch] [rbp+20Ch]
  int v148; // [rsp+314h] [rbp+214h]
  __int64 v149; // [rsp+318h] [rbp+218h]
  int v150; // [rsp+320h] [rbp+220h]
  __int64 v151; // [rsp+324h] [rbp+224h]
  int v152; // [rsp+32Ch] [rbp+22Ch]
  __int64 v153; // [rsp+330h] [rbp+230h]
  int v154; // [rsp+338h] [rbp+238h]
  __int64 v155; // [rsp+33Ch] [rbp+23Ch]
  int v156; // [rsp+344h] [rbp+244h]
  __int64 v157; // [rsp+348h] [rbp+248h]
  wchar_t *Context; // [rsp+350h] [rbp+250h] BYREF
  wchar_t *Sourcea; // [rsp+358h] [rbp+258h] BYREF
  _WORD *v160; // [rsp+360h] [rbp+260h]
  __int16 *v161; // [rsp+368h] [rbp+268h]
  wchar_t *Str; // [rsp+370h] [rbp+270h]
  wchar_t Destination[104]; // [rsp+380h] [rbp+280h] BYREF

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
    *(_DWORD *)v77 = *(_DWORD *)L"b";
    *(_DWORD *)&v77[12] = *(_DWORD *)L"b";
    *(_QWORD *)&v77[16] = 0LL;
    *(_QWORD *)&v78[4] = 0LL;
    *(_QWORD *)&v78[16] = 0LL;
    *(_QWORD *)&v78[28] = 0LL;
    *(_QWORD *)&v79[4] = 0LL;
    *(_QWORD *)&v79[16] = 0LL;
    *(_QWORD *)&v79[28] = 0LL;
    *(_DWORD *)v80 = *(_DWORD *)L"g";
    *(_DWORD *)&v80[12] = *(_DWORD *)L"g";
    *(_QWORD *)&v80[16] = 0LL;
    *(_QWORD *)&v80[28] = 0LL;
    *(_QWORD *)&v80[40] = 0LL;
    *(_QWORD *)&v80[52] = 0LL;
    *(_QWORD *)&v81[4] = 0LL;
    *(_QWORD *)&v81[16] = 0LL;
    *(_QWORD *)&v81[28] = 0LL;
    *(_QWORD *)&v81[40] = 0LL;
    *(_QWORD *)&v81[52] = 0LL;
    *(_QWORD *)&v81[64] = 0LL;
    *(_QWORD *)&v81[76] = 0LL;
    *(_DWORD *)v82 = *(_DWORD *)L"n";
    *(_DWORD *)&v82[12] = *(_DWORD *)L"n";
    *(_QWORD *)&v82[16] = 0LL;
    *(_QWORD *)&v83[4] = 0LL;
    *(_QWORD *)&v83[16] = 0LL;
    *(_QWORD *)v85 = 0LL;
    *(_QWORD *)&v85[12] = 0LL;
    *(_QWORD *)v87 = 0LL;
    *(_QWORD *)&v87[12] = 0LL;
    *(_QWORD *)&v88[4] = 0LL;
    *(_QWORD *)&v89[4] = 0LL;
    *(_QWORD *)&v90[4] = 0LL;
    *(_QWORD *)&v90[16] = 0LL;
    *(_QWORD *)v92 = 0LL;
    *(_QWORD *)&v92[12] = 0LL;
    *(_QWORD *)&v93[4] = 0LL;
    *(_QWORD *)&v94[4] = 0LL;
    *(_QWORD *)&v77[4] = 0LL;
    *(_DWORD *)v78 = 99;
    *(_DWORD *)&v78[12] = 99;
    *(_DWORD *)&v78[24] = 100;
    *(_DWORD *)v79 = 100;
    *(_DWORD *)&v79[12] = 102;
    *(_DWORD *)&v79[24] = 102;
    *(_QWORD *)&v80[4] = 0LL;
    *(_DWORD *)&v80[24] = 104;
    *(_DWORD *)&v80[36] = 104;
    *(_DWORD *)&v80[48] = 106;
    *(_DWORD *)v81 = 106;
    *(_DWORD *)&v81[12] = 107;
    *(_DWORD *)&v81[24] = 107;
    *(_DWORD *)&v81[36] = 108;
    *(_DWORD *)&v81[48] = 108;
    *(_DWORD *)&v81[60] = 109;
    *(_DWORD *)&v81[72] = 109;
    *(_QWORD *)&v82[4] = 0LL;
    *(_DWORD *)v83 = 112;
    *(_DWORD *)&v83[12] = 112;
    v84 = 113;
    *(_DWORD *)&v85[8] = 113;
    v86 = 114;
    *(_DWORD *)&v87[8] = 114;
    *(_DWORD *)v88 = 115;
    *(_DWORD *)v89 = 115;
    *(_DWORD *)v90 = 116;
    *(_DWORD *)&v90[12] = 116;
    v91 = 119;
    *(_DWORD *)&v92[8] = 119;
    *(_DWORD *)v93 = 120;
    *(_DWORD *)v94 = 120;
    v95 = 121;
    *(_QWORD *)v96 = 0LL;
    v7 = a2;
    *(_QWORD *)&v96[12] = 0LL;
    v8 = 4LL;
    *(_QWORD *)v98 = 0LL;
    *(_QWORD *)&v98[12] = 0LL;
    *(_DWORD *)v99 = *(_DWORD *)L"ch";
    *(_WORD *)&v99[4] = aCh[2];
    *(_QWORD *)&v99[6] = 0LL;
    v100 = 0LL;
    v101 = 0;
    *(_DWORD *)v102 = *(_DWORD *)L"sh";
    *(_WORD *)&v102[4] = aSh[2];
    *(_QWORD *)&v102[6] = 0LL;
    v103 = 0LL;
    v104 = 0;
    *(_DWORD *)v105 = *(_DWORD *)L"zh";
    *(_WORD *)&v105[4] = aZh[2];
    *(_QWORD *)&v105[6] = 0LL;
    v106 = 0LL;
    v107 = 0;
    v9 = v77;
    *(_DWORD *)&v96[8] = 121;
    v97 = 122;
    *(_DWORD *)&v98[8] = 122;
    do
    {
      v7 += 64;
      v10 = *(_OWORD *)v9;
      v11 = *((_OWORD *)v9 + 1);
      v9 += 128;
      *((_OWORD *)v7 - 8) = v10;
      v12 = *((_OWORD *)v9 - 6);
      *((_OWORD *)v7 - 7) = v11;
      v13 = *((_OWORD *)v9 - 5);
      *((_OWORD *)v7 - 6) = v12;
      v14 = *((_OWORD *)v9 - 4);
      *((_OWORD *)v7 - 5) = v13;
      v15 = *((_OWORD *)v9 - 3);
      *((_OWORD *)v7 - 4) = v14;
      v16 = *((_OWORD *)v9 - 2);
      *((_OWORD *)v7 - 3) = v15;
      v17 = *((_OWORD *)v9 - 1);
      *((_OWORD *)v7 - 2) = v16;
      *((_OWORD *)v7 - 1) = v17;
      --v8;
    }
    while ( v8 );
    v18 = *(_OWORD *)v9;
    v19 = *((_OWORD *)v9 + 1);
    v20 = *((_QWORD *)v9 + 4);
    *(_OWORD *)v7 = v18;
    *(_WORD *)v79 = 0;
    *((_OWORD *)v7 + 1) = v19;
    *((_QWORD *)v7 + 4) = v20;
    *(_DWORD *)v77 = *(_DWORD *)L"ai";
    memset(&v77[4], 0, 20);
    *(_DWORD *)v78 = *(_DWORD *)L"an";
    memset(&v78[4], 0, 20);
    *(_QWORD *)&v78[24] = *(_QWORD *)L"ang";
    *(_DWORD *)&v78[32] = 0;
    *(_QWORD *)&v79[2] = 0LL;
    *(_WORD *)&v79[10] = 0;
    *(_DWORD *)&v79[12] = *(_DWORD *)L"ao";
    memset(&v79[16], 0, 20);
    *(_DWORD *)v80 = *(_DWORD *)L"ei";
    memset(&v80[4], 0, 20);
    *(_DWORD *)&v80[24] = *(_DWORD *)L"en";
    memset(&v80[28], 0, 20);
    *(_QWORD *)&v80[48] = *(_QWORD *)L"eng";
    *(_DWORD *)&v80[56] = 0;
    *(_QWORD *)&v81[2] = 0LL;
    *(_WORD *)&v81[10] = 0;
    *(_DWORD *)&v81[12] = *(_DWORD *)L"er";
    memset(&v81[16], 0, 20);
    *(_DWORD *)&v81[36] = *(_DWORD *)L"ia";
    memset(&v81[40], 0, 20);
    *(_QWORD *)&v81[60] = *(_QWORD *)L"ian";
    memset(&v81[68], 0, 16);
    *(_WORD *)v81 = 0;
    *(_WORD *)&v82[8] = aIang[4];
    *(_DWORD *)&v82[10] = 0;
    *(_QWORD *)&v82[14] = 0LL;
    *(_WORD *)&v82[22] = 0;
    *(_QWORD *)v83 = *(_QWORD *)L"iao";
    memset(&v83[8], 0, 16);
    v84 = *(_DWORD *)L"ie";
    memset(v85, 0, sizeof(v85));
    v86 = *(_DWORD *)L"in";
    memset(v87, 0, sizeof(v87));
    *(_QWORD *)v88 = *(_QWORD *)L"ing";
    *(_DWORD *)&v88[8] = 0;
    *(_WORD *)&v90[8] = aIong[4];
    *(_DWORD *)&v90[10] = 0;
    *(_QWORD *)&v90[14] = 0LL;
    *(_WORD *)&v90[22] = 0;
    v91 = *(_DWORD *)L"iu";
    memset(v92, 0, sizeof(v92));
    *(_QWORD *)v93 = *(_QWORD *)L"ong";
    *(_DWORD *)&v93[8] = 0;
    v95 = *(_DWORD *)L"ou";
    memset(v96, 0, sizeof(v96));
    v97 = *(_DWORD *)L"ua";
    memset(v98, 0, sizeof(v98));
    *(_QWORD *)v82 = *(_QWORD *)L"iang";
    *(_QWORD *)v99 = *(_QWORD *)L"uai";
    memset(v89, 0, sizeof(v89));
    *(_QWORD *)v90 = *(_QWORD *)L"iong";
    memset(v94, 0, sizeof(v94));
    *(_DWORD *)&v99[8] = 0;
    v100 = 0LL;
    v101 = 0;
    *(_QWORD *)v102 = *(_QWORD *)L"uan";
    *(_DWORD *)&v102[8] = 0;
    v103 = 0LL;
    v104 = 0;
    *(_WORD *)&v105[8] = aUang[4];
    *(_DWORD *)&v105[10] = 0;
    v106 = 0LL;
    v107 = 0;
    v110 = 0LL;
    v111 = 0LL;
    v112 = 0;
    v113 = *(_DWORD *)L"ui";
    v114 = aUi[2];
    v115 = 0LL;
    v116 = 0LL;
    v117 = 0;
    v118 = *(_DWORD *)L"un";
    v119 = aUn[2];
    v120 = 0LL;
    v121 = 0LL;
    v122 = 0;
    v123 = *(_DWORD *)L"uo";
    v124 = aUo[2];
    v125 = 0LL;
    v126 = 0LL;
    v127 = 0;
    v128 = *(_DWORD *)L"v";
    v129 = 0LL;
    v131 = 0LL;
    v132 = 0;
    v135 = 0LL;
    v136 = 0LL;
    v137 = 0;
    v138 = *(_DWORD *)L"a";
    v140 = *(_DWORD *)L"a";
    v141 = 0LL;
    v142 = *(_DWORD *)L"o";
    v144 = *(_DWORD *)L"o";
    v145 = 0LL;
    v109 = aUe[2];
    v134 = aUe[2];
    v146 = *(_DWORD *)L"e";
    v148 = *(_DWORD *)L"e";
    *(_WORD *)&v99[12] = 0;
    *(_WORD *)&v102[12] = 0;
    *(_QWORD *)v105 = *(_QWORD *)L"uang";
    v108 = *(_DWORD *)L"ue";
    v130 = 0;
    v133 = *(_DWORD *)L"ue";
    v139 = 0LL;
    v143 = 0LL;
    v147 = 0LL;
    v149 = 0LL;
    v21 = (__int128 *)v77;
    v151 = 0LL;
    v22 = 6LL;
    v153 = 0LL;
    v155 = 0LL;
    v157 = 0LL;
    v23 = (__int128 *)(a2 + 276);
    v150 = 105;
    v152 = 105;
    v154 = 117;
    v156 = 117;
    do
    {
      v23 += 8;
      v24 = *v21;
      v25 = v21[1];
      v21 += 8;
      *(v23 - 8) = v24;
      v26 = *(v21 - 6);
      *(v23 - 7) = v25;
      v27 = *(v21 - 5);
      *(v23 - 6) = v26;
      v28 = *(v21 - 4);
      *(v23 - 5) = v27;
      v29 = *(v21 - 3);
      *(v23 - 4) = v28;
      v30 = *(v21 - 2);
      *(v23 - 3) = v29;
      v31 = *(v21 - 1);
      *(v23 - 2) = v30;
      *(v23 - 1) = v31;
      --v22;
    }
    while ( v22 );
    v32 = v21[1];
    *v23 = *v21;
    v33 = v21[2];
    *(_WORD *)v78 = 0;
    v23[1] = v32;
    *(_WORD *)v80 = 0;
    v23[2] = v33;
    *(_QWORD *)v77 = 0LL;
    *(_DWORD *)&v77[8] = 0;
    *(_DWORD *)&v77[12] = *(_DWORD *)L"a";
    *(_QWORD *)&v77[16] = 0LL;
    *(_QWORD *)&v78[2] = 0LL;
    *(_WORD *)&v78[10] = 0;
    *(_DWORD *)&v78[12] = *(_DWORD *)L"ai";
    memset(&v78[16], 0, 20);
    *(_DWORD *)v79 = *(_DWORD *)L"an";
    memset(&v79[4], 0, 20);
    *(_QWORD *)&v79[24] = *(_QWORD *)L"ang";
    *(_DWORD *)&v79[32] = 0;
    *(_QWORD *)&v80[2] = 0LL;
    *(_WORD *)&v80[10] = 0;
    *(_DWORD *)&v80[12] = *(_DWORD *)L"ao";
    memset(&v80[16], 0, 20);
    *(_DWORD *)&v80[36] = *(_DWORD *)L"e";
    memset(&v80[40], 0, 20);
    *(_DWORD *)v81 = *(_DWORD *)L"ei";
    memset(&v81[4], 0, 20);
    *(_DWORD *)&v81[24] = *(_DWORD *)L"en";
    memset(&v81[28], 0, 20);
    *(_DWORD *)&v81[48] = *(_DWORD *)L"er";
    memset(&v81[52], 0, 20);
    *(_QWORD *)&v81[72] = *(_QWORD *)L"eng";
    *(_DWORD *)&v81[80] = 0;
    v34 = (__int128 *)v77;
    *(_QWORD *)&v82[2] = 0LL;
    v35 = 2LL;
    *(_WORD *)&v82[10] = 0;
    *(_DWORD *)&v82[12] = *(_DWORD *)L"o";
    *(_QWORD *)&v82[16] = 0LL;
    *(_DWORD *)&v83[12] = *(_DWORD *)L"ou";
    *(_WORD *)&v83[16] = aOu[2];
    *(_DWORD *)&v83[18] = 0;
    *(_WORD *)&v83[22] = 0;
    v36 = (__int128 *)(a2 + 684);
    *(_WORD *)v82 = 0;
    memset(v83, 0, 12);
    do
    {
      v36 += 8;
      v37 = *v34;
      v38 = v34[1];
      v34 += 8;
      *(v36 - 8) = v37;
      v39 = *(v34 - 6);
      *(v36 - 7) = v38;
      v40 = *(v34 - 5);
      *(v36 - 6) = v39;
      v41 = *(v34 - 4);
      *(v36 - 5) = v40;
      v42 = *(v34 - 3);
      *(v36 - 4) = v41;
      v43 = *(v34 - 2);
      *(v36 - 3) = v42;
      v44 = *(v34 - 1);
      *(v36 - 2) = v43;
      *(v36 - 1) = v44;
      --v35;
    }
    while ( v35 );
    v45 = Sourcea;
    v46 = v34[1];
    *v36 = *v34;
    v36[1] = v46;
    v47 = -1LL;
    do
      ++v47;
    while ( v45[v47] );
    if ( v47 > 0x20 )
      return 0;
    wcscpy_s(a2 + 828, 0x21uLL, v45);
    v48 = -1LL;
    do
      ++v48;
    while ( v160[v48] );
    if ( v48 != 1 )
      return 0;
    if ( (unsigned __int16)(*v160 - 48) > 2u )
      return 0;
    v49 = v161;
    *((_DWORD *)a2 + 431) = (unsigned __int16)*v160 - 48;
    v50 = -1LL;
    do
      ++v50;
    while ( v49[v50] );
    if ( v50 != 1 )
      return 0;
    v51 = *v49;
    v52 = 0LL;
    while ( v51 != aAeiouv[v52] )
    {
      if ( (unsigned __int64)++v52 >= 8 )
        return 0;
    }
    a2[864] = v51 == 94 ? 0 : v51;
    v54 = Str;
    v55 = -1LL;
    do
      ++v55;
    while ( Str[v55] );
    if ( v55 != 32 )
      return 0;
    v56 = 0LL;
    v57 = a2 + 247;
    *((_BYTE *)a2 + 1722) = wcschr(Str, 0x3Bu) != 0LL;
    do
    {
      v58 = v54[v56];
      if ( iswlower(v58) || v58 == 59 || v58 == 94 )
      {
        v59 = v54[v56];
        if ( v56 >= 3 )
        {
          if ( v59 == 94 )
          {
            v63 = off_18028CEA0[v56];
            v64 = *v63 - aEr[0];
            if ( !v64 )
            {
              v64 = v63[1] - aEr[1];
              if ( !v64 )
                v64 = v63[2] - aEr[2];
            }
            if ( v64 || *((_DWORD *)a2 + 431) != 2 )
              return 0;
          }
          else
          {
            *(v57 - 1) = v59;
            *v57 = 0;
          }
        }
        else
        {
          if ( v59 == 94 )
            return 0;
          *(v57 - 1) = v59;
          *v57 = 0;
        }
      }
      ++v56;
      v57 += 12;
    }
    while ( v56 < 0x20 );
    v60 = 0LL;
    while ( wcsncmp(L"uo", &a2[v60 + 276], 6uLL) )
    {
      v60 += 12LL;
      if ( v60 >= 408 )
      {
        v62 = 0LL;
        goto LABEL_55;
      }
    }
    v62 = &a2[v60 + 282];
LABEL_55:
    v65 = *v62 - aO[0];
    if ( !v65 )
      v65 = v62[1] - aO[1];
    v66 = a2 + 685;
    v67 = 0LL;
    *((_BYTE *)a2 + 1723) = v65 == 0;
    v68 = *((_DWORD *)a2 + 431);
    if ( v68 )
    {
      if ( v68 != 1 )
      {
        do
        {
          v73 = off_18028CE40[v67];
          v74 = -1LL;
          do
            ++v74;
          while ( v73[v74] );
          if ( v74 == 2 )
          {
            wcscpy_s(v66 - 1, 6uLL, v73);
          }
          else
          {
            v75 = off_18028CE40[v67];
            *(v66 - 1) = *v73;
            ValueFromArray = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(
                               v75,
                               a2 + 276,
                               (unsigned __int64)v73);
            if ( !ValueFromArray )
              return 0;
            *(_DWORD *)v66 = *ValueFromArray;
          }
          ++v67;
          v66 += 12;
        }
        while ( v67 < 12 );
LABEL_72:
        a2[866] = *v54;
        a2[867] = v54[1];
        a2[865] = v54[2];
        wcscpy_s(a2 + 868, 0x21uLL, v54);
        return 1;
      }
      while ( 1 )
      {
        v71 = off_18028CE40[v67];
        *(v66 - 1) = *v71;
        v72 = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v71, a2 + 276, v61);
        if ( !v72 )
          break;
        ++v67;
        *(_DWORD *)v66 = *v72;
        v66 += 12;
        if ( v67 >= 12 )
          goto LABEL_72;
      }
    }
    else
    {
      while ( 1 )
      {
        v69 = off_18028CE40[v67];
        *(v66 - 1) = a2[864];
        v70 = TaihangCore::DoublePinyinSchemeSerializer::GetValueFromArray(v69, a2 + 276, v61);
        if ( !v70 )
          break;
        ++v67;
        *(_DWORD *)v66 = *v70;
        v66 += 12;
        if ( v67 >= 12 )
          goto LABEL_72;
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
