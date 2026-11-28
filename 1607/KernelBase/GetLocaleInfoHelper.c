/*
 * XREFs of GetLocaleInfoHelper @ 0x18003A5E0
 * Callers:
 *     GetLocaleInfoA @ 0x18003A290 (GetLocaleInfoA.c)
 *     GetLocaleInfoEx @ 0x18003A3E0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x18003A4D0 (GetLocaleInfoW.c)
 *     EnsureCalendarId @ 0x180064050 (EnsureCalendarId.c)
 *     NlsSetSingleOverride @ 0x1800A4344 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800A4DBC (SetLocaleInfoHelper.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetUserDefaultUILanguage @ 0x180017910 (GetUserDefaultUILanguage.c)
 *     NlsConvertStringToIntegerW @ 0x1800200A4 (NlsConvertStringToIntegerW.c)
 *     NlsCheckStaleCache @ 0x180026B10 (NlsCheckStaleCache.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D9F0 (GetUserOverrideWord.c)
 *     GetNlsTebCache @ 0x18003DB9C (GetNlsTebCache.c)
 *     GetStringFromArrayInPool @ 0x18003DE54 (GetStringFromArrayInPool.c)
 *     UpdateNlsInfoCache @ 0x18003DE78 (UpdateNlsInfoCache.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18003FD98 (NlsInitIsInteractiveUserProcess.c)
 *     GetStringTableEntry @ 0x180041060 (GetStringTableEntry.c)
 *     GetRegionName @ 0x180042634 (GetRegionName.c)
 *     EnsureCalendarId @ 0x180064050 (EnsureCalendarId.c)
 *     GetIDATE @ 0x180064754 (GetIDATE.c)
 *     GetSystemDefaultUILanguage @ 0x18006E5D0 (GetSystemDefaultUILanguage.c)
 *     GetFallbackDisplayName @ 0x180077D60 (GetFallbackDisplayName.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     GetLocaleInfoNativeDigits @ 0x1800A31F0 (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800A3828 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800A3918 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800A39FC (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800A3AB8 (GetConstructedRegionName.c)
 *     GetLanguageName @ 0x1800A3D00 (GetLanguageName.c)
 *     GetScriptName @ 0x1800A3F34 (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800AD70C (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(unsigned int *a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v4; // r10d
  struct _TEB *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  wchar_t *StringFromArrayInPool; // rdi
  __int64 IsImpersonating; // rdx
  int v11; // r14d
  HANDLE *NlsTebCache; // r15
  int v13; // edx
  int IsInteractiveUserProcess; // eax
  _BOOL8 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r13
  __int64 v18; // r15
  BOOL v19; // ecx
  wchar_t *v20; // r12
  BOOL v21; // r11d
  __int64 v22; // r8
  int v23; // r12d
  __int16 v24; // ax
  unsigned int v25; // esi
  bool v26; // zf
  __int64 v27; // rax
  unsigned __int16 v28; // cx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int16 v32; // cx
  unsigned int v33; // r11d
  int v34; // r8d
  __int64 GeoInfoFromRegionName; // rax
  __int16 v36; // ax
  __int64 result; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned int *v42; // rax
  bool v43; // cf
  __int64 v44; // rax
  int v45; // r10d
  wchar_t *v46; // r11
  DWORD v47; // ecx
  int v48; // r8d
  wchar_t v49; // dx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // edx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // r10d
  wchar_t *v57; // r11
  int v58; // r8d
  wchar_t v59; // dx
  __int64 v60; // rcx
  __int64 v61; // rax
  int v62; // edx
  __int16 v63; // cx
  __int16 v64; // cx
  __int16 v65; // cx
  unsigned __int16 v66; // cx
  unsigned __int16 v67; // cx
  unsigned int v68; // eax
  int v69; // ecx
  unsigned __int16 v70; // cx
  __int64 v71; // r9
  int v72; // r8d
  wchar_t *v73; // rcx
  _WORD *v74; // rcx
  __int64 v75; // r8
  __int16 v76; // dx
  bool v77; // zf
  __int16 v78; // ax
  wchar_t *v79; // rcx
  wchar_t *v80; // rdx
  __int64 v81; // r9
  bool v82; // zf
  wchar_t *j; // rbx
  wchar_t v84; // ax
  bool v85; // zf
  wchar_t v86; // ax
  bool v87; // zf
  int v88; // edi
  int v89; // eax
  int v90; // ecx
  int v91; // r8d
  int v92; // ebx
  int v93; // eax
  int v94; // ecx
  wchar_t *v95; // rcx
  _WORD *v96; // rcx
  __int64 v97; // r9
  bool v98; // zf
  __int16 v99; // ax
  wchar_t *v100; // rcx
  wchar_t *v101; // rdx
  bool v102; // zf
  wchar_t *i; // rbx
  int v104; // edi
  int v105; // eax
  int v106; // ecx
  __int64 v107; // rdx
  __int16 IDATE; // ax
  int v109; // ebx
  int v110; // eax
  int v111; // ecx
  wchar_t *v112; // rdi
  bool v113; // zf
  int v114; // eax
  int v115; // ebx
  int v116; // eax
  int v117; // ecx
  wchar_t *v118; // rdi
  int v119; // eax
  bool v120; // zf
  int v121; // ebx
  int v122; // eax
  int v123; // ecx
  wchar_t v124; // ax
  int v125; // eax
  bool v126; // zf
  int v127; // r8d
  __int64 v128; // rdx
  int v129; // eax
  __int64 v130; // rcx
  __int64 v131; // rax
  int v132; // r8d
  int v133; // r8d
  unsigned int v134; // edx
  unsigned int v135; // edx
  __int64 v136; // rax
  wchar_t *v137; // rdx
  int v138; // r8d
  unsigned __int16 v139; // cx
  __int64 v140; // r9
  int v141; // r8d
  __int64 v142; // r9
  wchar_t v143; // cx
  bool v144; // zf
  int v145; // r8d
  __int64 v146; // rcx
  wchar_t v147; // ax
  __int64 v148; // rdx
  int v149; // r8d
  unsigned int v150; // eax
  __int64 v151; // rcx
  unsigned int v152; // ebx
  unsigned __int64 v153; // rdx
  int v154; // r8d
  _WORD *v155; // r9
  unsigned __int64 v156; // rdx
  signed __int64 v157; // rdi
  __int16 v158; // ax
  char *v159; // rax
  char *v160; // rdx
  unsigned __int16 v161; // cx
  __int16 v162; // ax
  int v163; // ecx
  unsigned int k; // r9d
  _WORD *v165; // rbx
  __int64 m; // r10
  _WORD v167[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v168; // [rsp+34h] [rbp-CCh]
  int v169; // [rsp+38h] [rbp-C8h]
  unsigned int v170; // [rsp+3Ch] [rbp-C4h]
  BOOL v171; // [rsp+40h] [rbp-C0h]
  int v172; // [rsp+44h] [rbp-BCh]
  void *v173; // [rsp+48h] [rbp-B8h]
  __int64 v174; // [rsp+50h] [rbp-B0h]
  unsigned int v175; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v176; // [rsp+60h] [rbp-A0h]
  wchar_t pszDest[4]; // [rsp+70h] [rbp-90h] BYREF
  int v178; // [rsp+78h] [rbp-88h]

  v4 = *a1;
  v173 = a3;
  v6 = NtCurrentTeb();
  v7 = a2;
  v170 = a2;
  v172 = a4;
  LODWORD(v8) = 0;
  StringFromArrayInPool = 0LL;
  v169 = 0;
  IsImpersonating = v6->IsImpersonating;
  v167[0] = 0;
  v11 = 0;
  v168 = 0;
  NlsTebCache = 0LL;
  v171 = v4;
  if ( (_DWORD)IsImpersonating )
  {
    v13 = IsImpersonating - 1;
    if ( v13 )
    {
      if ( v13 != 1 )
        goto LABEL_15;
      NlsTebCache = (HANDLE *)GetNlsTebCache(0LL);
    }
    else
    {
      NlsTebCache = (HANDLE *)GetNlsTebCache(1LL);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v6, IsImpersonating, v7);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1801F32F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1801F32FA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_1801F32FA )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v4 = v171;
  LODWORD(v7) = v170;
LABEL_15:
  v15 = a1 == NlsTebCache[2];
  v170 = BYTE2(v7);
  if ( BYTE2(v7) )
    LODWORD(v7) = v7 & 0xFF00FFFF;
  v16 = *((_QWORD *)a1 + 7);
  v17 = *((_QWORD *)a1 + 6);
  v18 = *((_QWORD *)a1 + 4);
  v19 = (int)v7 >= 0;
  v20 = (wchar_t *)*((_QWORD *)a1 + 5);
  v176 = v16;
  v174 = v17;
  v171 = (v7 & 0x20000000) != 0;
  v21 = (v7 & 0x10000000) != 0;
  v22 = v7 & 0xFFFFFFF;
  pszDest[0] = 0;
  if ( (unsigned int)v22 > 0x1001 )
  {
    switch ( (int)v22 )
    {
      case 4098:
        if ( (a1[17] & 0x10000) != 0 )
        {
          GetConstructedRegionName(pszDest);
          StringFromArrayInPool = pszDest;
          v23 = 0;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 144));
        }
        v25 = 2;
        goto LABEL_85;
      case 4099:
        v140 = 1LL;
        v11 = 1;
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v15 ? 0x1DC : 0, (unsigned int)pszDest, 86LL, 1) )
        {
          goto LABEL_34;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 88), 0LL, v140);
        v25 = v141 + 2;
        v23 = 0;
        goto LABEL_85;
      case 4100:
        v25 = 2;
        v167[0] = *(_WORD *)(v18 + 110);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 4101:
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v15 ? 0x1DC : 0, (unsigned int)pszDest, 86LL, 1) )
        {
          StringFromArrayInPool = pszDest;
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 88), 0LL, v16);
        }
        v25 = 2;
        v167[0] = 0;
        v11 = 2;
        v23 = 10;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v8) = 80;
        }
        else
        {
          LODWORD(v8) = *StringFromArrayInPool++;
          if ( (int)v8 <= 0 )
            goto LABEL_85;
        }
        v142 = 0x82100000001LL;
        break;
      case 4102:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1026, (unsigned int)pszDest, 86LL, 1) )
          goto LABEL_34;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 100), 0LL, v16);
        v25 = v145 + 2;
        v23 = 0;
        goto LABEL_85;
      case 4103:
        v11 = 1;
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 164));
        v25 = 2;
        goto LABEL_85;
      case 4104:
        v11 = 1;
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 168));
        v25 = 2;
        goto LABEL_85;
      case 4105:
        v169 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, v167)
          || (unsigned __int16)(v167[0] - 1) > 0x17u
          || v167[0] == 0xFFFF
          || (unsigned __int16)(v167[0] - 13) <= 8u
          || v167[0] == 24 )
        {
          v167[0] = v20[*(_DWORD *)(v18 + 124) + 1];
        }
LABEL_667:
        v23 = v169;
        goto LABEL_84;
      case 4106:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, v167)
          || (unsigned __int16)(v167[0] - 1) > 0x75u )
        {
          goto LABEL_616;
        }
        if ( v167[0] != 0xFFFF )
          goto LABEL_84;
        v17 = v174;
LABEL_616:
        v36 = *(_WORD *)(v17 + 120);
        goto LABEL_83;
      case 4107:
        v146 = *(unsigned int *)(v18 + 124);
        v169 = 10;
        v25 = 2;
        v11 = 2;
        if ( v20[v146] > 1u )
        {
          v147 = v20[(unsigned int)(v146 + 2)];
          v23 = v169;
          v167[0] = v147;
        }
        else
        {
          v23 = v169;
          v167[0] = 0;
        }
        goto LABEL_85;
      case 4108:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, v167) && v167[0] <= 6u )
          goto LABEL_84;
        v34 = 3;
        v33 = v168;
        v167[0] = *(_WORD *)(v18 + 26) - 1;
        v25 = 2;
        if ( v167[0] == 0xFFFF )
          v167[0] = 6;
        goto LABEL_87;
      case 4109:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1374LL, v167) && v167[0] <= 2u )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 28);
        goto LABEL_83;
      case 4110:
        v148 = *(unsigned int *)(v18 + 204);
        if ( !(_DWORD)v148 || !v21 )
          v148 = *(unsigned int *)(v18 + 196);
        goto LABEL_685;
      case 4111:
        v148 = *(unsigned int *)(v18 + 208);
        if ( !(_DWORD)v148 || !v21 )
          v148 = *(unsigned int *)(v18 + 200);
LABEL_685:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, v148, 12LL, v16);
        v11 = v149 - 11;
        v23 = 0;
        v25 = v149 - 10;
        goto LABEL_85;
      case 4112:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v167) && v167[0] <= 4u )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 14);
        goto LABEL_83;
      case 4113:
        v25 = 2;
        v167[0] = *(_WORD *)(v18 + 114);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 4114:
        v25 = 2;
        v167[0] = *(_WORD *)(v18 + 116);
        v23 = 10;
        v11 = 2;
        if ( v167[0] != 37 )
          goto LABEL_85;
        if ( v171 )
          goto LABEL_89;
        StringFromArrayInPool = L"037";
        LODWORD(v8) = NlsStrLenW(L"037");
        goto LABEL_701;
      case 4115:
        v139 = *((_WORD *)a1 + 36);
        if ( v139 != 4096
          && (LODWORD(v8) = GetStringTableEntry(v139, pszDest, 85LL, (HIWORD(v4) & 0xF) + 7), (_DWORD)v8)
          || (LODWORD(v8) = GetStringTableEntry(0LL, pszDest, 85LL, 7LL), (_DWORD)v8) )
        {
LABEL_101:
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v47 = 87;
        goto LABEL_739;
      case 4116:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1362LL, v167) && v167[0] <= 2u )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 34);
LABEL_83:
        v167[0] = v36;
LABEL_84:
        v25 = 2;
        goto LABEL_85;
      default:
        goto LABEL_738;
    }
    while ( 1 )
    {
      v143 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
        break;
      if ( v143 == 116 )
      {
        v167[0] = 1;
        break;
      }
      if ( (unsigned __int16)(v143 - 72) > 0x2Bu || !_bittest64(&v142, (unsigned __int16)(v143 - 72)) )
      {
        if ( v143 != 39 )
          goto LABEL_652;
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
        v144 = (_DWORD)v8 == 0;
        if ( (int)v8 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
          }
          while ( (int)v8 > 0 );
          v144 = (_DWORD)v8 == 0;
        }
        if ( !v144 && *StringFromArrayInPool )
        {
LABEL_652:
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          if ( (int)v8 > 0 )
            continue;
        }
      }
      break;
    }
  }
  else if ( (_DWORD)v22 == 4097 )
  {
    if ( (a1[17] & 0x10000) != 0 )
    {
LABEL_33:
      GetConstructedLanguageName(pszDest);
LABEL_34:
      StringFromArrayInPool = pszDest;
LABEL_35:
      v23 = 0;
      v25 = 2;
    }
    else
    {
      v131 = *(unsigned int *)(v18 + 136);
LABEL_543:
      v11 = 1;
      StringFromArrayInPool = &v20[v131];
      v23 = 0;
      v25 = 2;
    }
  }
  else
  {
    switch ( (int)v22 )
    {
      case 1:
        v23 = 16;
        v167[0] = **((_WORD **)a1 + 12);
        if ( ((v167[0] - 3072) & 0xFBFF) == 0 )
        {
          v24 = 4096;
          if ( v15 )
            v24 = 3072;
          v167[0] = v24;
        }
        v25 = 2;
        v11 = 2;
        goto LABEL_85;
      case 2:
        if ( !word_1801F34A0 )
          word_1801F34A0 = GetSystemDefaultUILanguage();
        if ( (a1[17] & 0x10000) != 0 )
          goto LABEL_46;
        v32 = *((_WORD *)a1 + 36);
        if ( v32 == 4096 || (LODWORD(v8) = GetStringTableEntry(v32, pszDest, 80LL, 0LL), !(_DWORD)v8) )
        {
          v23 = v169;
          v11 = 1;
          StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(a1, v15, v22, v16);
          v25 = 2;
        }
        else
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 3:
        v33 = v168;
        v26 = (a1[17] & 0x20000) == 0;
        v34 = 3;
        v25 = 2;
        if ( v26 )
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 128)];
        }
        else
        {
          StringFromArrayInPool = L"ZZZ";
        }
        v23 = 0;
        goto LABEL_87;
      case 4:
        if ( (a1[17] & 0x10000) != 0 )
          goto LABEL_33;
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 140)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 5:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, v167) && v167[0] <= 0x3E7u )
          goto LABEL_84;
        if ( (a1[17] & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v22, v16) )
        {
          GeoInfoFromRegionName = GetGeoInfoFromRegionName(pszDest);
          if ( !GeoInfoFromRegionName || (v36 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
LABEL_82:
            v36 = 1;
        }
        else
        {
          v36 = *(_WORD *)(v17 + 30);
        }
        goto LABEL_83;
      case 6:
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 172, (unsigned int)pszDest, 86LL, 1) )
        {
          v11 = 1;
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        if ( (a1[17] & 0x10000) != 0 )
        {
LABEL_98:
          GetConstructedRegionName(pszDest);
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        if ( *((_WORD *)a1 + 36) != 4096 )
        {
          LODWORD(v8) = GetStringTableEntry(*(unsigned __int16 *)(*((_QWORD *)a1 + 12) + 72LL), pszDest, 80LL, 2LL);
          if ( (_DWORD)v8 )
            goto LABEL_101;
        }
        v26 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
        v38 = *((_QWORD *)a1 + 6);
        if ( v26 )
          v39 = *(unsigned int *)(v38 + 144);
        else
          v39 = *(unsigned int *)(v38 + 148);
        v11 = 1;
        v40 = *((_QWORD *)a1 + 5);
        v25 = 2;
        v23 = v169;
        StringFromArrayInPool = (wchar_t *)(v40 + 2 * v39);
        goto LABEL_85;
      case 7:
      case 104:
        if ( (a1[17] & 0x40000) != 0 )
        {
          v41 = GetGeoInfoFromRegionName(pszDest);
          StringFromArrayInPool = (wchar_t *)(v41 + 68);
          if ( v41 )
            goto LABEL_35;
          StringFromArrayInPool = L"ZZZ";
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 180));
          v25 = 2;
        }
        goto LABEL_85;
      case 8:
        if ( (a1[17] & 0x10000) != 0 )
          goto LABEL_98;
        v11 = 1;
        v23 = 0;
        StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 148));
        v25 = 2;
        goto LABEL_85;
      case 9:
        v25 = 2;
        v167[0] = *(_WORD *)(v18 + 108);
        v11 = 2;
        v23 = 16;
        goto LABEL_85;
      case 10:
        v25 = 2;
        v167[0] = *(_WORD *)(v17 + 30);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 11:
        v25 = 2;
        v167[0] = *(_WORD *)(v18 + 112);
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 12:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 334, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 44)];
          v23 = 0;
        }
        goto LABEL_85;
      case 13:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, v167) && v167[0] <= 1u )
        {
          v33 = v168;
          v34 = 3;
          v25 = 2;
          goto LABEL_87;
        }
        v36 = *(_WORD *)(v17 + 32);
        goto LABEL_83;
      case 14:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 344, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 48)];
          v23 = 0;
        }
        goto LABEL_85;
      case 15:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 354, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 52)];
          v23 = 0;
        }
        goto LABEL_85;
      case 16:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 364, (unsigned int)pszDest, 86LL, 1) )
        {
          v23 = v169;
          StringFromArrayInPool = pszDest;
          v25 = 2;
          goto LABEL_85;
        }
        v44 = *(unsigned int *)(v18 + 36);
        v45 = v20[v44];
        v46 = &v20[v44];
        if ( (unsigned int)v45 >= 0x24 )
          goto LABEL_154;
        if ( !v20[v44] )
          goto LABEL_161;
        v48 = 0;
        while ( 1 )
        {
          v49 = v46[(int)v8 + 1];
          if ( !v49 )
            break;
          v50 = v48 + 1;
          LODWORD(v8) = v8 + 1;
          v51 = v48;
          v48 += 2;
          pszDest[v50] = v49 + 48;
          pszDest[v51] = 59;
          if ( (int)v8 >= v45 )
            goto LABEL_161;
        }
        v45 = -1;
LABEL_161:
        if ( (_DWORD)v8 == v45 )
        {
          v52 = 2 * v8;
          LODWORD(v8) = v8 + 1;
          pszDest[v52 + 1] = 48;
          pszDest[v52] = 59;
        }
        v23 = v169;
        StringFromArrayInPool = pszDest;
        v25 = 2;
        pszDest[0] = 2 * v8 - 1;
        goto LABEL_85;
      case 17:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v167) && v167[0] < 0xAu )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 12);
        goto LABEL_83;
      case 18:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v167) && v167[0] < 2u )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 22);
        goto LABEL_83;
      case 19:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 386, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v18, v20, pszDest, v16);
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 20:
        v11 = 1;
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1900, v15 ? 0x560 : 0, (unsigned int)pszDest, 86LL, 0) )
        {
          goto LABEL_34;
        }
        if ( (a1[17] & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v22, v16) )
          {
            v53 = GetGeoInfoFromRegionName(pszDest);
            if ( v53 )
            {
              v11 = 0;
              StringFromArrayInPool = (wchar_t *)(v53 + 88);
              if ( v53 != -88 )
                goto LABEL_35;
            }
          }
        }
        v23 = 0;
        v25 = 2;
        StringFromArrayInPool = (wchar_t *)(v176 + 2LL * *(unsigned int *)(v17 + 56));
        goto LABEL_85;
      case 21:
        v11 = 1;
        if ( v19 && (unsigned int)GetUserOverrideString((_DWORD)a1, 1404, 0, (unsigned int)pszDest, 86LL, 1) )
          goto LABEL_34;
        if ( (a1[17] & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v22, v16) )
          {
            v54 = GetGeoInfoFromRegionName(pszDest);
            if ( v54 )
            {
              StringFromArrayInPool = (wchar_t *)(v54 + 80);
              v11 = 0;
              if ( v54 != -80 )
                goto LABEL_35;
            }
          }
        }
        v23 = 0;
        v25 = 2;
        StringFromArrayInPool = (wchar_t *)(v176 + 2LL * *(unsigned int *)(v17 + 160));
        goto LABEL_85;
      case 22:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 410, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 60)];
          v23 = 0;
        }
        goto LABEL_85;
      case 23:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 420, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 64)];
          v23 = 0;
        }
        goto LABEL_85;
      case 24:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 430, (unsigned int)pszDest, 86LL, 1) )
          goto LABEL_34;
        v55 = *(unsigned int *)(v18 + 40);
        v56 = v20[v55];
        v57 = &v20[v55];
        if ( (unsigned int)v56 >= 0x24 )
          goto LABEL_154;
        if ( !v20[v55] )
          goto LABEL_213;
        v58 = 0;
        while ( 1 )
        {
          v59 = v57[(int)v8 + 1];
          if ( !v59 )
            break;
          v60 = v58 + 1;
          LODWORD(v8) = v8 + 1;
          v61 = v58;
          v58 += 2;
          pszDest[v60] = v59 + 48;
          pszDest[v61] = 59;
          if ( (int)v8 >= v56 )
            goto LABEL_213;
        }
        v56 = -1;
LABEL_213:
        if ( (_DWORD)v8 == v56 )
        {
          v62 = 2 * v8;
          LODWORD(v8) = v8 + 1;
          pszDest[v62 + 1] = 48;
          pszDest[v62] = 59;
        }
        StringFromArrayInPool = pszDest;
        v23 = 0;
        v25 = 2;
        pszDest[0] = 2 * v8 - 1;
        goto LABEL_85;
      case 25:
      case 26:
        v23 = 10;
        v11 = 2;
        if ( v19 && (unsigned int)GetUserOverrideWord(a1, 1930LL, v15 ? 0x554 : 0, v167) && v167[0] <= 9u )
          goto LABEL_84;
        v36 = *(_WORD *)(v17 + 16);
        goto LABEL_83;
      case 27:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v167) && v167[0] < 4u )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 18);
        goto LABEL_83;
      case 28:
        v23 = 10;
        v11 = 2;
        if ( v19 && v15 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v167) && v167[0] < 0x10u )
          goto LABEL_84;
        v36 = *(_WORD *)(v18 + 20);
        goto LABEL_83;
      case 29:
        if ( !v19 )
          goto LABEL_408;
        v92 = v15 ? 0x360 : 0;
        v93 = EnsureCalendarId(a1, v170, v22, v16);
        v94 = 0;
        if ( v93 == 1 )
          v94 = 1738;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v94, v92, (unsigned int)pszDest, 86LL, 1) )
          v95 = pszDest;
        else
LABEL_408:
          v95 = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 92), 0LL, v16);
        LODWORD(v8) = *v95;
        StringFromArrayInPool = (wchar_t *)&Class;
        v96 = v95 + 1;
        if ( (int)v8 <= 0 )
          goto LABEL_308;
        v97 = 0x100000800001LL;
        while ( (unsigned __int16)(*v96 - 77) > 0x2Cu || !_bittest64(&v97, (unsigned __int16)(*v96 - 77)) )
        {
          if ( *v96 != 39 )
            goto LABEL_743;
          ++v96;
          LODWORD(v8) = v8 - 1;
          v98 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( *v96 == 39 )
                break;
              ++v96;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v98 = (_DWORD)v8 == 0;
          }
          if ( !v98 )
          {
LABEL_743:
            ++v96;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 > 0 )
              continue;
          }
          goto LABEL_308;
        }
        v99 = *v96;
        LODWORD(v8) = v8 - 1;
        v100 = v96 + 1;
        v167[0] = v99;
        if ( (int)v8 > 0 )
        {
          while ( *v100 == v167[0] )
          {
            ++v100;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              goto LABEL_308;
          }
          v101 = v100;
          while ( (unsigned __int16)(*v100 - 77) > 0x2Cu || !_bittest64(&v97, (unsigned __int16)(*v100 - 77)) )
          {
            if ( *v100 == 39 )
            {
              ++v100;
              LODWORD(v8) = v8 - 1;
              v102 = (_DWORD)v8 == 0;
              if ( (int)v8 > 0 )
              {
                do
                {
                  if ( *v100 == 39 )
                    break;
                  ++v100;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                v102 = (_DWORD)v8 == 0;
              }
              if ( v102 )
                break;
            }
            ++v100;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              goto LABEL_308;
          }
          if ( (int)v8 > 0 )
          {
            for ( i = pszDest; v101 < v100; ++v101 )
            {
              if ( *v101 == 39 )
              {
                if ( v11 )
                {
                  if ( v101 < v100 - 1 && v101[1] == 39 )
                  {
                    *i = 39;
                    ++v101;
                    ++i;
                  }
                  else
                  {
                    v11 = 0;
                  }
                }
                else
                {
                  v11 = 1;
                }
              }
              else
              {
                *i++ = *v101;
              }
            }
            *i = 0;
            StringFromArrayInPool = pszDest;
            v8 = i - pszDest;
            if ( pszDest[0] == 24180 || pszDest[0] == 0xB144 )
              StringFromArrayInPool = L"/";
          }
        }
        goto LABEL_308;
      case 30:
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v15 ? 0x1DC : 0, (unsigned int)pszDest, 86LL, 1) )
        {
          v73 = pszDest;
        }
        else
        {
          v73 = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 88), 0LL, v16);
        }
        LODWORD(v8) = *v73;
        StringFromArrayInPool = (wchar_t *)&Class;
        v74 = v73 + 1;
        if ( (int)v8 <= 0 )
          goto LABEL_308;
        v75 = 0x2100000001LL;
        while ( 1 )
        {
          v76 = *v74;
          if ( (unsigned __int16)(*v74 - 72) <= 0x25u )
          {
            if ( _bittest64(&v75, (unsigned __int16)(*v74 - 72)) )
              break;
          }
          if ( v76 == 115 )
            break;
          if ( v76 != 39 )
            goto LABEL_744;
          ++v74;
          LODWORD(v8) = v8 - 1;
          v77 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( *v74 == 39 )
                break;
              ++v74;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v77 = (_DWORD)v8 == 0;
          }
          if ( !v77 )
          {
LABEL_744:
            ++v74;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 > 0 )
              continue;
          }
          goto LABEL_308;
        }
        v78 = *v74;
        LODWORD(v8) = v8 - 1;
        v79 = v74 + 1;
        v167[0] = v78;
        if ( (int)v8 > 0 )
        {
          while ( *v79 == v167[0] )
          {
            ++v79;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              goto LABEL_308;
          }
          v80 = v79;
          v81 = 0x82100000001LL;
          while ( (unsigned __int16)(*v79 - 72) > 0x2Bu || !_bittest64(&v81, (unsigned __int16)(*v79 - 72)) )
          {
            if ( *v79 == 39 )
            {
              ++v79;
              LODWORD(v8) = v8 - 1;
              v82 = (_DWORD)v8 == 0;
              if ( (int)v8 > 0 )
              {
                do
                {
                  if ( *v79 == 39 )
                    break;
                  ++v79;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                v82 = (_DWORD)v8 == 0;
              }
              if ( v82 )
                break;
            }
            ++v79;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              goto LABEL_308;
          }
          if ( (int)v8 > 0 )
          {
            for ( j = pszDest; v80 < v79; ++v80 )
            {
              if ( *v80 == 39 )
              {
                if ( v11 )
                {
                  if ( v80 < v79 - 1 && v80[1] == 39 )
                  {
                    *j = 39;
                    ++v80;
                    ++j;
                  }
                  else
                  {
                    v11 = 0;
                  }
                }
                else
                {
                  v11 = 1;
                }
              }
              else
              {
                *j++ = *v80;
              }
            }
            *j = 0;
            StringFromArrayInPool = pszDest;
            v8 = j - pszDest;
          }
        }
LABEL_308:
        v25 = 2;
        v23 = v169;
        v11 = 0;
        v33 = v168;
        v34 = 3;
        if ( !*StringFromArrayInPool )
          LODWORD(v8) = 0;
        goto LABEL_87;
      case 31:
        v11 = 1;
        if ( v19 )
        {
          v88 = v15 ? 0x360 : 0;
          v89 = EnsureCalendarId(a1, v170, v22, v16);
          v90 = 0;
          if ( v89 == 1 )
            v90 = 1738;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v90, v88, (unsigned int)pszDest, 86LL, 1) )
            goto LABEL_34;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 92), 0LL, v16);
        v25 = v91 + 2;
        v23 = 0;
        goto LABEL_85;
      case 32:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1188, (unsigned int)pszDest, 86LL, 1) )
          goto LABEL_34;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 96), 0LL, v16);
        v25 = v127 + 2;
        v23 = 0;
        goto LABEL_85;
      case 33:
        v169 = 10;
        v11 = 2;
        if ( v19 )
        {
          v104 = v15 ? 0x360 : 0;
          v105 = EnsureCalendarId(a1, v170, v22, v16);
          v106 = 0;
          if ( v105 == 1 )
            v106 = 1738;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v106, v104, (unsigned int)pszDest, 86LL, 1) )
          {
            StringFromArrayInPool = pszDest;
            v167[0] = GetIDATE(pszDest);
            if ( v167[0] != 0xFFFF )
              goto LABEL_667;
          }
        }
        v107 = *(unsigned int *)(v18 + 92);
        goto LABEL_456;
      case 34:
        v169 = 10;
        v11 = 2;
        if ( v19 )
        {
          if ( v15 )
          {
            if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1188, (unsigned int)pszDest, 86LL, 1) )
            {
              StringFromArrayInPool = pszDest;
              v167[0] = GetIDATE(pszDest);
              if ( v167[0] != 0xFFFF )
                goto LABEL_667;
            }
          }
        }
        v107 = *(unsigned int *)(v18 + 96);
LABEL_456:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, v107, 0LL, v16);
        IDATE = GetIDATE(StringFromArrayInPool);
        v23 = v169;
        v34 = 3;
        v33 = v168;
        v25 = 2;
        v167[0] = IDATE;
        if ( IDATE == -1 )
          goto LABEL_457;
        goto LABEL_87;
      case 35:
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v15 ? 0x1DC : 0, (unsigned int)pszDest, 86LL, 1) )
        {
          StringFromArrayInPool = pszDest;
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 88), 0LL, v16);
        }
        v167[0] = 1;
        v25 = 2;
        v23 = 10;
        v11 = 2;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v8) = 80;
        }
        else
        {
          LODWORD(v8) = *StringFromArrayInPool++;
          if ( (int)v8 <= 0 )
            goto LABEL_85;
        }
        while ( 2 )
        {
          v84 = *StringFromArrayInPool;
          if ( *StringFromArrayInPool )
          {
            if ( v84 != 104 )
            {
              if ( v84 == 72 )
                goto LABEL_85;
              if ( v84 == 39 )
              {
                ++StringFromArrayInPool;
                LODWORD(v8) = v8 - 1;
                v85 = (_DWORD)v8 == 0;
                if ( (int)v8 > 0 )
                {
                  do
                  {
                    if ( !*StringFromArrayInPool )
                      break;
                    if ( *StringFromArrayInPool == 39 )
                      break;
                    ++StringFromArrayInPool;
                    LODWORD(v8) = v8 - 1;
                  }
                  while ( (int)v8 > 0 );
                  v85 = (_DWORD)v8 == 0;
                }
                if ( v85 || !*StringFromArrayInPool )
                  goto LABEL_85;
              }
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
              if ( (int)v8 <= 0 )
                goto LABEL_85;
              continue;
            }
            v167[0] = 0;
          }
          goto LABEL_85;
        }
      case 36:
        v169 = 10;
        if ( !v19 )
          goto LABEL_463;
        v109 = v15 ? 0x360 : 0;
        v110 = EnsureCalendarId(a1, v170, v22, v16);
        v111 = 0;
        if ( v110 == 1 )
          v111 = 1738;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v111, v109, (unsigned int)pszDest, 86LL, 1) )
          v112 = pszDest;
        else
LABEL_463:
          v112 = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 92), 0LL, v16);
        v25 = 2;
        v167[0] = 1;
        LODWORD(v8) = *v112;
        v11 = 2;
        StringFromArrayInPool = v112 + 1;
        if ( (int)v8 <= 0 )
          goto LABEL_473;
        while ( *StringFromArrayInPool != 121 )
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_745;
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          v113 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v113 = (_DWORD)v8 == 0;
          }
          if ( !v113 )
          {
LABEL_745:
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 > 0 )
              continue;
          }
          goto LABEL_473;
        }
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
        v114 = 0;
        if ( (int)v8 <= 0 )
          goto LABEL_478;
        do
        {
          if ( *StringFromArrayInPool != 121 )
            break;
          ++v114;
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
        }
        while ( (int)v8 > 0 );
        if ( v114 <= 1 )
          goto LABEL_478;
        goto LABEL_473;
      case 37:
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v15 ? 0x1DC : 0, (unsigned int)pszDest, 86LL, 1) )
        {
          StringFromArrayInPool = pszDest;
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 88), 0LL, v16);
        }
        v25 = 2;
        v167[0] = 0;
        v11 = 2;
        v23 = 10;
        if ( StringFromArrayInPool == pszDest )
        {
          LODWORD(v8) = 80;
        }
        else
        {
          LODWORD(v8) = *StringFromArrayInPool++;
          if ( (int)v8 <= 0 )
            goto LABEL_85;
        }
        while ( 2 )
        {
          v86 = *StringFromArrayInPool;
          if ( !*StringFromArrayInPool )
            goto LABEL_85;
          if ( v86 != 104 && v86 != 72 )
          {
            if ( v86 == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
              v87 = (_DWORD)v8 == 0;
              if ( (int)v8 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                v87 = (_DWORD)v8 == 0;
              }
              if ( v87 || !*StringFromArrayInPool )
                goto LABEL_85;
            }
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              goto LABEL_85;
            continue;
          }
          break;
        }
        v34 = 3;
        v33 = v168;
        if ( StringFromArrayInPool[1] == *StringFromArrayInPool )
          v167[0] = 1;
        goto LABEL_87;
      case 38:
        v169 = 10;
        if ( !v19 )
          goto LABEL_484;
        v115 = v15 ? 0x360 : 0;
        v116 = EnsureCalendarId(a1, v170, v22, v16);
        v117 = 0;
        if ( v116 == 1 )
          v117 = 1738;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v117, v115, (unsigned int)pszDest, 86LL, 1) )
          v118 = pszDest;
        else
LABEL_484:
          v118 = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 92), 0LL, v16);
        v25 = 2;
        v167[0] = 1;
        LODWORD(v8) = *v118;
        v11 = 2;
        StringFromArrayInPool = v118 + 1;
        if ( (int)v8 <= 0 )
          goto LABEL_473;
        do
        {
          if ( *StringFromArrayInPool == 100 )
          {
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
            v119 = 0;
            if ( (int)v8 <= 0 )
              goto LABEL_478;
            do
            {
              if ( *StringFromArrayInPool != 100 )
                break;
              ++v119;
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            if ( !v119 )
              goto LABEL_478;
            if ( v119 == 1 )
              goto LABEL_473;
          }
          else
          {
            if ( *StringFromArrayInPool == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
              v120 = (_DWORD)v8 == 0;
              if ( (int)v8 > 0 )
              {
                do
                {
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                v120 = (_DWORD)v8 == 0;
              }
              if ( v120 )
                goto LABEL_473;
            }
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
          }
        }
        while ( (int)v8 > 0 );
        v23 = v169;
        goto LABEL_85;
      case 39:
        v169 = 10;
        if ( !v19 )
          goto LABEL_507;
        v121 = v15 ? 0x360 : 0;
        v122 = EnsureCalendarId(a1, v170, v22, v16);
        v123 = 0;
        if ( v122 == 1 )
          v123 = 1738;
        if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v123, v121, (unsigned int)pszDest, 86LL, 1) )
        {
          v25 = 2;
          v167[0] = 1;
          StringFromArrayInPool = pszDest;
          v11 = 2;
          LODWORD(v8) = 80;
        }
        else
        {
LABEL_507:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 92), 0LL, v16);
          v167[0] = 1;
          v25 = 2;
          v11 = 2;
          if ( StringFromArrayInPool == pszDest )
          {
            LODWORD(v8) = 80;
          }
          else
          {
            LODWORD(v8) = *StringFromArrayInPool++;
            if ( (int)v8 <= 0 )
              goto LABEL_473;
          }
        }
        break;
      case 40:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 800, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 76)];
          v23 = 0;
        }
        goto LABEL_85;
      case 41:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 832, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 80)];
          v23 = 0;
        }
        goto LABEL_85;
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
        v128 = *(unsigned int *)(v18 + 188);
        if ( !(_DWORD)v128 )
        {
          StringFromArrayInPool = v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v129 = v22 - 41;
        goto LABEL_541;
      case 48:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 188), 0LL, v16);
        v11 = v132 + 1;
        v23 = 0;
        v25 = v132 + 2;
        goto LABEL_85;
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
        v128 = *(unsigned int *)(v18 + 192);
        if ( !(_DWORD)v128 )
        {
          StringFromArrayInPool = v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v129 = v22 - 48;
LABEL_541:
        v130 = v128 + 2LL * v129;
        goto LABEL_542;
      case 55:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 192), 0LL, v16);
        v11 = v133 + 1;
        v23 = 0;
        v25 = v133 + 2;
        goto LABEL_85;
      case 56:
      case 57:
      case 58:
      case 59:
      case 60:
      case 61:
      case 62:
      case 63:
      case 64:
      case 65:
      case 66:
      case 67:
        v134 = *(_DWORD *)(v18 + 204);
        if ( !v134 || !v21 )
          v134 = *(_DWORD *)(v18 + 196);
        if ( !v134 )
        {
          StringFromArrayInPool = v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v130 = v134 + 2LL * ((int)v22 - 56);
        goto LABEL_542;
      case 68:
      case 69:
      case 70:
      case 71:
      case 72:
      case 73:
      case 74:
      case 75:
      case 76:
      case 77:
      case 78:
      case 79:
        v135 = *(_DWORD *)(v18 + 208);
        if ( !v135 || !v21 )
          v135 = *(_DWORD *)(v18 + 200);
        if ( !v135 )
        {
          StringFromArrayInPool = v20;
          v11 = 1;
          v23 = 0;
          v25 = 2;
          goto LABEL_85;
        }
        v130 = v135 + 2LL * ((int)v22 - 68);
LABEL_542:
        v131 = *(unsigned int *)&v20[v130 + 1];
        goto LABEL_543;
      case 80:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 452, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 68)];
          v23 = 0;
        }
        goto LABEL_85;
      case 81:
        v11 = 1;
        if ( v19 && v15 && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 464, (unsigned int)pszDest, 86LL, 0) )
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 72)];
          v23 = 0;
        }
        goto LABEL_85;
      case 82:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v167)
          || (v63 = v167[0], v167[0] >= 0x10u) )
        {
          v63 = *(_WORD *)(v18 + 20);
        }
        switch ( v63 )
        {
          case 0:
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            goto LABEL_250;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_251;
          case 3:
          case 11:
            goto LABEL_249;
          default:
            goto LABEL_82;
        }
      case 83:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v167)
          || (v64 = v167[0], v167[0] >= 0x10u) )
        {
          v64 = *(_WORD *)(v18 + 20);
        }
        switch ( v64 )
        {
          case 0:
          case 4:
          case 14:
          case 15:
            v25 = 2;
            v167[0] = 0;
            goto LABEL_85;
          case 1:
          case 6:
          case 9:
          case 13:
LABEL_250:
            v34 = 3;
            v167[0] = 3;
            v25 = 2;
            break;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_251:
            v36 = 4;
            goto LABEL_83;
          case 3:
          case 11:
LABEL_249:
            v167[0] = 2;
            goto LABEL_84;
          default:
            goto LABEL_82;
        }
        goto LABEL_86;
      case 84:
        v23 = 10;
        v11 = 2;
        if ( !v19 || !v15 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v167) || (v65 = v167[0], v167[0] >= 4u) )
          v65 = *(_WORD *)(v18 + 18);
        v33 = v168;
        v34 = 3;
        v25 = 2;
        if ( ((v65 - 1) & 0xFFFD) != 0 )
          goto LABEL_265;
        goto LABEL_457;
      case 85:
        v23 = 10;
        v11 = 2;
        if ( !v19 || !v15 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v167) || (v66 = v167[0], v167[0] >= 4u) )
          v66 = *(_WORD *)(v18 + 18);
        v33 = v168;
        v34 = 3;
        v25 = 2;
        if ( v66 < 2u )
          goto LABEL_457;
        v167[0] = 1;
        goto LABEL_87;
      case 86:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v167)
          || (v67 = v167[0], v167[0] >= 0x10u) )
        {
          v67 = *(_WORD *)(v18 + 20);
        }
        v68 = v67;
        if ( v67 > 0xFu )
          goto LABEL_82;
        v69 = 42480;
        if ( !_bittest(&v69, v68) )
          goto LABEL_82;
        v25 = 2;
        v167[0] = 0;
        goto LABEL_85;
      case 87:
        v23 = 10;
        v11 = 2;
        if ( !v19
          || !v15
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v167)
          || (v70 = v167[0], v167[0] >= 0x10u) )
        {
          v70 = *(_WORD *)(v18 + 20);
        }
        v33 = v168;
        v25 = 2;
        v34 = 3;
        if ( v70 >= 8u )
LABEL_265:
          v167[0] = 1;
        else
          v167[0] = 0;
        goto LABEL_87;
      case 88:
        if ( v171 )
          goto LABEL_738;
        if ( !v172 )
          return 16LL;
        if ( v172 < 16 )
          goto LABEL_154;
        v136 = *(unsigned int *)(v18 + 172);
        if ( (_DWORD)v136 )
          v137 = &v20[v136 + 1];
        else
          v137 = (wchar_t *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 40LL)
                           + 2LL
                           + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 32LL) + 172LL));
        memmove(v173, v137, 0x20uLL);
        return 16LL;
      case 89:
        if ( (a1[17] & 0x20000) != 0 )
        {
          GetLanguageName(*((_QWORD *)a1 + 1), pszDest, v22, v16);
          StringFromArrayInPool = pszDest;
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 132)];
        }
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 90:
        if ( (a1[17] & 0x40000) != 0 )
        {
          GetRegionName(*((_QWORD *)a1 + 1), pszDest, v22, v16);
          StringFromArrayInPool = pszDest;
          v23 = 0;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 156));
        }
        v25 = 2;
        goto LABEL_85;
      case 91:
        v23 = 10;
        v11 = 4;
        if ( (a1[17] & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest, v22, v16) )
        {
          v42 = (unsigned int *)GetGeoInfoFromRegionName(pszDest);
          v34 = 3;
          v25 = 2;
          if ( v42 )
          {
            v33 = *v42;
            v168 = *v42;
          }
          else
          {
            v33 = 39070;
            v168 = 39070;
          }
        }
        else
        {
          v43 = a1[16] < 5;
          v34 = 3;
          v25 = 2;
          if ( v43 )
          {
            v33 = *(unsigned __int16 *)(v17 + 118);
            v168 = v33;
          }
          else
          {
            v33 = *(_DWORD *)(v17 + 308);
            v168 = v33;
          }
        }
        goto LABEL_87;
      case 92:
        StringFromArrayInPool = (wchar_t *)*((_QWORD *)a1 + 3);
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 93:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 104), 0LL, v16);
        v25 = 2;
        v23 = 0;
        goto LABEL_85;
      case 94:
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 296)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 96:
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
        v11 = 1;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             v20,
                                             *(unsigned int *)(v18 + 284),
                                             ((int)v22 - 95) % 7u,
                                             v16);
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 103:
        if ( (a1[17] & 0x20000) != 0 )
        {
          GetLanguageName(*((_QWORD *)a1 + 1), pszDest, v22, v16);
          StringFromArrayInPool = pszDest;
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 176)];
        }
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 105:
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 248)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 106:
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 252)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 107:
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 256)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 108:
        if ( (a1[17] & 0x10000) != 0 && (unsigned int)GetScriptName(*((_QWORD *)a1 + 1), pszDest, v22, v16) )
        {
          v178 = 59;
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 300)];
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 109:
        StringFromArrayInPool = (wchar_t *)*((_QWORD *)a1 + 2);
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 110:
        v131 = *(unsigned int *)(v18 + 276);
        goto LABEL_543;
      case 111:
        if ( !word_1801F34A0 )
          word_1801F34A0 = GetSystemDefaultUILanguage();
        if ( (a1[17] & 0x10000) != 0 )
          goto LABEL_33;
        v28 = *((_WORD *)a1 + 36);
        if ( v28 == 4096 || (LODWORD(v8) = GetStringTableEntry(v28, pszDest, 80LL, 1LL), !(_DWORD)v8) )
        {
          v26 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v29 = *((_QWORD *)a1 + 4);
          if ( v26 )
            v30 = *(unsigned int *)(v29 + 136);
          else
            v30 = *(unsigned int *)(v29 + 140);
          v31 = *((_QWORD *)a1 + 5);
          v11 = 1;
          v23 = v169;
          v25 = 2;
          StringFromArrayInPool = (wchar_t *)(v31 + 2 * v30);
        }
        else
        {
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        goto LABEL_85;
      case 112:
        v11 = 2;
        v23 = 10;
        if ( (a1[17] & 0x10000) != 0 )
        {
          v36 = DeriveReadingLayout(*((_QWORD *)a1 + 1), v15, v22, v16);
          goto LABEL_83;
        }
        if ( a1[16] >= 3 )
        {
          v36 = *(_WORD *)(v18 + 226);
          if ( (unsigned __int16)v36 <= 3u )
            goto LABEL_83;
        }
        v33 = v168;
        v34 = 3;
        v25 = 2;
        if ( *(__int16 *)(v18 + 226) >= 0 )
LABEL_457:
          v167[0] = 0;
        else
          v167[0] = 1;
        goto LABEL_87;
      case 113:
        v26 = (a1[17] & 0x10) == 0;
        goto LABEL_26;
      case 114:
        if ( (a1[17] & 0x10000) != 0 )
          goto LABEL_46;
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 236)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 115:
        if ( (a1[17] & 0x10000) != 0 )
        {
LABEL_46:
          GetConstructedLocaleName(pszDest);
          StringFromArrayInPool = pszDest;
          v23 = 0;
          v25 = 2;
        }
        else
        {
          v11 = 1;
          v23 = 0;
          StringFromArrayInPool = (wchar_t *)(v16 + 2LL * *(unsigned int *)(v17 + 240));
          v25 = 2;
        }
        goto LABEL_85;
      case 116:
        v25 = 2;
        v11 = 2;
        v167[0] = *(_WORD *)(v18 + 220);
        v23 = 10;
        goto LABEL_85;
      case 117:
        v25 = 2;
        v11 = 2;
        v167[0] = *(_WORD *)(v18 + 222);
        v23 = 10;
        goto LABEL_85;
      case 118:
        v11 = 1;
        StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 244)];
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 119:
        StringFromArrayInPool = (wchar_t *)"0 ";
        v23 = 0;
        v25 = 2;
        goto LABEL_85;
      case 120:
        v11 = 1;
        if ( a1[16] >= 6 )
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 320), 0LL, v16);
          v25 = v138 + 2;
        }
        else
        {
          v25 = 2;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 260)];
        }
        v23 = 0;
        goto LABEL_85;
      case 121:
        v71 = 1LL;
        v11 = 1;
        if ( v19
          && (unsigned int)GetUserOverrideString((_DWORD)a1, 1414, v15 ? 0x27E : 0, (unsigned int)pszDest, 86LL, 1) )
        {
          goto LABEL_34;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v20, *(unsigned int *)(v18 + 280), 0LL, v71);
        v25 = v72 + 2;
        v23 = 0;
        goto LABEL_85;
      case 122:
        v33 = v168;
        v34 = 3;
        v43 = a1[16] < 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"dflt";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 4)];
        }
        v23 = 0;
        goto LABEL_87;
      case 123:
        v27 = *((_QWORD *)a1 + 12);
        v23 = 0;
        v25 = 2;
        StringFromArrayInPool = *(wchar_t **)(v27 + 24);
        goto LABEL_85;
      case 124:
        v33 = v168;
        v43 = a1[16] < 4;
        v34 = 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"dddd, MMMM dd";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 304)];
        }
        v23 = 0;
        goto LABEL_87;
      case 125:
        v26 = (a1[17] & 0x10000) == 0;
LABEL_26:
        v25 = 2;
        v167[0] = !v26;
        v11 = 2;
        v23 = 10;
        goto LABEL_85;
      case 126:
        v33 = v168;
        v43 = a1[16] < 6;
        v34 = 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"a";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 312)];
        }
        v23 = 0;
        goto LABEL_87;
      case 127:
        v33 = v168;
        v43 = a1[16] < 6;
        v34 = 3;
        v25 = 2;
        if ( v43 )
        {
          StringFromArrayInPool = L"p";
        }
        else
        {
          v11 = 1;
          StringFromArrayInPool = &v20[*(unsigned int *)(v18 + 316)];
        }
        v23 = 0;
        goto LABEL_87;
      default:
        goto LABEL_738;
    }
    do
    {
      v124 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
      {
LABEL_473:
        v23 = v169;
        goto LABEL_85;
      }
      if ( v124 == 77 )
      {
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
        v125 = 0;
        if ( (int)v8 <= 0 )
          goto LABEL_478;
        do
        {
          if ( *StringFromArrayInPool != 77 )
            break;
          ++v125;
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
        }
        while ( (int)v8 > 0 );
        if ( !v125 )
        {
LABEL_478:
          v23 = v169;
          v167[0] = 0;
          goto LABEL_85;
        }
        if ( v125 == 1 )
          goto LABEL_473;
      }
      else
      {
        if ( v124 == 39 )
        {
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          v126 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v126 = (_DWORD)v8 == 0;
          }
          if ( v126 || !*StringFromArrayInPool )
            goto LABEL_473;
        }
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
      }
    }
    while ( (int)v8 > 0 );
    v23 = v169;
  }
LABEL_85:
  v34 = 3;
LABEL_86:
  v33 = v168;
LABEL_87:
  if ( v171 )
  {
    if ( v23 )
    {
LABEL_89:
      if ( v172 < 2 )
      {
        if ( !v172 )
          return v25;
        goto LABEL_154;
      }
      if ( v11 != 1 )
      {
        v150 = v167[0];
        if ( v11 != 2 )
          v150 = v168;
        goto LABEL_695;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)StringFromArrayInPool + 1, v23, -1, &v175) )
      {
        v150 = v175;
LABEL_695:
        *(_DWORD *)v173 = v150;
        return v25;
      }
    }
LABEL_738:
    v47 = 1004;
    goto LABEL_739;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v23 != 16 )
    {
      if ( v11 == 2 )
        v33 = v167[0];
      v163 = v33;
      for ( k = v25; v163 >= 10; v163 /= 10 )
        ++k;
      if ( v172 )
      {
        if ( v172 < (int)k )
          goto LABEL_154;
        v165 = v173;
        *((_WORD *)v173 + (int)(k - 1)) = 0;
        if ( k == 2 )
        {
          result = v25;
          *v165 = v33 + 48;
          return result;
        }
        for ( m = (int)(k - 2); m >= 0; v33 /= 0xAu )
          v165[m--] = v33 % 0xA + 48;
      }
      return k;
    }
    if ( v172 )
    {
      if ( v172 < 5 )
        goto LABEL_154;
      v159 = (char *)v173;
      *((_WORD *)v173 + 4) = 0;
      v160 = v159 + 6;
      do
      {
        v160 -= 2;
        v161 = v167[0] & 0xF;
        v162 = 87;
        if ( v161 < 0xAu )
          v162 = 48;
        v167[0] >>= 4;
        --v34;
        *((_WORD *)v160 + 1) = v162 + v161;
      }
      while ( v34 >= 0 );
    }
    return 5LL;
  }
  if ( v11 )
  {
    LODWORD(v8) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v8 )
  {
    LODWORD(v8) = NlsStrLenW(StringFromArrayInPool);
  }
LABEL_701:
  v151 = v172;
  v152 = v8 + 1;
  if ( !v172 )
    return v152;
  if ( v172 < (int)v152 )
  {
LABEL_154:
    v47 = 122;
LABEL_739:
    SetLastError_0(v47);
    return 0LL;
  }
  v153 = (int)(v152 - 1);
  v154 = 0;
  if ( (unsigned __int64)(v172 - 1LL) > 0x7FFFFFFE )
    v154 = -2147024809;
  if ( v154 < 0 )
  {
    *(_WORD *)v173 = 0;
    goto LABEL_717;
  }
  if ( v153 <= 0x7FFFFFFE )
  {
    v155 = v173;
    v154 = 0;
    v156 = v153 - v172;
    v157 = (char *)StringFromArrayInPool - (_BYTE *)v173;
    while ( v151 + v156 )
    {
      v158 = *(_WORD *)((char *)v155 + v157);
      if ( !v158 )
        break;
      *v155++ = v158;
      if ( !--v151 )
      {
        v154 = -2147024774;
        *(v155 - 1) = 0;
        goto LABEL_717;
      }
    }
    if ( !v151 )
    {
      --v155;
      v154 = -2147024774;
    }
    *v155 = 0;
LABEL_717:
    if ( v154 < 0 )
      return 0LL;
    return v152;
  }
  *(_WORD *)v173 = 0;
  return 0LL;
}
