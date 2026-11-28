/*
 * XREFs of GetLocaleInfoHelper @ 0x180010900
 * Callers:
 *     EnsureCalendarId @ 0x18000FECC (EnsureCalendarId.c)
 *     GetLocaleInfoEx @ 0x180010710 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x1800107F0 (GetLocaleInfoW.c)
 *     GetLocaleInfoA @ 0x180012EA0 (GetLocaleInfoA.c)
 *     NlsSetSingleOverride @ 0x1800A5444 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800A5EBC (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000F4A4 (NlsInitIsInteractiveUserProcess.c)
 *     GetIDATE @ 0x18000FBC8 (GetIDATE.c)
 *     EnsureCalendarId @ 0x18000FECC (EnsureCalendarId.c)
 *     GetStringFromArrayInPool @ 0x18000FFC0 (GetStringFromArrayInPool.c)
 *     GetUserOverrideWord @ 0x180010030 (GetUserOverrideWord.c)
 *     sub_1800101DC @ 0x1800101DC (sub_1800101DC.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 *     NlsConvertStringToIntegerW @ 0x18002CA54 (NlsConvertStringToIntegerW.c)
 *     GetStringTableEntry @ 0x18005D250 (GetStringTableEntry.c)
 *     GetUserDefaultUILanguage @ 0x180061090 (GetUserDefaultUILanguage.c)
 *     GetRegionName @ 0x18006680C (GetRegionName.c)
 *     GetSystemDefaultUILanguage @ 0x18006C390 (GetSystemDefaultUILanguage.c)
 *     GetLocaleInfoNativeDigits @ 0x180076830 (GetLocaleInfoNativeDigits.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     DeriveReadingLayout @ 0x1800A4918 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800A4A08 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800A4AEC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800A4BA8 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x1800A4D80 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x1800A4DC4 (GetLanguageName.c)
 *     GetScriptName @ 0x1800A502C (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800AE71C (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(unsigned int *a1, int a2, _WORD *a3, int a4)
{
  __int64 v4; // r14
  wchar_t *StringFromArrayInPool; // rbx
  int v6; // r13d
  HANDLE *v7; // r12
  __int64 v9; // r8
  int v11; // r11d
  ULONG IsImpersonating; // ecx
  int IsInteractiveUserProcess; // eax
  BOOL v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r10
  __int64 v18; // r9
  unsigned int v19; // edi
  int v20; // r12d
  unsigned int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // edi
  int v24; // r10d
  unsigned int v25; // r11d
  unsigned int v26; // r14d
  int v27; // r8d
  unsigned __int64 v28; // rdx
  __int64 v29; // rax
  unsigned __int64 v30; // rdx
  signed __int64 v31; // rbx
  __int16 v32; // cx
  __int64 result; // rax
  unsigned int v34; // edx
  __int64 v35; // rdx
  int v36; // ecx
  int k; // r9d
  __int64 m; // r10
  __int64 v39; // rdx
  int v40; // eax
  ULONG v41; // ecx
  int v42; // edi
  int v43; // edx
  unsigned int v44; // r8d
  int v45; // eax
  int v46; // eax
  unsigned int v47; // r8d
  __int64 v48; // rax
  int v49; // eax
  _WORD *v50; // rsi
  unsigned __int16 v51; // ax
  __int16 v52; // cx
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // cx
  __int16 v55; // cx
  __int16 v56; // cx
  __int16 v57; // cx
  unsigned __int16 v58; // cx
  int v59; // edi
  int v60; // eax
  unsigned __int16 *v61; // rcx
  _WORD *v62; // rcx
  __int64 v63; // r8
  __int16 v64; // dx
  __int16 v65; // ax
  wchar_t *v66; // rcx
  wchar_t *v67; // rdx
  __int64 v68; // r9
  wchar_t *j; // r14
  int v70; // eax
  wchar_t v71; // ax
  int v72; // edi
  int v73; // edx
  int v74; // r12d
  int v75; // edi
  int v76; // edx
  unsigned __int16 *v77; // rcx
  _WORD *v78; // rcx
  __int64 v79; // r9
  __int16 v80; // dx
  wchar_t *v81; // rcx
  wchar_t *v82; // rdx
  wchar_t *i; // r14
  int v84; // edi
  int v85; // edx
  unsigned __int16 *v86; // rbx
  int v87; // eax
  bool v88; // zf
  __int64 v89; // rax
  const void *v90; // rdx
  unsigned int v91; // r8d
  int v92; // eax
  wchar_t v93; // ax
  int v94; // eax
  __int64 v95; // r9
  wchar_t v96; // cx
  _WORD *v97; // rdx
  int v98; // eax
  __int64 v99; // r9
  __int16 v100; // r8
  __int64 v101; // rax
  _WORD *v102; // rdx
  int v103; // eax
  __int64 v104; // r9
  __int16 v105; // r8
  __int64 v106; // rax
  int v107; // eax
  unsigned int v108; // r8d
  unsigned __int16 v109; // cx
  __int16 v110; // ax
  unsigned __int16 v111; // cx
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 GeoInfoFromRegionName; // rax
  __int16 v115; // ax
  __int64 v116; // rax
  __int64 v117; // rax
  unsigned int *v118; // rax
  DWORD v119; // ecx
  __int64 v120; // rax
  __int64 v121; // rax
  unsigned int v122; // r8d
  unsigned int v123; // r8d
  bool v124; // zf
  bool v125; // zf
  bool v126; // zf
  bool v127; // zf
  bool v128; // zf
  bool v129; // zf
  unsigned int v130; // edx
  __int16 IDATE; // ax
  __int16 v132; // r11
  bool v133; // zf
  int v134; // ebx
  int v135; // eax
  int v136; // ecx
  unsigned __int16 *v137; // rbx
  int v138; // eax
  bool v139; // zf
  int v140; // ebx
  int v141; // eax
  int v142; // ecx
  wchar_t v143; // ax
  int v144; // eax
  bool v145; // zf
  unsigned int v146; // r8d
  unsigned int v147; // r8d
  unsigned __int16 v148; // cx
  bool v149; // zf
  unsigned int v150; // r8d
  __int64 v151; // rcx
  __int16 v152; // ax
  unsigned int v153; // edx
  _WORD v154[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v155; // [rsp+34h] [rbp-CCh]
  int v156; // [rsp+38h] [rbp-C8h]
  int v157; // [rsp+3Ch] [rbp-C4h]
  __int64 v158; // [rsp+40h] [rbp-C0h]
  __int64 v159; // [rsp+48h] [rbp-B8h]
  int v160; // [rsp+50h] [rbp-B0h]
  __int64 v161; // [rsp+58h] [rbp-A8h]
  int v162; // [rsp+60h] [rbp-A0h]
  int v163; // [rsp+64h] [rbp-9Ch]
  __int64 v164; // [rsp+68h] [rbp-98h]
  int v165[4]; // [rsp+70h] [rbp-90h] BYREF
  wchar_t pszDest[4]; // [rsp+80h] [rbp-80h] BYREF
  int v167; // [rsp+88h] [rbp-78h]

  v160 = a4;
  v163 = 0;
  LODWORD(v4) = 0;
  v162 = 0;
  StringFromArrayInPool = 0LL;
  v156 = 0;
  v6 = 0;
  v154[0] = 0;
  v7 = 0LL;
  v155 = 0;
  v9 = *a1;
  v11 = a4;
  v157 = 1;
  LODWORD(v158) = v9;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  if ( IsImpersonating )
  {
    v41 = IsImpersonating - 1;
    if ( v41 )
    {
      if ( v41 != 1 )
        goto LABEL_10;
      v7 = sub_1800101DC(0);
    }
    else
    {
      v7 = sub_1800101DC(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1801C22D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801C22DA = 1;
      v7 = &gNlsProcessLocalCache;
      if ( word_1801C22DA )
        sub_180019394(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      sub_18001A8F0();
      v7 = &gNlsProcessLocalCache;
    }
  }
  v9 = (unsigned int)v158;
  v11 = v160;
LABEL_10:
  v15 = a1 == v7[2];
  v16 = BYTE2(a2);
  if ( BYTE2(a2) )
    a2 &= 0xFF00FFFF;
  if ( a2 < 0 )
    v157 = 0;
  v17 = *((_QWORD *)a1 + 5);
  v18 = *((_QWORD *)a1 + 4);
  v164 = *((_QWORD *)a1 + 7);
  v161 = *((_QWORD *)a1 + 6);
  v159 = v17;
  v158 = v18;
  if ( (a2 & 0x20000000) != 0 )
    v163 = 1;
  if ( (a2 & 0x10000000) != 0 )
    v162 = 1;
  v19 = a2 & 0xFFFFFFF;
  pszDest[0] = 0;
  v20 = 3;
  if ( v19 > 0x1001 )
  {
    switch ( v19 )
    {
      case 0x1002u:
        if ( (a1[17] & 0x10000) != 0 )
        {
LABEL_542:
          GetConstructedRegionName(pszDest);
LABEL_509:
          StringFromArrayInPool = pszDest;
LABEL_371:
          v24 = 0;
          v23 = 0;
          goto LABEL_29;
        }
        StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 144));
LABEL_26:
        v6 = 1;
        goto LABEL_27;
      case 0x1003u:
        v6 = 1;
        if ( !v157 )
          goto LABEL_468;
        if ( v15 )
          v45 = 476;
        else
          v45 = 0;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v45, (unsigned int)pszDest, 86LL, 1) )
        {
          StringFromArrayInPool = pszDest;
          goto LABEL_27;
        }
        v18 = v158;
        v17 = v159;
LABEL_468:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 88), 0);
        v23 = v108;
        goto LABEL_28;
      case 0x1004u:
        v154[0] = *(_WORD *)(v18 + 110);
        v6 = 2;
        v23 = 10;
        goto LABEL_28;
      case 0x1005u:
        if ( !v157 )
          goto LABEL_822;
        if ( v15 )
          v94 = 476;
        else
          v94 = 0;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v94, (unsigned int)pszDest, 86LL, 1) )
        {
          StringFromArrayInPool = pszDest;
        }
        else
        {
          v18 = v158;
          v17 = v159;
LABEL_822:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 88), 0);
        }
        v24 = 0;
        v154[0] = 0;
        v23 = 10;
        v6 = 2;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v4) = 80;
        }
        else
        {
          LODWORD(v4) = *StringFromArrayInPool++;
          if ( (int)v4 <= 0 )
            goto LABEL_29;
        }
        v95 = 0x82100000001LL;
        break;
      case 0x1006u:
        v6 = 1;
        if ( !v157 || !v15 )
          goto LABEL_835;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1026, (unsigned int)pszDest, 86LL, 1) )
        {
          StringFromArrayInPool = pszDest;
          goto LABEL_27;
        }
        v18 = v158;
        v17 = v159;
LABEL_835:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 100), 0);
        v23 = v150;
        goto LABEL_28;
      case 0x1007u:
        StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 164));
        goto LABEL_26;
      case 0x1008u:
        StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 168));
        goto LABEL_26;
      case 0x1009u:
        v23 = 10;
        v6 = 2;
        if ( !v157 || !v15 )
          goto LABEL_469;
        if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1370LL, v154)
          || (unsigned __int16)(v154[0] - 1) > 0x16u
          || v154[0] == 0xFFFF
          || (unsigned __int16)(v154[0] - 13) <= 8u )
        {
          v17 = v159;
          v18 = v158;
LABEL_469:
          v154[0] = *(_WORD *)(v17 + 2LL * (unsigned int)(*(_DWORD *)(v18 + 124) + 1));
        }
        goto LABEL_28;
      case 0x100Au:
        v23 = 10;
        v6 = 2;
        if ( !v157
          || !v15
          || !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1354LL, v154)
          || (unsigned __int16)(v154[0] - 1) > 0x75u
          || v154[0] == 0xFFFF )
        {
          v154[0] = *(_WORD *)(v161 + 120);
        }
        goto LABEL_28;
      case 0x100Bu:
        v151 = *(unsigned int *)(v18 + 124);
        v23 = 10;
        v6 = 2;
        if ( *(_WORD *)(v17 + 2 * v151) > 1u )
        {
          v152 = *(_WORD *)(v17 + 2LL * (unsigned int)(v151 + 2));
          v24 = 0;
        }
        else
        {
          v24 = 0;
          v152 = 0;
        }
        v154[0] = v152;
        goto LABEL_29;
      case 0x100Cu:
        v23 = 10;
        v6 = 2;
        if ( !v157 || !v15 )
          goto LABEL_842;
        if ( (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1372LL, v154) && v154[0] <= 6u )
          goto LABEL_28;
        v18 = v158;
LABEL_842:
        v20 = 3;
        v24 = 0;
        v88 = *(_WORD *)(v18 + 26) == 0;
        v154[0] = *(_WORD *)(v18 + 26) - 1;
        v25 = v155;
        if ( v88 )
          v154[0] = 6;
        goto LABEL_31;
      case 0x100Du:
        v23 = 10;
        v6 = 2;
        if ( !v157 || !v15 )
          goto LABEL_845;
        if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1374LL, v154) || v154[0] > 2u )
        {
          v18 = v158;
LABEL_845:
          v154[0] = *(_WORD *)(v18 + 28);
        }
        goto LABEL_28;
      case 0x100Eu:
        v153 = *(_DWORD *)(v18 + 204);
        if ( !v153 || !v162 )
          v153 = *(_DWORD *)(v18 + 196);
        goto LABEL_850;
      case 0x100Fu:
        v153 = *(_DWORD *)(v18 + 208);
        if ( !v153 || !v162 )
          v153 = *(_DWORD *)(v18 + 200);
LABEL_850:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, v153, 12);
        goto LABEL_26;
      case 0x1010u:
        v23 = 10;
        v6 = 2;
        if ( !v157 || !v15 )
          goto LABEL_451;
        if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1360LL, v154) || v154[0] > 4u )
        {
          v18 = v158;
LABEL_451:
          v154[0] = *(_WORD *)(v18 + 14);
        }
        goto LABEL_28;
      case 0x1011u:
        v154[0] = *(_WORD *)(v18 + 114);
        v6 = 2;
        v23 = 10;
        goto LABEL_28;
      case 0x1012u:
        v154[0] = *(_WORD *)(v18 + 116);
        v23 = 10;
        v6 = 2;
        if ( v154[0] != 37 )
          goto LABEL_28;
        if ( v163 )
          goto LABEL_71;
        StringFromArrayInPool = L"037";
        goto LABEL_80;
      case 0x1013u:
        v148 = *((_WORD *)a1 + 36);
        if ( v148 != 4096 && (LODWORD(v4) = GetStringTableEntry(v148, pszDest, 85LL, (WORD1(v9) & 0xF) + 7), (_DWORD)v4)
          || (LODWORD(v4) = GetStringTableEntry(0LL, pszDest, 85LL, 7LL), (_DWORD)v4) )
        {
LABEL_510:
          StringFromArrayInPool = pszDest;
          v23 = 0;
          goto LABEL_28;
        }
        v119 = 87;
        goto LABEL_864;
      case 0x1014u:
        v23 = 10;
        v6 = 2;
        if ( !v157 || !v15 )
          goto LABEL_454;
        if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1362LL, v154) || v154[0] > 2u )
        {
          v18 = v158;
LABEL_454:
          v154[0] = *(_WORD *)(v18 + 34);
        }
        goto LABEL_28;
      default:
        goto LABEL_863;
    }
    while ( 1 )
    {
      v96 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
        goto LABEL_29;
      if ( v96 == 116 )
        break;
      if ( (unsigned __int16)(v96 - 72) > 0x2Bu || !_bittest64(&v95, (unsigned __int16)(v96 - 72)) )
      {
        if ( v96 != 39 )
          goto LABEL_424;
        ++StringFromArrayInPool;
        LODWORD(v4) = v4 - 1;
        v149 = (_DWORD)v4 == 0;
        if ( (int)v4 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v4) = v4 - 1;
          }
          while ( (int)v4 > 0 );
          v149 = (_DWORD)v4 == 0;
        }
        if ( !v149 && *StringFromArrayInPool )
        {
LABEL_424:
          ++StringFromArrayInPool;
          LODWORD(v4) = v4 - 1;
          if ( (int)v4 > 0 )
            continue;
        }
      }
      goto LABEL_29;
    }
    v154[0] = 1;
    goto LABEL_29;
  }
  if ( v19 == 4097 )
  {
    if ( (a1[17] & 0x10000) != 0 )
    {
      GetConstructedLanguageName(pszDest);
      v24 = 0;
      StringFromArrayInPool = pszDest;
      v23 = 0;
    }
    else
    {
      v6 = 1;
      v23 = 0;
      StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 136));
      v24 = 0;
    }
    goto LABEL_30;
  }
  switch ( v19 )
  {
    case 1u:
      v23 = 16;
      v154[0] = **((_WORD **)a1 + 12);
      if ( ((v154[0] - 3072) & 0xFBFF) == 0 )
      {
        v110 = 4096;
        if ( v15 )
          v110 = 3072;
        v154[0] = v110;
      }
      v6 = 2;
      goto LABEL_28;
    case 2u:
      if ( !word_1801C2450 )
        word_1801C2450 = GetSystemDefaultUILanguage();
      if ( (a1[17] & 0x10000) != 0 )
        goto LABEL_517;
      v109 = *((_WORD *)a1 + 36);
      if ( v109 != 4096 )
      {
        LODWORD(v4) = GetStringTableEntry(v109, pszDest, 80LL, 0LL);
        if ( (_DWORD)v4 )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          goto LABEL_28;
        }
      }
      v6 = 1;
      StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(a1, v16, v9);
      goto LABEL_282;
    case 3u:
      v20 = 3;
      v25 = v155;
      if ( (a1[17] & 0x20000) == 0 )
      {
        v48 = *(unsigned int *)(v18 + 128);
        goto LABEL_153;
      }
      v24 = 0;
      StringFromArrayInPool = L"ZZZ";
      v23 = 0;
      goto LABEL_31;
    case 4u:
      if ( (a1[17] & 0x10000) != 0 )
        goto LABEL_507;
      v22 = *(unsigned int *)(v18 + 140);
      goto LABEL_25;
    case 5u:
      v23 = 10;
      v6 = 2;
      if ( v157 && v15 && (unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1350LL, v154) && v154[0] < 0x3E8u )
        goto LABEL_28;
      if ( (a1[17] & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v9) )
      {
        GeoInfoFromRegionName = GetGeoInfoFromRegionName(pszDest);
        if ( GeoInfoFromRegionName && (v115 = *(_WORD *)(GeoInfoFromRegionName + 78)) != 0 )
          v154[0] = v115;
        else
LABEL_209:
          v154[0] = 1;
      }
      else
      {
        v154[0] = *(_WORD *)(v161 + 30);
      }
      goto LABEL_28;
    case 6u:
      if ( v157 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 172, (unsigned int)pszDest, 86LL, 1) )
      {
        v6 = 1;
        StringFromArrayInPool = pszDest;
        goto LABEL_27;
      }
      if ( (a1[17] & 0x10000) != 0 )
        goto LABEL_542;
      if ( *((_WORD *)a1 + 36) != 4096 )
      {
        LODWORD(v4) = GetStringTableEntry(*(unsigned __int16 *)(*((_QWORD *)a1 + 12) + 72LL), pszDest, 80LL, 2LL);
        if ( (_DWORD)v4 )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          goto LABEL_28;
        }
      }
      v88 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
      v116 = *((_QWORD *)a1 + 6);
      if ( v88 )
        v113 = *(unsigned int *)(v116 + 144);
      else
        v113 = *(unsigned int *)(v116 + 148);
      goto LABEL_513;
    case 7u:
    case 0x68u:
      if ( (a1[17] & 0x40000) == 0 )
      {
        StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 180));
        goto LABEL_26;
      }
      v117 = GetGeoInfoFromRegionName(pszDest);
      StringFromArrayInPool = (wchar_t *)(v117 + 68);
      if ( !v117 )
        StringFromArrayInPool = L"ZZZ";
      goto LABEL_371;
    case 8u:
      if ( (a1[17] & 0x10000) != 0 )
        goto LABEL_542;
      StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 148));
      goto LABEL_26;
    case 9u:
      v154[0] = *(_WORD *)(v18 + 108);
      v6 = 2;
      v23 = 16;
      goto LABEL_28;
    case 0xAu:
      v23 = 10;
      v6 = 2;
      v154[0] = *(_WORD *)(v161 + 30);
      goto LABEL_28;
    case 0xBu:
      v154[0] = *(_WORD *)(v18 + 112);
      v6 = 2;
      v23 = 10;
      goto LABEL_28;
    case 0xCu:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_495;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 334, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_495:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 44));
      }
      goto LABEL_27;
    case 0xDu:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 || !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1352LL, v154) || v154[0] >= 2u )
        v154[0] = *(_WORD *)(v161 + 32);
      goto LABEL_28;
    case 0xEu:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_429;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 344, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_429:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 48));
      }
      goto LABEL_27;
    case 0xFu:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_430;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 354, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_430:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 52));
      }
      goto LABEL_27;
    case 0x10u:
      if ( !v157 || !v15 )
        goto LABEL_431;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 364, (unsigned int)pszDest, 86LL, 1) )
      {
        v24 = 0;
        goto LABEL_161;
      }
      v18 = v158;
      v17 = v159;
LABEL_431:
      v97 = (_WORD *)(v17 + 2LL * *(unsigned int *)(v18 + 36));
      v98 = (unsigned __int16)*v97;
      if ( (unsigned int)v98 < 0x24 )
      {
        v24 = 0;
        if ( *v97 )
        {
          while ( 1 )
          {
            v99 = (int)v4;
            v100 = v97[(int)v4 + 1];
            if ( !v100 )
              break;
            pszDest[2 * (int)v4] = 59;
            LODWORD(v4) = v4 + 1;
            pszDest[2 * v99 + 1] = v100 + 48;
            if ( (int)v4 >= v98 )
              goto LABEL_435;
          }
          v98 = -1;
        }
LABEL_435:
        if ( (_DWORD)v4 == v98 )
        {
          v101 = (int)v4;
          LODWORD(v4) = v4 + 1;
          *(_DWORD *)&pszDest[2 * v101] = 3145787;
        }
        pszDest[0] = 2 * v4 - 1;
LABEL_161:
        v6 = 1;
        StringFromArrayInPool = pszDest;
        v23 = v156;
        goto LABEL_29;
      }
      goto LABEL_569;
    case 0x11u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_438;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1356LL, v154) || v154[0] >= 0xAu )
      {
        v18 = v158;
LABEL_438:
        v154[0] = *(_WORD *)(v18 + 12);
      }
      goto LABEL_28;
    case 0x12u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_478;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1358LL, v154) || v154[0] >= 2u )
      {
        v18 = v158;
LABEL_478:
        v154[0] = *(_WORD *)(v18 + 22);
      }
      goto LABEL_28;
    case 0x13u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_452;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 386, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_452:
        StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v18, v17, pszDest);
      }
      goto LABEL_27;
    case 0x14u:
      v6 = 1;
      if ( v157 )
      {
        v46 = v15 ? 1376 : 0;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1900, v46, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          goto LABEL_27;
        }
      }
      if ( (a1[17] & 0x40000) == 0 || !(unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v9) )
      {
        v24 = 0;
LABEL_140:
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 56));
        goto LABEL_29;
      }
      v120 = GetGeoInfoFromRegionName(pszDest);
      v24 = 0;
      if ( !v120 )
        goto LABEL_140;
      StringFromArrayInPool = (wchar_t *)(v120 + 88);
      v6 = 0;
      if ( v120 == -88 )
        goto LABEL_140;
      goto LABEL_583;
    case 0x15u:
      v6 = 1;
      if ( v157 && (unsigned int)GetUserOverrideString((_DWORD)a1, 1404, 0, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
LABEL_27:
        v23 = 0;
LABEL_28:
        v24 = 0;
        goto LABEL_29;
      }
      if ( (a1[17] & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v9) )
      {
        v121 = GetGeoInfoFromRegionName(pszDest);
        v24 = 0;
        if ( v121 )
        {
          StringFromArrayInPool = (wchar_t *)(v121 + 80);
          v6 = 0;
          if ( v121 != -80 )
          {
LABEL_583:
            v23 = 0;
            goto LABEL_29;
          }
        }
      }
      else
      {
        v24 = 0;
      }
      v23 = 0;
      StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 160));
      goto LABEL_29;
    case 0x16u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_439;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 410, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_439:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 60));
      }
      goto LABEL_27;
    case 0x17u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_440;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 420, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_440:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 64));
      }
      goto LABEL_27;
    case 0x18u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_441;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 430, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
        goto LABEL_27;
      }
      v18 = v158;
      v17 = v159;
LABEL_441:
      v102 = (_WORD *)(v17 + 2LL * *(unsigned int *)(v18 + 40));
      v103 = (unsigned __int16)*v102;
      if ( (unsigned int)v103 >= 0x24 )
        goto LABEL_569;
      v24 = 0;
      if ( !*v102 )
        goto LABEL_445;
      while ( 1 )
      {
        v104 = (int)v4;
        v105 = v102[(int)v4 + 1];
        if ( !v105 )
          break;
        pszDest[2 * (int)v4] = 59;
        LODWORD(v4) = v4 + 1;
        pszDest[2 * v104 + 1] = v105 + 48;
        if ( (int)v4 >= v103 )
          goto LABEL_445;
      }
      v103 = -1;
LABEL_445:
      if ( (_DWORD)v4 == v103 )
      {
        v106 = (int)v4;
        LODWORD(v4) = v4 + 1;
        *(_DWORD *)&pszDest[2 * v106] = 3145787;
      }
      StringFromArrayInPool = pszDest;
      v23 = 0;
      pszDest[0] = 2 * v4 - 1;
      goto LABEL_29;
    case 0x19u:
    case 0x1Au:
      v23 = 10;
      v6 = 2;
      if ( !v157
        || (!v15 ? (v49 = 0) : (v49 = 1364),
            !(unsigned int)GetUserOverrideWord((__int64)a1, 1930LL, v49, v154) || v154[0] >= 0xAu) )
      {
        v154[0] = *(_WORD *)(v161 + 16);
      }
      goto LABEL_28;
    case 0x1Bu:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_448;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1366LL, v154) || v154[0] >= 4u )
      {
        v18 = v158;
LABEL_448:
        v154[0] = *(_WORD *)(v18 + 18);
      }
      goto LABEL_28;
    case 0x1Cu:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_449;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v154) || v154[0] >= 0x10u )
      {
        v18 = v158;
LABEL_449:
        v154[0] = *(_WORD *)(v18 + 20);
      }
      goto LABEL_28;
    case 0x1Du:
      v74 = 0;
      if ( !v157 )
        goto LABEL_679;
      if ( v15 )
        v75 = 864;
      else
        v75 = 0;
      if ( (unsigned int)EnsureCalendarId((__int64)a1, v16) == 1 )
        v76 = 1738;
      else
        v76 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v76, v75, (unsigned int)pszDest, 86LL, 1) )
      {
        v77 = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_679:
        v77 = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 92), 0);
      }
      LODWORD(v4) = *v77;
      StringFromArrayInPool = (wchar_t *)&Class;
      v78 = v77 + 1;
      if ( (int)v4 <= 0 )
        goto LABEL_687;
      v79 = 0x100000800001LL;
      while ( 1 )
      {
        v80 = *v78;
        if ( (unsigned __int16)(*v78 - 77) <= 0x2Cu )
        {
          if ( _bittest64(&v79, (unsigned __int16)(*v78 - 77)) )
            break;
        }
        if ( v80 != 39 )
          goto LABEL_868;
        ++v78;
        LODWORD(v4) = v4 - 1;
        v128 = (_DWORD)v4 == 0;
        if ( (int)v4 > 0 )
        {
          do
          {
            if ( *v78 == 39 )
              break;
            ++v78;
            LODWORD(v4) = v4 - 1;
          }
          while ( (int)v4 > 0 );
          v128 = (_DWORD)v4 == 0;
        }
        if ( !v128 )
        {
LABEL_868:
          ++v78;
          LODWORD(v4) = v4 - 1;
          if ( (int)v4 > 0 )
            continue;
        }
        goto LABEL_687;
      }
      v81 = v78 + 1;
      v154[0] = v80;
      LODWORD(v4) = v4 - 1;
      if ( (int)v4 <= 0 )
        goto LABEL_687;
      while ( *v81 == v154[0] )
      {
        ++v81;
        LODWORD(v4) = v4 - 1;
        if ( (int)v4 <= 0 )
          goto LABEL_687;
      }
      v82 = v81;
      while ( (unsigned __int16)(*v81 - 77) > 0x2Cu || !_bittest64(&v79, (unsigned __int16)(*v81 - 77)) )
      {
        if ( *v81 == 39 )
        {
          ++v81;
          LODWORD(v4) = v4 - 1;
          v129 = (_DWORD)v4 == 0;
          if ( (int)v4 > 0 )
          {
            do
            {
              if ( *v81 == 39 )
                break;
              ++v81;
              LODWORD(v4) = v4 - 1;
            }
            while ( (int)v4 > 0 );
            v129 = (_DWORD)v4 == 0;
          }
          if ( v129 )
            break;
        }
        ++v81;
        LODWORD(v4) = v4 - 1;
        if ( (int)v4 <= 0 )
          goto LABEL_687;
      }
      if ( (int)v4 <= 0 )
      {
LABEL_687:
        v24 = 0;
        goto LABEL_305;
      }
      for ( i = pszDest; v82 < v81; ++v82 )
      {
        if ( *v82 == 39 )
        {
          if ( v74 )
          {
            if ( v82 < v81 - 1 && v82[1] == 39 )
            {
              *i = 39;
              ++v82;
              ++i;
            }
            else
            {
              v74 = 0;
            }
          }
          else
          {
            v74 = 1;
          }
        }
        else
        {
          *i++ = *v82;
        }
      }
      v24 = 0;
      *i = 0;
      StringFromArrayInPool = pszDest;
      v4 = i - pszDest;
LABEL_305:
      v20 = 3;
      v25 = v155;
      v6 = 0;
      v23 = v156;
      if ( !*StringFromArrayInPool )
        LODWORD(v4) = 0;
      goto LABEL_31;
    case 0x1Eu:
      v59 = 0;
      if ( !v157 )
        goto LABEL_619;
      if ( v15 )
        v60 = 476;
      else
        v60 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v60, (unsigned int)pszDest, 86LL, 1) )
      {
        v61 = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_619:
        v61 = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 88), 0);
      }
      LODWORD(v4) = *v61;
      StringFromArrayInPool = (wchar_t *)&Class;
      v62 = v61 + 1;
      if ( (int)v4 <= 0 )
        goto LABEL_628;
      v63 = 0x2100000001LL;
      while ( 1 )
      {
        v64 = *v62;
        if ( (unsigned __int16)(*v62 - 72) <= 0x25u )
        {
          if ( _bittest64(&v63, (unsigned __int16)(*v62 - 72)) )
            break;
        }
        if ( v64 == 115 )
          break;
        if ( v64 != 39 )
          goto LABEL_869;
        ++v62;
        LODWORD(v4) = v4 - 1;
        v124 = (_DWORD)v4 == 0;
        if ( (int)v4 > 0 )
        {
          do
          {
            if ( *v62 == 39 )
              break;
            ++v62;
            LODWORD(v4) = v4 - 1;
          }
          while ( (int)v4 > 0 );
          v124 = (_DWORD)v4 == 0;
        }
        if ( !v124 )
        {
LABEL_869:
          ++v62;
          LODWORD(v4) = v4 - 1;
          if ( (int)v4 > 0 )
            continue;
        }
        goto LABEL_628;
      }
      v65 = *v62;
      LODWORD(v4) = v4 - 1;
      v66 = v62 + 1;
      v154[0] = v65;
      if ( (int)v4 <= 0 )
        goto LABEL_628;
      while ( *v66 == v154[0] )
      {
        ++v66;
        LODWORD(v4) = v4 - 1;
        if ( (int)v4 <= 0 )
          goto LABEL_628;
      }
      v67 = v66;
      v68 = 0x82100000001LL;
      while ( (unsigned __int16)(*v66 - 72) > 0x2Bu || !_bittest64(&v68, (unsigned __int16)(*v66 - 72)) )
      {
        if ( *v66 == 39 )
        {
          ++v66;
          LODWORD(v4) = v4 - 1;
          v125 = (_DWORD)v4 == 0;
          if ( (int)v4 > 0 )
          {
            do
            {
              if ( *v66 == 39 )
                break;
              ++v66;
              LODWORD(v4) = v4 - 1;
            }
            while ( (int)v4 > 0 );
            v125 = (_DWORD)v4 == 0;
          }
          if ( v125 )
            break;
        }
        ++v66;
        LODWORD(v4) = v4 - 1;
        if ( (int)v4 <= 0 )
          goto LABEL_628;
      }
      if ( (int)v4 <= 0 )
      {
LABEL_628:
        v24 = 0;
        goto LABEL_255;
      }
      for ( j = pszDest; v67 < v66; ++v67 )
      {
        if ( *v67 == 39 )
        {
          if ( v59 )
          {
            if ( v67 < v66 - 1 && v67[1] == 39 )
            {
              *j = 39;
              ++v67;
              ++j;
            }
            else
            {
              v59 = 0;
            }
          }
          else
          {
            v59 = 1;
          }
        }
        else
        {
          *j++ = *v67;
        }
      }
      v24 = 0;
      *j = 0;
      StringFromArrayInPool = pszDest;
      v4 = j - pszDest;
LABEL_255:
      v25 = v155;
      v6 = 0;
      v23 = v156;
      v20 = 3;
      if ( !*StringFromArrayInPool )
        LODWORD(v4) = 0;
      goto LABEL_31;
    case 0x1Fu:
      v6 = 1;
      if ( !v157 )
        goto LABEL_367;
      if ( v15 )
        v42 = 864;
      else
        v42 = 0;
      if ( (unsigned int)EnsureCalendarId((__int64)a1, v16) == 1 )
        v43 = 1738;
      else
        v43 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v43, v42, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
        goto LABEL_27;
      }
      v18 = v158;
      v17 = v159;
LABEL_367:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 92), 0);
      v23 = v91;
      goto LABEL_28;
    case 0x20u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_777;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1188, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
        goto LABEL_27;
      }
      v18 = v158;
      v17 = v159;
LABEL_777:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 96), 0);
      v23 = v146;
      goto LABEL_28;
    case 0x21u:
      v23 = 10;
      v156 = 10;
      v6 = 2;
      if ( !v157 )
        goto LABEL_706;
      if ( v15 )
        v72 = 864;
      else
        v72 = 0;
      if ( (unsigned int)EnsureCalendarId((__int64)a1, v16) == 1 )
        v73 = 1738;
      else
        v73 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v73, v72, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
        v154[0] = GetIDATE(pszDest);
        if ( v154[0] != 0xFFFF )
          goto LABEL_282;
        v18 = v158;
        v17 = v159;
        v23 = v156;
      }
      else
      {
        v18 = v158;
        v17 = v159;
        v23 = v156;
      }
LABEL_706:
      v130 = *(_DWORD *)(v18 + 92);
      goto LABEL_709;
    case 0x22u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_708;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1188, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
        v154[0] = GetIDATE(pszDest);
        if ( v154[0] != 0xFFFF )
          goto LABEL_28;
        v18 = v158;
        v17 = v159;
      }
      else
      {
        v18 = v158;
        v17 = v159;
      }
LABEL_708:
      v130 = *(_DWORD *)(v18 + 96);
LABEL_709:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, v130, 0);
      IDATE = GetIDATE(StringFromArrayInPool);
      v24 = 0;
      v154[0] = IDATE;
      v88 = IDATE == v132;
      v25 = v155;
      v20 = 3;
      if ( v88 )
        goto LABEL_203;
      goto LABEL_31;
    case 0x23u:
      if ( !v157 )
        goto LABEL_645;
      if ( v15 )
        v70 = 476;
      else
        v70 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v70, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_645:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 88), 0);
      }
      v154[0] = 1;
      v23 = 10;
      v6 = 2;
      if ( StringFromArrayInPool == pszDest )
      {
        LODWORD(v4) = 80;
      }
      else
      {
        LODWORD(v4) = *StringFromArrayInPool++;
        if ( (int)v4 <= 0 )
          goto LABEL_28;
      }
      do
      {
        v71 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_28;
        if ( v71 == 104 )
        {
          v24 = 0;
          goto LABEL_274;
        }
        if ( v71 == 72 )
          break;
        if ( v71 == 39 )
        {
          ++StringFromArrayInPool;
          LODWORD(v4) = v4 - 1;
          v126 = (_DWORD)v4 == 0;
          if ( (int)v4 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v4) = v4 - 1;
            }
            while ( (int)v4 > 0 );
            v126 = (_DWORD)v4 == 0;
          }
          if ( v126 || !*StringFromArrayInPool )
            break;
        }
        ++StringFromArrayInPool;
        LODWORD(v4) = v4 - 1;
      }
      while ( (int)v4 > 0 );
      goto LABEL_28;
    case 0x24u:
      v156 = 10;
      if ( !v157 )
        goto LABEL_714;
      if ( v15 )
        v84 = 864;
      else
        v84 = 0;
      if ( (unsigned int)EnsureCalendarId((__int64)a1, v16) == 1 )
        v85 = 1738;
      else
        v85 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v85, v84, (unsigned int)pszDest, 86LL, 1) )
      {
        v86 = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_714:
        v86 = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 92), 0);
      }
      LODWORD(v4) = *v86;
      v6 = 2;
      v154[0] = 1;
      StringFromArrayInPool = v86 + 1;
      if ( (int)v4 <= 0 )
        goto LABEL_282;
      while ( *StringFromArrayInPool != 121 )
      {
        if ( *StringFromArrayInPool != 39 )
          goto LABEL_870;
        ++StringFromArrayInPool;
        LODWORD(v4) = v4 - 1;
        v133 = (_DWORD)v4 == 0;
        if ( (int)v4 > 0 )
        {
          do
          {
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v4) = v4 - 1;
          }
          while ( (int)v4 > 0 );
          v133 = (_DWORD)v4 == 0;
        }
        if ( !v133 )
        {
LABEL_870:
          ++StringFromArrayInPool;
          LODWORD(v4) = v4 - 1;
          if ( (int)v4 > 0 )
            continue;
        }
LABEL_282:
        v23 = v156;
        goto LABEL_28;
      }
      v24 = 0;
      ++StringFromArrayInPool;
      LODWORD(v4) = v4 - 1;
      v87 = 0;
      if ( (int)v4 <= 0 )
        goto LABEL_721;
      do
      {
        if ( *StringFromArrayInPool != 121 )
          break;
        ++v87;
        ++StringFromArrayInPool;
        LODWORD(v4) = v4 - 1;
      }
      while ( (int)v4 > 0 );
      if ( v87 <= 1 )
LABEL_721:
        v154[0] = 0;
      v23 = v156;
      goto LABEL_29;
    case 0x25u:
      if ( !v157 )
        goto LABEL_658;
      if ( v15 )
        v92 = 476;
      else
        v92 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v92, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_658:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 88), 0);
      }
      v24 = 0;
      v154[0] = 0;
      v23 = 10;
      v6 = 2;
      if ( StringFromArrayInPool == pszDest )
      {
        LODWORD(v4) = 80;
      }
      else
      {
        LODWORD(v4) = *StringFromArrayInPool++;
        if ( (int)v4 <= 0 )
          goto LABEL_29;
      }
      while ( 1 )
      {
        v93 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_29;
        if ( v93 == 104 || v93 == 72 )
          break;
        if ( v93 != 39 )
          goto LABEL_871;
        ++StringFromArrayInPool;
        LODWORD(v4) = v4 - 1;
        v127 = (_DWORD)v4 == 0;
        if ( (int)v4 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v4) = v4 - 1;
          }
          while ( (int)v4 > 0 );
          v127 = (_DWORD)v4 == 0;
        }
        if ( !v127 && *StringFromArrayInPool )
        {
LABEL_871:
          ++StringFromArrayInPool;
          LODWORD(v4) = v4 - 1;
          if ( (int)v4 > 0 )
            continue;
        }
        goto LABEL_29;
      }
      v25 = v155;
      if ( StringFromArrayInPool[1] == *StringFromArrayInPool )
        v154[0] = 1;
      v20 = 3;
      goto LABEL_31;
    case 0x26u:
      v23 = 10;
      v156 = 10;
      if ( !v157 )
        goto LABEL_728;
      v134 = v15 ? 0x360 : 0;
      v135 = EnsureCalendarId((__int64)a1, v16);
      v136 = 0;
      if ( v135 == 1 )
        v136 = 1738;
      v23 = v156;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v136, v134, (unsigned int)pszDest, 86LL, 1) )
      {
        v137 = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_728:
        v137 = (unsigned __int16 *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 92), 0);
      }
      v154[0] = 1;
      LODWORD(v4) = *v137;
      v6 = 2;
      StringFromArrayInPool = v137 + 1;
      v24 = 0;
      if ( (int)v4 <= 0 )
        goto LABEL_29;
      while ( 2 )
      {
        if ( *StringFromArrayInPool != 100 )
        {
          if ( *StringFromArrayInPool == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v4) = v4 - 1;
            v139 = (_DWORD)v4 == 0;
            if ( (int)v4 > 0 )
            {
              do
              {
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v4) = v4 - 1;
              }
              while ( (int)v4 > 0 );
              v139 = (_DWORD)v4 == 0;
            }
            if ( v139 )
              goto LABEL_29;
          }
          ++StringFromArrayInPool;
          LODWORD(v4) = v4 - 1;
LABEL_744:
          if ( (int)v4 <= 0 )
            goto LABEL_29;
          continue;
        }
        break;
      }
      ++StringFromArrayInPool;
      LODWORD(v4) = v4 - 1;
      v138 = 0;
      if ( (int)v4 > 0 )
      {
        do
        {
          if ( *StringFromArrayInPool != 100 )
            break;
          ++v138;
          ++StringFromArrayInPool;
          LODWORD(v4) = v4 - 1;
        }
        while ( (int)v4 > 0 );
        if ( v138 )
        {
          if ( v138 == 1 )
            goto LABEL_29;
          goto LABEL_744;
        }
      }
LABEL_274:
      v154[0] = 0;
LABEL_29:
      v20 = 3;
LABEL_30:
      v25 = v155;
LABEL_31:
      if ( v163 )
      {
        if ( v23 )
        {
LABEL_71:
          if ( v160 < 2 )
          {
            if ( !v160 )
              return 2LL;
            goto LABEL_569;
          }
          if ( v6 != 1 )
          {
            if ( v6 == 2 )
              v40 = v154[0];
            else
              v40 = v155;
            goto LABEL_75;
          }
          if ( (unsigned int)NlsConvertStringToIntegerW(StringFromArrayInPool + 1, v23, 0xFFFFFFFFLL, v165) )
          {
            v40 = v165[0];
LABEL_75:
            *(_DWORD *)a3 = v40;
            return 2LL;
          }
        }
LABEL_863:
        v119 = 1004;
        goto LABEL_864;
      }
      if ( ((v6 - 2) & 0xFFFFFFFD) == 0 )
      {
        if ( v23 != 16 )
        {
          if ( v6 == 2 )
            v25 = v154[0];
          v36 = v25;
          for ( k = 2; v36 >= 10; v36 /= 10 )
            ++k;
          if ( !v160 )
            return (unsigned int)k;
          if ( v160 >= k )
          {
            a3[k - 1] = 0;
            if ( k == 2 )
            {
              result = 2LL;
              *a3 = v25 + 48;
              return result;
            }
            for ( m = k - 2; m >= 0; v25 /= 0xAu )
              a3[m--] = v25 % 0xA + 48;
            return (unsigned int)k;
          }
LABEL_569:
          v119 = 122;
LABEL_864:
          SetLastError_0(v119);
          return 0LL;
        }
        if ( v160 )
        {
          if ( v160 < 5 )
            goto LABEL_569;
          a3[4] = 0;
          v50 = a3 + 3;
          do
          {
            v51 = v154[0] & 0xF;
            if ( v51 >= 0xAu )
              v52 = 87;
            else
              v52 = 48;
            v154[0] >>= 4;
            *v50-- = v52 + v51;
            --v20;
          }
          while ( v20 >= 0 );
        }
        return 5LL;
      }
      if ( v6 )
      {
        LODWORD(v4) = *StringFromArrayInPool++;
      }
      else if ( !(_DWORD)v4 )
      {
LABEL_80:
        LODWORD(v4) = NlsStrLenW(StringFromArrayInPool);
      }
      v26 = v4 + 1;
      if ( !v160 )
        return v26;
      if ( v160 < (int)v26 )
        goto LABEL_569;
      v27 = v24;
      v28 = (int)(v26 - 1);
      v29 = v160;
      if ( (unsigned __int64)(v160 - 1LL) > 0x7FFFFFFE )
        v27 = -2147024809;
      if ( v27 < 0 )
        goto LABEL_47;
      if ( v28 <= 0x7FFFFFFE )
      {
        v27 = v24;
        v30 = v28 - v160;
        v31 = (char *)StringFromArrayInPool - (char *)a3;
        while ( v29 + v30 )
        {
          v32 = *(_WORD *)((char *)a3 + v31);
          if ( !v32 )
            break;
          *a3++ = v32;
          if ( !--v29 )
            goto LABEL_860;
        }
        if ( v29 )
          goto LABEL_47;
LABEL_860:
        --a3;
        v27 = -2147024774;
LABEL_47:
        *a3 = v24;
        if ( v27 >= 0 )
          return v26;
        return 0LL;
      }
      *a3 = v24;
      return 0LL;
    case 0x27u:
      v23 = 10;
      v156 = 10;
      if ( !v157 )
        goto LABEL_762;
      v140 = v15 ? 0x360 : 0;
      v141 = EnsureCalendarId((__int64)a1, v16);
      v142 = 0;
      if ( v141 == 1 )
        v142 = 1738;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v142, v140, (unsigned int)pszDest, 86LL, 1) )
      {
        v154[0] = 1;
        v23 = v156;
        StringFromArrayInPool = pszDest;
        v6 = 2;
      }
      else
      {
        v18 = v158;
        v17 = v159;
        v23 = v156;
LABEL_762:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 92), 0);
        v6 = 2;
        v154[0] = 1;
        if ( StringFromArrayInPool != pszDest )
        {
          LODWORD(v4) = *StringFromArrayInPool++;
          if ( (int)v4 <= 0 )
            goto LABEL_28;
LABEL_752:
          v24 = 0;
          while ( 1 )
          {
            v143 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
              goto LABEL_29;
            if ( v143 == 77 )
            {
              ++StringFromArrayInPool;
              LODWORD(v4) = v4 - 1;
              v144 = 0;
              if ( (int)v4 <= 0 )
                goto LABEL_274;
              do
              {
                if ( *StringFromArrayInPool != 77 )
                  break;
                ++v144;
                ++StringFromArrayInPool;
                LODWORD(v4) = v4 - 1;
              }
              while ( (int)v4 > 0 );
              if ( !v144 )
                goto LABEL_274;
              if ( v144 == 1 )
                goto LABEL_29;
            }
            else
            {
              if ( v143 == 39 )
              {
                ++StringFromArrayInPool;
                LODWORD(v4) = v4 - 1;
                v145 = (_DWORD)v4 == 0;
                if ( (int)v4 > 0 )
                {
                  do
                  {
                    if ( !*StringFromArrayInPool )
                      break;
                    if ( *StringFromArrayInPool == 39 )
                      break;
                    ++StringFromArrayInPool;
                    LODWORD(v4) = v4 - 1;
                  }
                  while ( (int)v4 > 0 );
                  v145 = (_DWORD)v4 == 0;
                }
                if ( v145 || !*StringFromArrayInPool )
                  goto LABEL_29;
              }
              ++StringFromArrayInPool;
              LODWORD(v4) = v4 - 1;
            }
            if ( (int)v4 <= 0 )
              goto LABEL_29;
          }
        }
      }
      LODWORD(v4) = 80;
      goto LABEL_752;
    case 0x28u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_488;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 800, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_488:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 76));
      }
      goto LABEL_27;
    case 0x29u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_368;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 832, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_368:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 80));
      }
      goto LABEL_27;
    case 0x2Au:
    case 0x2Bu:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
    case 0x2Fu:
      v39 = *(unsigned int *)(v18 + 188);
      if ( (_DWORD)v39 )
      {
        v22 = *(unsigned int *)(v17 + 2 * (v39 + 2LL * (int)(v19 - 41)) + 2);
        goto LABEL_25;
      }
      StringFromArrayInPool = (wchar_t *)v17;
      goto LABEL_26;
    case 0x30u:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 188), 0);
      v6 = v47 + 1;
      v23 = v47;
      goto LABEL_28;
    case 0x31u:
    case 0x32u:
    case 0x33u:
    case 0x34u:
    case 0x35u:
    case 0x36u:
      v35 = *(unsigned int *)(v18 + 192);
      if ( (_DWORD)v35 )
      {
        v22 = *(unsigned int *)(v17 + 2 * (v35 + 2LL * (int)(v19 - 48)) + 2);
        goto LABEL_25;
      }
      StringFromArrayInPool = (wchar_t *)v17;
      goto LABEL_26;
    case 0x37u:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 192), 0);
      v6 = v44 + 1;
      v23 = v44;
      goto LABEL_28;
    case 0x38u:
    case 0x39u:
    case 0x3Au:
    case 0x3Bu:
    case 0x3Cu:
    case 0x3Du:
    case 0x3Eu:
    case 0x3Fu:
    case 0x40u:
    case 0x41u:
    case 0x42u:
    case 0x43u:
      v21 = *(_DWORD *)(v18 + 204);
      if ( !v21 || !v162 )
        v21 = *(_DWORD *)(v18 + 196);
      if ( v21 )
      {
        v22 = *(unsigned int *)(v17 + 2 * (v21 + 2LL * (int)(v19 - 56)) + 2);
        goto LABEL_25;
      }
      StringFromArrayInPool = (wchar_t *)v17;
      goto LABEL_26;
    case 0x44u:
    case 0x45u:
    case 0x46u:
    case 0x47u:
    case 0x48u:
    case 0x49u:
    case 0x4Au:
    case 0x4Bu:
    case 0x4Cu:
    case 0x4Du:
    case 0x4Eu:
    case 0x4Fu:
      v34 = *(_DWORD *)(v18 + 208);
      if ( !v34 || !v162 )
        v34 = *(_DWORD *)(v18 + 200);
      if ( v34 )
      {
        v22 = *(unsigned int *)(v17 + 2 * (v34 + 2LL * (int)(v19 - 68)) + 2);
        goto LABEL_25;
      }
      StringFromArrayInPool = (wchar_t *)v17;
      goto LABEL_26;
    case 0x50u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_453;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 452, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_453:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 68));
      }
      goto LABEL_27;
    case 0x51u:
      v6 = 1;
      if ( !v157 || !v15 )
        goto LABEL_450;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 464, (unsigned int)pszDest, 86LL, 0) )
      {
        StringFromArrayInPool = pszDest;
      }
      else
      {
        v18 = v158;
        v17 = v159;
LABEL_450:
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 72));
      }
      goto LABEL_27;
    case 0x52u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_593;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v154) || (v55 = v154[0], v154[0] >= 0x10u) )
      {
        v18 = v158;
LABEL_593:
        v55 = *(_WORD *)(v18 + 20);
      }
      if ( v55 )
      {
        switch ( v55 )
        {
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            break;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_596;
          case 3:
          case 11:
            goto LABEL_595;
          default:
            goto LABEL_209;
        }
      }
LABEL_215:
      v20 = 3;
      v24 = 0;
      v154[0] = 3;
      goto LABEL_30;
    case 0x53u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_598;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v154) || (v56 = v154[0], v154[0] >= 0x10u) )
      {
        v18 = v158;
LABEL_598:
        v56 = *(_WORD *)(v18 + 20);
      }
      if ( v56 )
      {
        switch ( v56 )
        {
          case 1:
          case 6:
          case 9:
          case 13:
            goto LABEL_215;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_596:
            v154[0] = 4;
            goto LABEL_28;
          case 3:
          case 11:
LABEL_595:
            v154[0] = 2;
            goto LABEL_28;
          case 4:
          case 14:
          case 15:
            goto LABEL_221;
          default:
            goto LABEL_209;
        }
      }
      goto LABEL_221;
    case 0x54u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_601;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1366LL, v154) || (v57 = v154[0], v154[0] >= 4u) )
      {
        v18 = v158;
LABEL_601:
        v57 = *(_WORD *)(v18 + 18);
      }
      v25 = v155;
      v20 = 3;
      v24 = 0;
      if ( ((v57 - 1) & 0xFFFD) != 0 )
        goto LABEL_227;
      goto LABEL_203;
    case 0x55u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_603;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1366LL, v154) || (v58 = v154[0], v154[0] >= 4u) )
      {
        v18 = v158;
LABEL_603:
        v58 = *(_WORD *)(v18 + 18);
      }
      v25 = v155;
      v20 = 3;
      v24 = 0;
      if ( v58 < 2u )
        goto LABEL_203;
      v154[0] = 1;
      goto LABEL_31;
    case 0x56u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_605;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v154) || (v54 = v154[0], v154[0] >= 0x10u) )
      {
        v18 = v158;
LABEL_605:
        v54 = *(_WORD *)(v18 + 20);
      }
      if ( v54 < 4u || v54 > 8u && v54 != 10 && v54 != 13 && v54 != 15 )
        goto LABEL_209;
LABEL_221:
      v24 = 0;
      v154[0] = 0;
      goto LABEL_29;
    case 0x57u:
      v23 = 10;
      v6 = 2;
      if ( !v157 || !v15 )
        goto LABEL_612;
      if ( !(unsigned int)GetUserOverrideWord((__int64)a1, 0LL, 1368LL, v154) || (v53 = v154[0], v154[0] >= 0x10u) )
      {
        v18 = v158;
LABEL_612:
        v53 = *(_WORD *)(v18 + 20);
      }
      v25 = v155;
      v24 = 0;
      v20 = 3;
      if ( v53 < 8u )
        goto LABEL_203;
LABEL_227:
      v154[0] = 1;
      goto LABEL_31;
    case 0x58u:
      if ( v163 )
        goto LABEL_863;
      if ( !v11 )
        return 16LL;
      if ( v11 < 16 )
        goto LABEL_569;
      v89 = *(unsigned int *)(v18 + 172);
      if ( (_DWORD)v89 )
        v90 = (const void *)(v17 + 2 + 2 * v89);
      else
        v90 = (const void *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 40LL)
                           + 2LL
                           + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 32LL) + 172LL));
      memmove(a3, v90, 0x20uLL);
      return 16LL;
    case 0x59u:
      if ( (a1[17] & 0x20000) != 0 )
        goto LABEL_524;
      v22 = *(unsigned int *)(v18 + 132);
      goto LABEL_25;
    case 0x5Au:
      if ( (a1[17] & 0x40000) == 0 )
      {
        StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 156));
        goto LABEL_26;
      }
      GetRegionName(*((_QWORD *)a1 + 1), pszDest, v9);
      goto LABEL_509;
    case 0x5Bu:
      v23 = 10;
      v6 = 4;
      if ( (a1[17] & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v9) )
      {
        v118 = (unsigned int *)GetGeoInfoFromRegionName(pszDest);
        v24 = 0;
        v20 = 3;
        if ( v118 )
        {
          v25 = *v118;
          v155 = *v118;
        }
        else
        {
          v25 = 39070;
          v155 = 39070;
        }
      }
      else
      {
        v20 = 3;
        v24 = 0;
        if ( a1[16] >= 5 )
          v25 = *(_DWORD *)(v161 + 308);
        else
          v25 = *(unsigned __int16 *)(v161 + 118);
        v155 = v25;
      }
      goto LABEL_31;
    case 0x5Cu:
      StringFromArrayInPool = (wchar_t *)*((_QWORD *)a1 + 3);
      v24 = 0;
      v23 = 0;
      goto LABEL_29;
    case 0x5Du:
      v6 = 1;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 104), 0);
      v23 = v122;
      goto LABEL_28;
    case 0x5Eu:
      v22 = *(unsigned int *)(v18 + 296);
      goto LABEL_25;
    case 0x60u:
    case 0x61u:
    case 0x62u:
    case 0x63u:
    case 0x64u:
    case 0x65u:
    case 0x66u:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 284), (v19 - 95) % 7);
      goto LABEL_26;
    case 0x67u:
      if ( (a1[17] & 0x20000) != 0 )
      {
LABEL_524:
        GetLanguageName(*((_QWORD *)a1 + 1), pszDest, v9);
        goto LABEL_509;
      }
      v22 = *(unsigned int *)(v18 + 176);
      goto LABEL_25;
    case 0x69u:
      v22 = *(unsigned int *)(v18 + 248);
      goto LABEL_25;
    case 0x6Au:
      v22 = *(unsigned int *)(v18 + 252);
      goto LABEL_25;
    case 0x6Bu:
      v22 = *(unsigned int *)(v18 + 256);
      goto LABEL_25;
    case 0x6Cu:
      if ( (a1[17] & 0x10000) == 0 )
        goto LABEL_529;
      if ( (unsigned int)GetScriptName(*((_QWORD *)a1 + 1), pszDest, v9) )
      {
        v167 = 59;
        goto LABEL_509;
      }
      v18 = v158;
      v17 = v159;
LABEL_529:
      v22 = *(unsigned int *)(v18 + 300);
LABEL_25:
      StringFromArrayInPool = (wchar_t *)(v17 + 2 * v22);
      goto LABEL_26;
    case 0x6Du:
      StringFromArrayInPool = (wchar_t *)*((_QWORD *)a1 + 2);
      v23 = 0;
      goto LABEL_28;
    case 0x6Eu:
      v22 = *(unsigned int *)(v18 + 276);
      goto LABEL_25;
    case 0x6Fu:
      if ( !word_1801C2450 )
        word_1801C2450 = GetSystemDefaultUILanguage();
      if ( (a1[17] & 0x10000) != 0 )
      {
LABEL_507:
        GetConstructedLanguageName(pszDest);
        goto LABEL_509;
      }
      v111 = *((_WORD *)a1 + 36);
      if ( v111 != 4096 )
      {
        LODWORD(v4) = GetStringTableEntry(v111, pszDest, 80LL, 1LL);
        if ( (_DWORD)v4 )
          goto LABEL_510;
      }
      v88 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
      v112 = *((_QWORD *)a1 + 4);
      if ( v88 )
        v113 = *(unsigned int *)(v112 + 136);
      else
        v113 = *(unsigned int *)(v112 + 140);
LABEL_513:
      v6 = 1;
      StringFromArrayInPool = (wchar_t *)(*((_QWORD *)a1 + 5) + 2 * v113);
      goto LABEL_282;
    case 0x70u:
      v6 = 2;
      v23 = 10;
      if ( (a1[17] & 0x10000) != 0 )
      {
        v154[0] = DeriveReadingLayout(*((_QWORD *)a1 + 1), v16, v9);
        goto LABEL_28;
      }
      if ( a1[16] >= 3 && *(_WORD *)(v18 + 226) <= 3u )
      {
        v154[0] = *(_WORD *)(v18 + 226);
        goto LABEL_28;
      }
      v25 = v155;
      v20 = 3;
      v24 = 0;
      if ( *(__int16 *)(v18 + 226) >= 0 )
LABEL_203:
        v154[0] = 0;
      else
        v154[0] = 1;
      goto LABEL_31;
    case 0x71u:
      v24 = 0;
      v88 = (a1[17] & 0x10) == 0;
      goto LABEL_329;
    case 0x72u:
      if ( (a1[17] & 0x10000) != 0 )
        goto LABEL_517;
      v22 = *(unsigned int *)(v18 + 236);
      goto LABEL_25;
    case 0x73u:
      if ( (a1[17] & 0x10000) != 0 )
      {
LABEL_517:
        GetConstructedLocaleName(pszDest);
        goto LABEL_509;
      }
      v6 = 1;
      v23 = 0;
      StringFromArrayInPool = (wchar_t *)(v164 + 2LL * *(unsigned int *)(v161 + 240));
      goto LABEL_28;
    case 0x74u:
      v6 = 2;
      v154[0] = *(_WORD *)(v18 + 220);
      v23 = 10;
      goto LABEL_28;
    case 0x75u:
      v6 = 2;
      v154[0] = *(_WORD *)(v18 + 222);
      v23 = 10;
      goto LABEL_28;
    case 0x76u:
      v22 = *(unsigned int *)(v18 + 244);
      goto LABEL_25;
    case 0x77u:
      StringFromArrayInPool = (wchar_t *)&unk_1800D08A8;
      goto LABEL_371;
    case 0x78u:
      v6 = 1;
      if ( a1[16] < 6 )
      {
        StringFromArrayInPool = (wchar_t *)(v17 + 2LL * *(unsigned int *)(v18 + 260));
        goto LABEL_27;
      }
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 320), 0);
      v23 = v147;
      goto LABEL_28;
    case 0x79u:
      v6 = 1;
      if ( !v157 )
        goto LABEL_616;
      if ( v15 )
        v107 = 638;
      else
        v107 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1414, v107, (unsigned int)pszDest, 86LL, 1) )
      {
        StringFromArrayInPool = pszDest;
        goto LABEL_27;
      }
      v18 = v158;
      v17 = v159;
LABEL_616:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v17, *(_DWORD *)(v18 + 280), 0);
      v23 = v123;
      goto LABEL_28;
    case 0x7Au:
      v25 = v155;
      v20 = 3;
      if ( a1[16] >= 3 )
      {
        v48 = *(unsigned int *)(v18 + 4);
        goto LABEL_153;
      }
      v24 = 0;
      StringFromArrayInPool = L"dflt";
      v23 = 0;
      goto LABEL_31;
    case 0x7Bu:
      v24 = 0;
      v23 = 0;
      StringFromArrayInPool = *(wchar_t **)(*((_QWORD *)a1 + 12) + 24LL);
      goto LABEL_29;
    case 0x7Cu:
      v20 = 3;
      v25 = v155;
      if ( a1[16] < 4 )
      {
        v24 = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
        v23 = 0;
        goto LABEL_31;
      }
      v48 = *(unsigned int *)(v18 + 304);
      goto LABEL_153;
    case 0x7Du:
      v24 = 0;
      v88 = (a1[17] & 0x10000) == 0;
LABEL_329:
      v154[0] = !v88;
      v6 = 2;
      v23 = 10;
      goto LABEL_29;
    case 0x7Eu:
      v20 = 3;
      v25 = v155;
      if ( a1[16] >= 6 )
      {
        v48 = *(unsigned int *)(v18 + 312);
        goto LABEL_153;
      }
      v24 = 0;
      StringFromArrayInPool = L"a";
      v23 = 0;
      goto LABEL_31;
    case 0x7Fu:
      v20 = 3;
      v25 = v155;
      if ( a1[16] < 6 )
      {
        v24 = 0;
        StringFromArrayInPool = L"p";
        v23 = 0;
      }
      else
      {
        v48 = *(unsigned int *)(v18 + 316);
LABEL_153:
        StringFromArrayInPool = (wchar_t *)(v17 + 2 * v48);
        v6 = 1;
        v24 = 0;
        v23 = 0;
      }
      goto LABEL_31;
    default:
      goto LABEL_863;
  }
}
