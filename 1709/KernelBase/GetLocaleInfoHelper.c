/*
 * XREFs of GetLocaleInfoHelper @ 0x180031D50
 * Callers:
 *     EnsureCalendarId @ 0x180030B58 (EnsureCalendarId.c)
 *     GetLocaleInfoEx @ 0x180031B30 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x180031C20 (GetLocaleInfoW.c)
 *     NlsSetSingleOverride @ 0x1800B89B8 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800B9464 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsCheckStaleCache @ 0x1800139A0 (NlsCheckStaleCache.c)
 *     GetUserDefaultUILanguage @ 0x180024520 (GetUserDefaultUILanguage.c)
 *     GetStringTableEntry @ 0x180027D80 (GetStringTableEntry.c)
 *     NlsConvertStringToIntegerW @ 0x18002CA90 (NlsConvertStringToIntegerW.c)
 *     GetIDATE @ 0x18002EDE0 (GetIDATE.c)
 *     UpdateNlsInfoCache @ 0x18002EE5C (UpdateNlsInfoCache.c)
 *     EnsureCalendarId @ 0x180030B58 (EnsureCalendarId.c)
 *     GetStringFromArrayInPool @ 0x180031AD0 (GetStringFromArrayInPool.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180035130 (GetUserOverrideWord.c)
 *     GetNlsTebCache @ 0x1800352D4 (GetNlsTebCache.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     NlsInitIsInteractiveUserProcess @ 0x18005D180 (NlsInitIsInteractiveUserProcess.c)
 *     GetSystemDefaultUILanguage @ 0x1800771A0 (GetSystemDefaultUILanguage.c)
 *     GetRegionName @ 0x1800780D4 (GetRegionName.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     GetLocaleInfoNativeDigits @ 0x1800B6ECC (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800B7B60 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800B7C4C (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800B7E18 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800B7FC4 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x1800B82E0 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x1800B831C (GetLanguageName.c)
 *     GetScriptName @ 0x1800B854C (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800C31DC (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(__int64 a1, unsigned int a2, _WORD *a3, int a4)
{
  HANDLE *NlsTebCache; // r13
  __int64 v6; // rbx
  unsigned int v7; // eax
  wchar_t *StringFromArrayInPool; // rdi
  int v9; // r15d
  int v10; // r14d
  struct _TEB *v11; // rcx
  void *v13; // r9
  __int64 IsImpersonating; // rdx
  int v15; // edx
  int IsInteractiveUserProcess; // eax
  HANDLE v17; // rdx
  __int64 v18; // r11
  __int64 v19; // r8
  unsigned int v20; // r10d
  __int64 v21; // r13
  __int64 v22; // r12
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // r10
  unsigned int v26; // ecx
  __int16 v27; // ax
  unsigned int v28; // esi
  __int64 v29; // rax
  unsigned __int16 v30; // cx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int16 v34; // cx
  int v35; // r10d
  unsigned int v36; // r9d
  bool v37; // cf
  __int16 v38; // dx
  __int64 GeoInfoFromRegionName; // rax
  __int16 v40; // ax
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  unsigned int *v45; // rax
  __int16 v46; // dx
  __int64 v47; // rax
  int v48; // r10d
  __int64 v49; // r11
  DWORD v50; // ecx
  int v51; // r8d
  __int16 v52; // dx
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // edx
  __int16 v56; // dx
  __int16 v57; // dx
  int v58; // r8d
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rax
  int v62; // r10d
  __int64 v63; // r11
  int v64; // r8d
  __int16 v65; // dx
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // edx
  __int64 v69; // r8
  __int16 v70; // dx
  __int16 v71; // dx
  __int16 v72; // dx
  __int16 v73; // cx
  __int16 v74; // dx
  __int16 v75; // ax
  __int64 result; // rax
  __int16 v77; // cx
  __int16 v78; // dx
  __int16 v79; // cx
  __int16 v80; // dx
  unsigned __int16 v81; // cx
  __int16 v82; // dx
  unsigned __int16 v83; // cx
  __int16 v84; // dx
  unsigned int v85; // eax
  int v86; // ecx
  unsigned __int16 v87; // cx
  __int16 v88; // dx
  int v89; // r8d
  int v90; // r8d
  int v91; // r8d
  unsigned __int16 *v92; // rcx
  _WORD *v93; // rcx
  __int64 v94; // r9
  __int16 v95; // dx
  bool v96; // zf
  WCHAR *v97; // rcx
  WCHAR *v98; // rdx
  bool v99; // zf
  WCHAR *v100; // rbx
  int v101; // r8d
  WCHAR v102; // ax
  bool v103; // zf
  int v104; // r8d
  WCHAR v105; // ax
  bool v106; // zf
  int v107; // eax
  int v108; // edx
  int v109; // r8d
  int v110; // r8d
  int v111; // eax
  int v112; // edx
  int v113; // r8d
  unsigned __int16 *v114; // rdx
  _WORD *v115; // rdx
  WCHAR v116; // ax
  __int64 v117; // r10
  __int16 v118; // r8
  WCHAR *v119; // rdx
  WCHAR *v120; // r8
  bool v121; // zf
  WCHAR *v122; // rbx
  int v123; // eax
  int v124; // edx
  int v125; // r8d
  unsigned int v126; // edx
  __int16 IDATE; // ax
  int v128; // eax
  int v129; // edx
  int v130; // r8d
  unsigned __int16 *v131; // rdi
  bool v132; // zf
  int v133; // eax
  int v134; // eax
  int v135; // edx
  int v136; // r8d
  unsigned __int16 *v137; // rdi
  int v138; // eax
  bool v139; // zf
  int v140; // eax
  int v141; // edx
  int v142; // r8d
  int v143; // r8d
  WCHAR v144; // ax
  int v145; // eax
  bool v146; // zf
  int v147; // r8d
  __int64 v148; // rax
  unsigned int v149; // edx
  unsigned int v150; // r8d
  __int64 v151; // rax
  unsigned int v152; // edx
  int v153; // eax
  unsigned int v154; // edx
  int v155; // eax
  __int64 v156; // rax
  __int64 v157; // rdx
  int v158; // r8d
  unsigned __int16 v159; // cx
  __int16 v160; // ax
  __int16 v161; // dx
  __int16 v162; // dx
  int v163; // r8d
  int v164; // r8d
  int v165; // r8d
  __int64 v166; // r9
  WCHAR v167; // cx
  bool v168; // zf
  int v169; // r8d
  __int16 v170; // ax
  __int64 v171; // rcx
  __int16 v172; // ax
  __int16 v173; // dx
  int v174; // eax
  int v175; // eax
  unsigned int v176; // eax
  __int64 v177; // rcx
  unsigned int v178; // ebx
  unsigned __int64 v179; // r8
  int v180; // r9d
  _WORD *v181; // rdx
  unsigned __int64 v182; // r8
  char *v183; // rdi
  __int16 v184; // ax
  _WORD *v185; // rcx
  _WORD *v186; // rdx
  unsigned __int16 v187; // cx
  __int16 v188; // ax
  int v189; // ecx
  unsigned int i; // r11d
  _WORD *v191; // r10
  __int64 j; // rbx
  _WORD v193[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v194; // [rsp+34h] [rbp-CCh]
  unsigned int v195; // [rsp+38h] [rbp-C8h]
  int v196; // [rsp+3Ch] [rbp-C4h]
  _WORD *v197; // [rsp+40h] [rbp-C0h]
  __int64 v198; // [rsp+48h] [rbp-B8h]
  int v199; // [rsp+50h] [rbp-B0h]
  int v200; // [rsp+54h] [rbp-ACh]
  HANDLE v201; // [rsp+58h] [rbp-A8h]
  int v202; // [rsp+60h] [rbp-A0h]
  unsigned int v203; // [rsp+64h] [rbp-9Ch]
  unsigned int v204; // [rsp+68h] [rbp-98h] BYREF
  __int64 v205; // [rsp+70h] [rbp-90h]
  WCHAR String1[4]; // [rsp+80h] [rbp-80h] BYREF
  int v207; // [rsp+88h] [rbp-78h]

  v196 = a4;
  v197 = a3;
  NlsTebCache = 0LL;
  v202 = 0;
  LODWORD(v6) = 0;
  v193[0] = 0;
  v7 = *(_DWORD *)a1;
  StringFromArrayInPool = 0LL;
  v9 = 0;
  v194 = 0;
  v10 = 0;
  v203 = v7;
  v11 = NtCurrentTeb();
  v13 = a3;
  IsImpersonating = v11->IsImpersonating;
  if ( (_DWORD)IsImpersonating )
  {
    v15 = IsImpersonating - 1;
    if ( v15 )
    {
      if ( v15 != 1 )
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
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v11, IsImpersonating, 1LL, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_1802336D4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_1802336DA = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_1802336DA )
        UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1u);
    }
    else
    {
      NlsCheckStaleCache();
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v13 = v197;
LABEL_15:
  v17 = NlsTebCache[2];
  v18 = *(_QWORD *)(a1 + 56);
  v19 = *(_QWORD *)(a1 + 48);
  v20 = a2 & 0xFF00FFFF;
  v21 = *(_QWORD *)(a1 + 32);
  v195 = BYTE2(a2);
  v201 = v17;
  if ( !BYTE2(a2) )
    v20 = a2;
  v205 = v18;
  v22 = *(_QWORD *)(a1 + 40);
  v198 = v19;
  v200 = v20 & 0x20000000;
  v23 = ~v20;
  v24 = v20 >> 28;
  v25 = v20 & 0xFFFFFFF;
  v26 = v23 >> 31;
  v199 = v24 & 1;
  String1[0] = 0;
  if ( (unsigned int)v25 > 0x666 )
  {
    if ( (unsigned int)v25 > 0x1001 )
    {
      switch ( (int)v25 )
      {
        case 4098:
          if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          {
LABEL_93:
            GetConstructedRegionName(String1);
            StringFromArrayInPool = String1;
            v28 = 2;
          }
          else
          {
            v10 = 1;
            StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 144));
            v28 = 2;
          }
          goto LABEL_268;
        case 4099:
          v10 = 1;
          if ( v26 )
          {
            v163 = 476;
            if ( (HANDLE)a1 != v17 )
              v163 = 0;
            if ( (unsigned int)GetUserOverrideString(a1, 1576, v163, (unsigned int)String1, 86LL, 1) )
              goto LABEL_33;
          }
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 88), 0);
          v28 = v164 + 2;
          goto LABEL_268;
        case 4100:
          v28 = 2;
          v10 = 2;
          v193[0] = *(_WORD *)(v21 + 110);
          v9 = 10;
          goto LABEL_268;
        case 4101:
          if ( !v26 )
            goto LABEL_702;
          v165 = 476;
          if ( (HANDLE)a1 != v17 )
            v165 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, 1576, v165, (unsigned int)String1, 86LL, 1) )
            StringFromArrayInPool = String1;
          else
LABEL_702:
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 88), 0);
          v193[0] = 0;
          v28 = 2;
          v9 = 10;
          v10 = 2;
          if ( StringFromArrayInPool == String1 )
          {
            LODWORD(v6) = 80;
          }
          else
          {
            LODWORD(v6) = *StringFromArrayInPool++;
            if ( (int)v6 <= 0 )
              goto LABEL_268;
          }
          v166 = 0x82100000001LL;
          break;
        case 4102:
          v10 = 1;
          if ( v26
            && (HANDLE)a1 == v17
            && (unsigned int)GetUserOverrideString(a1, 0, 1026, (unsigned int)String1, 86LL, 1) )
          {
            goto LABEL_33;
          }
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 100), 0);
          v28 = v169 + 2;
          goto LABEL_268;
        case 4103:
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 164));
          v28 = 2;
          goto LABEL_268;
        case 4104:
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 168));
          v28 = 2;
          goto LABEL_268;
        case 4105:
          v9 = 10;
          if ( !v26 || (HANDLE)a1 != v17 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, v193) )
            goto LABEL_734;
          v170 = v193[0];
          if ( (unsigned __int16)(v193[0] - 1) > 0x17u )
            v170 = -1;
          if ( v170 == -1 || (unsigned __int16)(v193[0] - 13) <= 8u || v193[0] == 24 )
LABEL_734:
            v193[0] = *(_WORD *)(v22 + 2LL * (unsigned int)(*(_DWORD *)(v21 + 124) + 1));
          v28 = 2;
          v10 = 2;
          goto LABEL_268;
        case 4106:
          v9 = 10;
          v10 = 2;
          if ( !v26 || (HANDLE)a1 != v17 )
            goto LABEL_675;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, v193) )
          {
            v160 = v193[0];
            if ( (unsigned __int16)(v193[0] - 1) > 0x75u )
              v160 = -1;
            if ( v160 != -1 )
              goto LABEL_267;
          }
          v19 = v198;
LABEL_675:
          v75 = *(_WORD *)(v19 + 120);
          goto LABEL_266;
        case 4107:
          v171 = *(unsigned int *)(v21 + 124);
          v28 = 2;
          v10 = 2;
          v9 = 10;
          if ( *(_WORD *)(v22 + 2 * v171) > 1u )
            v193[0] = *(_WORD *)(v22 + 2LL * (unsigned int)(v171 + 2));
          else
            v193[0] = 0;
          goto LABEL_268;
        case 4108:
          v9 = 10;
          v10 = 2;
          if ( v26 && (HANDLE)a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, v193) )
          {
            v172 = v193[0];
            if ( v193[0] > 6u )
              v172 = -1;
            if ( v172 != -1 )
              goto LABEL_267;
          }
          v35 = 3;
          v36 = v194;
          v193[0] = *(_WORD *)(v21 + 26) - 1;
          v28 = 2;
          if ( v193[0] == 0xFFFF )
            v193[0] = 6;
          goto LABEL_270;
        case 4109:
          v9 = 10;
          v10 = 2;
          if ( v26 && (HANDLE)a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1374LL, v193) )
          {
            v173 = v193[0];
            if ( v193[0] > 2u )
              v173 = -1;
            if ( v173 != -1 )
              goto LABEL_267;
          }
          v75 = *(_WORD *)(v21 + 28);
          goto LABEL_266;
        case 4110:
          v149 = *(_DWORD *)(v21 + 204);
          v174 = 0;
          if ( v149 )
            v174 = v199;
          if ( !v174 )
            v149 = *(_DWORD *)(v21 + 196);
          v150 = 12;
          goto LABEL_600;
        case 4111:
          v149 = *(_DWORD *)(v21 + 208);
          v175 = 0;
          if ( v149 )
            v175 = v199;
          if ( !v175 )
            v149 = *(_DWORD *)(v21 + 200);
          v150 = 12;
LABEL_600:
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, v149, v150);
          v28 = 2;
          goto LABEL_268;
        case 4112:
          v9 = 10;
          v10 = 2;
          if ( v26 && (HANDLE)a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v193) )
          {
            v161 = v193[0];
            if ( v193[0] > 4u )
              v161 = -1;
            if ( v161 != -1 )
              goto LABEL_267;
          }
          v75 = *(_WORD *)(v21 + 14);
          goto LABEL_266;
        case 4113:
          v28 = 2;
          v10 = 2;
          v193[0] = *(_WORD *)(v21 + 114);
          v9 = 10;
          goto LABEL_268;
        case 4114:
          v28 = 2;
          v193[0] = *(_WORD *)(v21 + 116);
          v10 = 2;
          v9 = 10;
          if ( v193[0] != 37 )
            goto LABEL_268;
          if ( v200 )
            goto LABEL_272;
          StringFromArrayInPool = L"037";
          LODWORD(v6) = NlsStrLenW(L"037");
          goto LABEL_775;
        case 4115:
          v159 = *(_WORD *)(a1 + 72);
          if ( v159 != 4096 )
          {
            LODWORD(v6) = GetStringTableEntry(v159, String1, 85, (HIWORD(v203) & 0xF) + 7);
            if ( (_DWORD)v6 )
              goto LABEL_33;
          }
          LODWORD(v6) = GetStringTableEntry(0, String1, 85, 7);
          if ( (_DWORD)v6 )
            goto LABEL_33;
          v50 = 87;
          goto LABEL_813;
        case 4116:
          v9 = 10;
          v10 = 2;
          if ( v26 && (HANDLE)a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1362LL, v193) )
          {
            v162 = v193[0];
            if ( v193[0] > 2u )
              v162 = -1;
            if ( v162 != -1 )
              goto LABEL_267;
          }
          v75 = *(_WORD *)(v21 + 34);
LABEL_266:
          v193[0] = v75;
LABEL_267:
          v28 = 2;
          goto LABEL_268;
        default:
          goto LABEL_812;
      }
      while ( 1 )
      {
        v167 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          break;
        if ( v167 == 116 )
        {
          v193[0] = 1;
          break;
        }
        if ( (unsigned __int16)(v167 - 72) > 0x2Bu || !_bittest64(&v166, (unsigned __int16)(v167 - 72)) )
        {
          if ( v167 != 39 )
            goto LABEL_719;
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          v168 = (_DWORD)v6 == 0;
          if ( (int)v6 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v6) = v6 - 1;
            }
            while ( (int)v6 > 0 );
            v168 = (_DWORD)v6 == 0;
          }
          if ( !v168 && *StringFromArrayInPool )
          {
LABEL_719:
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 > 0 )
              continue;
          }
        }
        break;
      }
    }
    else if ( (_DWORD)v25 == 4097 )
    {
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_32:
        GetConstructedLanguageName(String1);
LABEL_33:
        StringFromArrayInPool = String1;
LABEL_34:
        v28 = 2;
      }
      else
      {
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 136));
        v28 = 2;
      }
    }
    else
    {
      if ( (_DWORD)v25 != 2457 )
        goto LABEL_812;
      v28 = 2;
      v193[0] = *(_WORD *)(v21 + 112);
      v10 = 2;
      v9 = 10;
    }
  }
  else if ( (_DWORD)v25 == 1638 )
  {
    v28 = 2;
    v193[0] = *(_WORD *)(v21 + 110);
    v10 = 2;
    v9 = 10;
  }
  else
  {
    switch ( (int)v25 )
    {
      case 1:
        v9 = 16;
        v193[0] = **(_WORD **)(a1 + 96);
        if ( ((v193[0] - 3072) & 0xFBFF) == 0 )
        {
          v27 = 4096;
          if ( (HANDLE)a1 == v201 )
            v27 = 3072;
          v193[0] = v27;
        }
        v28 = 2;
        v10 = 2;
        break;
      case 2:
        if ( !word_180233888 )
          word_180233888 = GetSystemDefaultUILanguage();
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_45;
        v34 = *(_WORD *)(a1 + 72);
        if ( v34 == 4096 || (LODWORD(v6) = GetStringTableEntry(v34, String1, 80, 0), !(_DWORD)v6) )
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(a1);
          v28 = 2;
        }
        else
        {
          StringFromArrayInPool = String1;
          v28 = 2;
        }
        break;
      case 3:
        v96 = (*(_DWORD *)(a1 + 68) & 0x20000) == 0;
        v35 = 3;
        v36 = v194;
        v28 = 2;
        if ( v96 )
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 128));
        }
        else
        {
          StringFromArrayInPool = L"ZZZ";
        }
        goto LABEL_270;
      case 4:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_32;
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 140));
        v28 = 2;
        break;
      case 5:
        v9 = 10;
        v10 = 2;
        if ( v26 && (HANDLE)a1 == v201 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, v193) )
        {
          v38 = v193[0];
          if ( v193[0] > 0x3E7u )
            v38 = -1;
          if ( v38 != -1 )
            goto LABEL_267;
        }
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0
          && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v19, v13) )
        {
          GeoInfoFromRegionName = GetGeoInfoFromRegionName(String1);
          if ( GeoInfoFromRegionName && (v40 = *(_WORD *)(GeoInfoFromRegionName + 78)) != 0 )
          {
            v193[0] = v40;
            v28 = 2;
          }
          else
          {
            v193[0] = 1;
            v28 = 2;
          }
        }
        else
        {
          v28 = 2;
          v193[0] = *(_WORD *)(v198 + 30);
        }
        break;
      case 6:
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 172, (unsigned int)String1, 86LL, 1) )
        {
          v10 = 1;
          StringFromArrayInPool = String1;
          v28 = 2;
          break;
        }
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_93;
        if ( *(_WORD *)(a1 + 72) != 4096 )
        {
          LODWORD(v6) = GetStringTableEntry(*(_WORD *)(*(_QWORD *)(a1 + 96) + 72LL), String1, 80, 2);
          if ( (_DWORD)v6 )
            goto LABEL_33;
        }
        v96 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
        v41 = *(_QWORD *)(a1 + 48);
        if ( v96 )
          v42 = *(unsigned int *)(v41 + 144);
        else
          v42 = *(unsigned int *)(v41 + 148);
        v10 = 1;
        v43 = *(_QWORD *)(a1 + 40);
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v43 + 2 * v42);
        break;
      case 7:
      case 104:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          v44 = GetGeoInfoFromRegionName(String1);
          StringFromArrayInPool = (wchar_t *)(v44 + 68);
          if ( v44 )
            goto LABEL_34;
          StringFromArrayInPool = L"ZZZ";
          v28 = 2;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 180));
          v28 = 2;
        }
        break;
      case 8:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
          GetConstructedRegionName(String1);
          StringFromArrayInPool = String1;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 148));
        }
        v28 = 2;
        break;
      case 9:
        v28 = 2;
        v193[0] = *(_WORD *)(v21 + 108);
        v10 = 2;
        v9 = 16;
        break;
      case 10:
        v28 = 2;
        v193[0] = *(_WORD *)(v19 + 30);
        v10 = 2;
        v9 = 10;
        break;
      case 11:
        v28 = 2;
        v10 = 2;
        v193[0] = *(_WORD *)(v21 + 112);
        v9 = 10;
        break;
      case 12:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 334, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 44));
        break;
      case 13:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 )
          goto LABEL_136;
        if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, v193) )
        {
          v46 = v193[0];
          if ( v193[0] > 1u )
            v46 = -1;
          if ( v46 != -1 )
            goto LABEL_267;
        }
        v19 = v198;
LABEL_136:
        v28 = 2;
        v193[0] = *(_WORD *)(v19 + 32);
        break;
      case 14:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 344, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 48));
        break;
      case 15:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 354, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 52));
        break;
      case 16:
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 364, (unsigned int)String1, 86LL, 1) )
        {
          v10 = 1;
          StringFromArrayInPool = String1;
          v28 = 2;
          break;
        }
        v47 = *(unsigned int *)(v21 + 36);
        v48 = *(unsigned __int16 *)(v22 + 2 * v47);
        v49 = v22 + 2 * v47;
        if ( (unsigned int)v48 >= 0x24 )
          goto LABEL_149;
        if ( !*(_WORD *)(v22 + 2 * v47) )
          goto LABEL_156;
        v51 = 0;
        while ( 1 )
        {
          v52 = *(_WORD *)(v49 + 2LL * (int)v6 + 2);
          if ( !v52 )
            break;
          v53 = v51 + 1;
          LODWORD(v6) = v6 + 1;
          v54 = v51;
          v51 += 2;
          String1[v53] = v52 + 48;
          String1[v54] = 59;
          if ( (int)v6 >= v48 )
            goto LABEL_156;
        }
        v48 = -1;
LABEL_156:
        if ( (_DWORD)v6 == v48 )
        {
          v55 = 2 * v6;
          LODWORD(v6) = v6 + 1;
          String1[v55 + 1] = 48;
          String1[v55] = 59;
        }
        v10 = 1;
        StringFromArrayInPool = String1;
        v28 = 2;
        String1[0] = 2 * v6 - 1;
        break;
      case 17:
        v9 = 10;
        v10 = 2;
        if ( v26 && (HANDLE)a1 == v201 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v193) )
        {
          v56 = v193[0];
          if ( v193[0] > 9u )
            v56 = -1;
          if ( v56 != -1 )
            goto LABEL_267;
        }
        v28 = 2;
        v193[0] = *(_WORD *)(v21 + 12);
        break;
      case 18:
        v9 = 10;
        v10 = 2;
        if ( v26 && (HANDLE)a1 == v201 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v193) )
        {
          v57 = v193[0];
          if ( v193[0] > 1u )
            v57 = -1;
          if ( v57 != -1 )
            goto LABEL_267;
        }
        v28 = 2;
        v193[0] = *(_WORD *)(v21 + 22);
        break;
      case 19:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 386, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v21, v22, String1, v13);
        v28 = 2;
        break;
      case 20:
        v10 = 1;
        if ( !v26 )
          goto LABEL_817;
        v58 = 1376;
        if ( (HANDLE)a1 != v201 )
          v58 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1900, v58, (unsigned int)String1, 86LL, 0) )
        {
          StringFromArrayInPool = String1;
          v28 = 2;
        }
        else
        {
LABEL_817:
          if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0
            && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v19, v13)
            && (v59 = GetGeoInfoFromRegionName(String1)) != 0
            && (StringFromArrayInPool = (wchar_t *)(v59 + 88), v10 = 0, v59 != -88) )
          {
LABEL_194:
            v28 = 2;
          }
          else
          {
            v28 = 2;
            StringFromArrayInPool = (wchar_t *)(v205 + 2LL * *(unsigned int *)(v198 + 56));
          }
        }
        break;
      case 21:
        v10 = 1;
        if ( v26 && (unsigned int)GetUserOverrideString(a1, 1404, 0, (unsigned int)String1, 86LL, 1) )
          goto LABEL_33;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v19, v13) )
          {
            v60 = GetGeoInfoFromRegionName(String1);
            if ( v60 )
            {
              StringFromArrayInPool = (wchar_t *)(v60 + 80);
              v10 = 0;
              if ( v60 != -80 )
                goto LABEL_194;
            }
          }
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v205 + 2LL * *(unsigned int *)(v198 + 160));
        break;
      case 22:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 410, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 60));
        break;
      case 23:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 420, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 64));
        break;
      case 24:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 430, (unsigned int)String1, 86LL, 1) )
        {
          StringFromArrayInPool = String1;
          v28 = 2;
          break;
        }
        v61 = *(unsigned int *)(v21 + 40);
        v62 = *(unsigned __int16 *)(v22 + 2 * v61);
        v63 = v22 + 2 * v61;
        if ( (unsigned int)v62 >= 0x24 )
          goto LABEL_149;
        if ( !*(_WORD *)(v22 + 2 * v61) )
          goto LABEL_214;
        v64 = 0;
        while ( 1 )
        {
          v65 = *(_WORD *)(v63 + 2LL * (int)v6 + 2);
          if ( !v65 )
            break;
          v66 = v64 + 1;
          LODWORD(v6) = v6 + 1;
          v67 = v64;
          v64 += 2;
          String1[v66] = v65 + 48;
          String1[v67] = 59;
          if ( (int)v6 >= v62 )
            goto LABEL_214;
        }
        v62 = -1;
LABEL_214:
        if ( (_DWORD)v6 == v62 )
        {
          v68 = 2 * v6;
          LODWORD(v6) = v6 + 1;
          String1[v68 + 1] = 48;
          String1[v68] = 59;
        }
        StringFromArrayInPool = String1;
        v28 = 2;
        String1[0] = 2 * v6 - 1;
        break;
      case 25:
      case 26:
        v9 = 10;
        v10 = 2;
        if ( v26 )
        {
          v69 = 1364LL;
          if ( (HANDLE)a1 != v201 )
            v69 = 0LL;
          if ( !(unsigned int)GetUserOverrideWord(a1, 1930LL, v69, v193) )
            goto LABEL_225;
          v70 = v193[0];
          if ( v193[0] > 9u )
            v70 = -1;
          if ( v70 != -1 )
          {
LABEL_285:
            v28 = 2;
          }
          else
          {
LABEL_225:
            v28 = 2;
            v193[0] = *(_WORD *)(v198 + 16);
          }
        }
        else
        {
          v193[0] = *(_WORD *)(v19 + 16);
          v28 = 2;
        }
        break;
      case 27:
        v9 = 10;
        v10 = 2;
        if ( v26 && (HANDLE)a1 == v201 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v193) )
        {
          v71 = v193[0];
          if ( v193[0] > 3u )
            v71 = -1;
          if ( v71 != -1 )
            goto LABEL_267;
        }
        v28 = 2;
        v193[0] = *(_WORD *)(v21 + 18);
        break;
      case 28:
        v9 = 10;
        v10 = 2;
        if ( v26 && (HANDLE)a1 == v201 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v193) )
        {
          v72 = v193[0];
          if ( v193[0] > 0xFu )
            v72 = -1;
          if ( v72 != -1 )
            goto LABEL_267;
        }
        v28 = 2;
        v193[0] = *(_WORD *)(v21 + 20);
        break;
      case 29:
        if ( !v26 )
          goto LABEL_452;
        v111 = EnsureCalendarId(a1, v195);
        v112 = 0;
        if ( v111 == 1 )
          v112 = 1738;
        v113 = 864;
        if ( (HANDLE)a1 != v201 )
          v113 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v112, v113, (unsigned int)String1, 86LL, 1) )
          v114 = String1;
        else
LABEL_452:
          v114 = (unsigned __int16 *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 92), 0);
        LODWORD(v6) = *v114;
        StringFromArrayInPool = (wchar_t *)&word_18017DD84;
        v115 = v114 + 1;
        v116 = 0;
        if ( (int)v6 <= 0 )
          goto LABEL_464;
        v117 = 0x100000800001LL;
        while ( 1 )
        {
          v118 = *v115;
          if ( (unsigned __int16)(*v115 - 77) <= 0x2Cu )
          {
            if ( _bittest64(&v117, (unsigned __int16)(*v115 - 77)) )
              break;
          }
          if ( v118 == 39 )
          {
            ++v115;
            for ( LODWORD(v6) = v6 - 1; (int)v6 > 0; LODWORD(v6) = v6 - 1 )
            {
              if ( *v115 == 39 )
                break;
              ++v115;
            }
            v116 = 0;
            if ( !(_DWORD)v6 )
              goto LABEL_464;
          }
          ++v115;
          LODWORD(v6) = v6 - 1;
          if ( (int)v6 <= 0 )
          {
LABEL_463:
            v116 = 0;
            goto LABEL_464;
          }
        }
        v119 = v115 + 1;
        v193[0] = v118;
        LODWORD(v6) = v6 - 1;
        v116 = 0;
        if ( (int)v6 > 0 )
        {
          while ( *v119 == v193[0] )
          {
            ++v119;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 <= 0 )
              goto LABEL_463;
          }
          v120 = v119;
          while ( (unsigned __int16)(*v119 - 77) > 0x2Cu || !_bittest64(&v117, (unsigned __int16)(*v119 - 77)) )
          {
            if ( *v119 == 39 )
            {
              ++v119;
              LODWORD(v6) = v6 - 1;
              v121 = (_DWORD)v6 == 0;
              if ( (int)v6 > 0 )
              {
                do
                {
                  if ( *v119 == 39 )
                    break;
                  ++v119;
                  LODWORD(v6) = v6 - 1;
                }
                while ( (int)v6 > 0 );
                v121 = (_DWORD)v6 == 0;
              }
              if ( v121 )
                break;
            }
            ++v119;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 <= 0 )
              goto LABEL_463;
          }
          v116 = 0;
          if ( (int)v6 > 0 )
          {
            v122 = String1;
            if ( v120 < v119 )
            {
              do
              {
                if ( *v120 == 39 )
                {
                  if ( v10 )
                  {
                    if ( v120 < v119 - 1 && v120[1] == 39 )
                    {
                      *v122 = 39;
                      ++v120;
                      ++v122;
                    }
                    else
                    {
                      v10 = 0;
                    }
                  }
                  else
                  {
                    v10 = 1;
                  }
                }
                else
                {
                  *v122++ = *v120;
                }
                ++v120;
              }
              while ( v120 < v119 );
              v9 = v202;
            }
            *v122 = 0;
            StringFromArrayInPool = String1;
            v116 = String1[0];
            v6 = v122 - String1;
            if ( String1[0] == 24180 )
              goto LABEL_465;
          }
        }
LABEL_464:
        if ( v116 != 0xB144 )
          goto LABEL_347;
LABEL_465:
        StringFromArrayInPool = L"/";
        goto LABEL_347;
      case 30:
        if ( !v26 )
          goto LABEL_335;
        v91 = 476;
        if ( (HANDLE)a1 != v201 )
          v91 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v91, (unsigned int)String1, 86LL, 1) )
          v92 = String1;
        else
LABEL_335:
          v92 = (unsigned __int16 *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 88), 0);
        LODWORD(v6) = *v92;
        StringFromArrayInPool = (wchar_t *)&word_18017DD84;
        v93 = v92 + 1;
        if ( (int)v6 <= 0 )
          goto LABEL_347;
        v94 = 0x82100000001LL;
        while ( 1 )
        {
          v95 = *v93;
          if ( (unsigned __int16)(*v93 - 72) <= 0x2Bu )
          {
            if ( _bittest64(&v94, (unsigned __int16)(*v93 - 72)) )
              break;
          }
          if ( v95 != 39 )
            goto LABEL_818;
          ++v93;
          LODWORD(v6) = v6 - 1;
          v96 = (_DWORD)v6 == 0;
          if ( (int)v6 > 0 )
          {
            do
            {
              if ( *v93 == 39 )
                break;
              ++v93;
              LODWORD(v6) = v6 - 1;
            }
            while ( (int)v6 > 0 );
            v96 = (_DWORD)v6 == 0;
          }
          if ( !v96 )
          {
LABEL_818:
            ++v93;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 > 0 )
              continue;
          }
          goto LABEL_347;
        }
        v97 = v93 + 1;
        v193[0] = v95;
        LODWORD(v6) = v6 - 1;
        if ( (int)v6 > 0 )
        {
          while ( *v97 == v193[0] )
          {
            ++v97;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 <= 0 )
              goto LABEL_347;
          }
          v98 = v97;
          while ( (unsigned __int16)(*v97 - 72) > 0x2Bu || !_bittest64(&v94, (unsigned __int16)(*v97 - 72)) )
          {
            if ( *v97 == 39 )
            {
              ++v97;
              LODWORD(v6) = v6 - 1;
              v99 = (_DWORD)v6 == 0;
              if ( (int)v6 > 0 )
              {
                do
                {
                  if ( *v97 == 39 )
                    break;
                  ++v97;
                  LODWORD(v6) = v6 - 1;
                }
                while ( (int)v6 > 0 );
                v99 = (_DWORD)v6 == 0;
              }
              if ( v99 )
                break;
            }
            ++v97;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 <= 0 )
              goto LABEL_347;
          }
          if ( (int)v6 > 0 )
          {
            v100 = String1;
            if ( v98 < v97 )
            {
              do
              {
                if ( *v98 == 39 )
                {
                  if ( v10 )
                  {
                    if ( v98 < v97 - 1 && v98[1] == 39 )
                    {
                      *v100 = 39;
                      ++v98;
                      ++v100;
                    }
                    else
                    {
                      v10 = 0;
                    }
                  }
                  else
                  {
                    v10 = 1;
                  }
                }
                else
                {
                  *v100++ = *v98;
                }
                ++v98;
              }
              while ( v98 < v97 );
              v9 = v202;
            }
            *v100 = 0;
            StringFromArrayInPool = String1;
            v6 = v100 - String1;
          }
        }
LABEL_347:
        v28 = 2;
        v36 = v194;
        v10 = 0;
        v35 = 3;
        if ( !*StringFromArrayInPool )
          LODWORD(v6) = 0;
        goto LABEL_270;
      case 31:
        v10 = 1;
        if ( v26 )
        {
          v107 = EnsureCalendarId(a1, v195);
          v108 = 0;
          if ( v107 == 1 )
            v108 = 1738;
          v109 = 864;
          if ( (HANDLE)a1 != v201 )
            v109 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, v108, v109, (unsigned int)String1, 86LL, 1) )
            goto LABEL_33;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 92), 0);
        v28 = v110 + 2;
        break;
      case 32:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 1188, (unsigned int)String1, 86LL, 1) )
        {
          goto LABEL_33;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 96), 0);
        v28 = v147 + 2;
        break;
      case 33:
        v9 = 10;
        v10 = 2;
        if ( v26 )
        {
          v123 = EnsureCalendarId(a1, v195);
          v124 = 0;
          v125 = 864;
          if ( v123 == 1 )
            v124 = 1738;
          if ( (HANDLE)a1 != v201 )
            v125 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, v124, v125, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
            v193[0] = GetIDATE(String1);
            if ( v193[0] != 0xFFFF )
              goto LABEL_267;
          }
        }
        v126 = *(_DWORD *)(v21 + 92);
        goto LABEL_503;
      case 34:
        v9 = 10;
        v10 = 2;
        if ( v26 )
        {
          if ( (HANDLE)a1 == v201 )
          {
            if ( (unsigned int)GetUserOverrideString(a1, 0, 1188, (unsigned int)String1, 86LL, 1) )
            {
              StringFromArrayInPool = String1;
              v193[0] = GetIDATE(String1);
              if ( v193[0] != 0xFFFF )
              {
                v36 = v194;
                v35 = 3;
                v28 = 2;
                goto LABEL_270;
              }
            }
          }
        }
        v126 = *(_DWORD *)(v21 + 96);
LABEL_503:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, v126, 0);
        IDATE = GetIDATE(StringFromArrayInPool);
        v36 = v194;
        v193[0] = IDATE;
        v28 = 2;
        v35 = 3;
        if ( IDATE == -1 )
          goto LABEL_504;
        goto LABEL_270;
      case 35:
        if ( !v26 )
          goto LABEL_382;
        v101 = 476;
        if ( (HANDLE)a1 != v201 )
          v101 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v101, (unsigned int)String1, 86LL, 1) )
          StringFromArrayInPool = String1;
        else
LABEL_382:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 88), 0);
        v193[0] = 1;
        v28 = 2;
        v9 = 10;
        v10 = 2;
        if ( StringFromArrayInPool == String1 )
        {
          LODWORD(v6) = 80;
        }
        else
        {
          LODWORD(v6) = *StringFromArrayInPool++;
          if ( (int)v6 <= 0 )
            break;
        }
        do
        {
          v102 = *StringFromArrayInPool;
          if ( !*StringFromArrayInPool )
            break;
          if ( v102 == 104 )
            goto LABEL_399;
          if ( v102 == 72 )
            break;
          if ( v102 == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
            v103 = (_DWORD)v6 == 0;
            if ( (int)v6 > 0 )
            {
              do
              {
                if ( !*StringFromArrayInPool )
                  break;
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v6) = v6 - 1;
              }
              while ( (int)v6 > 0 );
              v103 = (_DWORD)v6 == 0;
            }
            if ( v103 || !*StringFromArrayInPool )
              break;
          }
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
        }
        while ( (int)v6 > 0 );
        break;
      case 36:
        v9 = 10;
        if ( !v26 )
          goto LABEL_512;
        v128 = EnsureCalendarId(a1, v195);
        v129 = 0;
        v130 = 864;
        if ( v128 == 1 )
          v129 = 1738;
        if ( (HANDLE)a1 != v201 )
          v130 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v129, v130, (unsigned int)String1, 86LL, 1) )
          v131 = String1;
        else
LABEL_512:
          v131 = (unsigned __int16 *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 92), 0);
        v28 = 2;
        v193[0] = 1;
        LODWORD(v6) = *v131;
        v10 = 2;
        StringFromArrayInPool = v131 + 1;
        if ( (int)v6 <= 0 )
          break;
        while ( *StringFromArrayInPool != 121 )
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_819;
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          v132 = (_DWORD)v6 == 0;
          if ( (int)v6 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v6) = v6 - 1;
            }
            while ( (int)v6 > 0 );
            v132 = (_DWORD)v6 == 0;
          }
          if ( !v132 )
          {
LABEL_819:
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 > 0 )
              continue;
          }
          goto LABEL_268;
        }
        ++StringFromArrayInPool;
        LODWORD(v6) = v6 - 1;
        v133 = 0;
        if ( (int)v6 <= 0 )
          goto LABEL_399;
        do
        {
          if ( *StringFromArrayInPool != 121 )
            break;
          ++v133;
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
        }
        while ( (int)v6 > 0 );
        if ( v133 <= 1 )
          v193[0] = 0;
        break;
      case 37:
        if ( !v26 )
          goto LABEL_405;
        v104 = 476;
        if ( (HANDLE)a1 != v201 )
          v104 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v104, (unsigned int)String1, 86LL, 1) )
          StringFromArrayInPool = String1;
        else
LABEL_405:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 88), 0);
        v193[0] = 0;
        v28 = 2;
        v9 = 10;
        v10 = 2;
        if ( StringFromArrayInPool == String1 )
        {
          LODWORD(v6) = 80;
        }
        else
        {
          LODWORD(v6) = *StringFromArrayInPool++;
          if ( (int)v6 <= 0 )
            break;
        }
LABEL_409:
        v105 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          break;
        if ( v105 != 104 && v105 != 72 )
        {
          if ( v105 == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
            v106 = (_DWORD)v6 == 0;
            if ( (int)v6 > 0 )
            {
              do
              {
                if ( !*StringFromArrayInPool )
                  break;
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v6) = v6 - 1;
              }
              while ( (int)v6 > 0 );
              v106 = (_DWORD)v6 == 0;
            }
            if ( v106 || !*StringFromArrayInPool )
              break;
          }
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          if ( (int)v6 <= 0 )
            break;
          goto LABEL_409;
        }
        v35 = 3;
        v36 = v194;
        if ( StringFromArrayInPool[1] == v105 )
          v193[0] = 1;
        goto LABEL_270;
      case 38:
        v9 = 10;
        if ( !v26 )
          goto LABEL_535;
        v134 = EnsureCalendarId(a1, v195);
        v135 = 0;
        v136 = 864;
        if ( v134 == 1 )
          v135 = 1738;
        if ( (HANDLE)a1 != v201 )
          v136 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v135, v136, (unsigned int)String1, 86LL, 1) )
          v137 = String1;
        else
LABEL_535:
          v137 = (unsigned __int16 *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 92), 0);
        v28 = 2;
        v193[0] = 1;
        LODWORD(v6) = *v137;
        v10 = 2;
        StringFromArrayInPool = v137 + 1;
        if ( (int)v6 <= 0 )
          break;
LABEL_537:
        if ( *StringFromArrayInPool == 100 )
        {
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          v138 = 0;
          if ( (int)v6 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool != 100 )
                break;
              ++v138;
              ++StringFromArrayInPool;
              LODWORD(v6) = v6 - 1;
            }
            while ( (int)v6 > 0 );
            if ( v138 )
            {
              if ( v138 == 1 )
                break;
LABEL_551:
              if ( (int)v6 <= 0 )
                break;
              goto LABEL_537;
            }
          }
LABEL_399:
          v193[0] = 0;
        }
        else
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_550;
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          v139 = (_DWORD)v6 == 0;
          if ( (int)v6 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v6) = v6 - 1;
            }
            while ( (int)v6 > 0 );
            v139 = (_DWORD)v6 == 0;
          }
          if ( !v139 )
          {
LABEL_550:
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
            goto LABEL_551;
          }
        }
        break;
      case 39:
        v9 = 10;
        if ( !v26 )
          goto LABEL_560;
        v140 = EnsureCalendarId(a1, v195);
        v141 = 0;
        if ( v140 == 1 )
          v141 = 1738;
        v142 = 864;
        if ( (HANDLE)a1 != v201 )
          v142 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v141, v142, (unsigned int)String1, 86LL, 1) )
        {
          v193[0] = 1;
          StringFromArrayInPool = String1;
          LODWORD(v6) = 80;
        }
        else
        {
LABEL_560:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 92), 0);
          v193[0] = 1;
          if ( StringFromArrayInPool == String1 )
          {
            LODWORD(v6) = v143 + 80;
          }
          else
          {
            LODWORD(v6) = *StringFromArrayInPool++;
            if ( (int)v6 <= 0 )
              goto LABEL_583;
          }
        }
LABEL_563:
        v144 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_583;
        if ( v144 == 77 )
        {
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          v145 = 0;
          if ( (int)v6 <= 0 )
            goto LABEL_582;
          do
          {
            if ( *StringFromArrayInPool != 77 )
              break;
            ++v145;
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
          }
          while ( (int)v6 > 0 );
          if ( v145 )
          {
            if ( v145 != 1 )
            {
LABEL_580:
              if ( (int)v6 <= 0 )
              {
                v28 = 2;
                v10 = 2;
                break;
              }
              goto LABEL_563;
            }
          }
          else
          {
LABEL_582:
            v193[0] = 0;
          }
        }
        else
        {
          if ( v144 != 39 )
            goto LABEL_579;
          ++StringFromArrayInPool;
          LODWORD(v6) = v6 - 1;
          v146 = (_DWORD)v6 == 0;
          if ( (int)v6 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v6) = v6 - 1;
            }
            while ( (int)v6 > 0 );
            v146 = (_DWORD)v6 == 0;
          }
          if ( !v146 && *StringFromArrayInPool )
          {
LABEL_579:
            ++StringFromArrayInPool;
            LODWORD(v6) = v6 - 1;
            goto LABEL_580;
          }
        }
LABEL_583:
        v28 = 2;
        v10 = 2;
        break;
      case 40:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 800, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 76));
        break;
      case 41:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 832, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 80));
        break;
      case 42:
      case 43:
      case 44:
      case 45:
      case 46:
      case 47:
        v148 = *(unsigned int *)(v21 + 188);
        if ( (_DWORD)v148 )
        {
          v10 = 1;
          v28 = 2;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v22 + 2 * (v148 + 2 * v25) - 162));
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)v22;
          v10 = 1;
          v28 = 2;
        }
        break;
      case 48:
        v149 = *(_DWORD *)(v21 + 188);
        goto LABEL_599;
      case 49:
      case 50:
      case 51:
      case 52:
      case 53:
      case 54:
        v151 = *(unsigned int *)(v21 + 192);
        if ( (_DWORD)v151 )
        {
          v10 = 1;
          v28 = 2;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v22 + 2 * (v151 + 2 * v25) - 190));
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)v22;
          v10 = 1;
          v28 = 2;
        }
        break;
      case 55:
        v149 = *(_DWORD *)(v21 + 192);
LABEL_599:
        v150 = 0;
        goto LABEL_600;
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
        v152 = *(_DWORD *)(v21 + 204);
        v153 = 0;
        if ( v152 )
          v153 = v199;
        if ( !v153 )
          v152 = *(_DWORD *)(v21 + 196);
        if ( v152 )
        {
          v10 = 1;
          v28 = 2;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v22 + 2 * (v152 + 2 * v25) - 222));
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)v22;
          v10 = 1;
          v28 = 2;
        }
        break;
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
        v154 = *(_DWORD *)(v21 + 208);
        v155 = 0;
        if ( v154 )
          v155 = v199;
        if ( !v155 )
          v154 = *(_DWORD *)(v21 + 200);
        if ( v154 )
        {
          v10 = 1;
          v28 = 2;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v22 + 2 * (v154 + 2 * v25) - 270));
        }
        else
        {
          StringFromArrayInPool = (wchar_t *)v22;
          v10 = 1;
          v28 = 2;
        }
        break;
      case 80:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 452, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 68));
        break;
      case 81:
        v10 = 1;
        if ( v26
          && (HANDLE)a1 == v201
          && (unsigned int)GetUserOverrideString(a1, 0, 464, (unsigned int)String1, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v28 = 2;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 72));
        break;
      case 82:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v193) )
          goto LABEL_261;
        v73 = v193[0];
        v74 = v193[0];
        if ( v193[0] > 0xFu )
          v74 = -1;
        if ( v74 == -1 )
LABEL_261:
          v73 = *(_WORD *)(v21 + 20);
        switch ( v73 )
        {
          case 0:
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            goto LABEL_264;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_265;
          case 3:
          case 11:
            goto LABEL_263;
          default:
            goto LABEL_275;
        }
      case 83:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v193) )
          goto LABEL_282;
        v77 = v193[0];
        v78 = v193[0];
        if ( v193[0] > 0xFu )
          v78 = -1;
        if ( v78 == -1 )
LABEL_282:
          v77 = *(_WORD *)(v21 + 20);
        switch ( v77 )
        {
          case 0:
          case 4:
          case 14:
          case 15:
            v193[0] = 0;
            goto LABEL_285;
          case 1:
          case 6:
          case 9:
          case 13:
LABEL_264:
            v35 = 3;
            v193[0] = 3;
            v28 = 2;
            break;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_265:
            v75 = 4;
            goto LABEL_266;
          case 3:
          case 11:
LABEL_263:
            v193[0] = 2;
            goto LABEL_267;
          default:
            goto LABEL_275;
        }
        goto LABEL_269;
      case 84:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v193) )
          goto LABEL_292;
        v79 = v193[0];
        v80 = v193[0];
        if ( v193[0] > 3u )
          v80 = -1;
        if ( v80 == -1 )
LABEL_292:
          v79 = *(_WORD *)(v21 + 18);
        v35 = 3;
        v28 = 2;
        if ( ((v79 - 1) & 0xFFFD) != 0 )
          goto LABEL_294;
        goto LABEL_323;
      case 85:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v193) )
          goto LABEL_301;
        v81 = v193[0];
        v82 = v193[0];
        if ( v193[0] > 3u )
          v82 = -1;
        if ( v82 == -1 )
LABEL_301:
          v81 = *(_WORD *)(v21 + 18);
        v35 = 3;
        v28 = 2;
        if ( v81 < 2u )
          goto LABEL_323;
        v193[0] = 1;
        goto LABEL_269;
      case 86:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v193) )
          goto LABEL_310;
        v83 = v193[0];
        v84 = v193[0];
        if ( v193[0] > 0xFu )
          v84 = -1;
        if ( v84 == -1 )
LABEL_310:
          v83 = *(_WORD *)(v21 + 20);
        v85 = v83;
        if ( v83 < 4u || v83 > 0xFu || (v86 = 42495, !_bittest(&v86, v85)) )
        {
LABEL_275:
          v193[0] = 1;
          goto LABEL_267;
        }
        v28 = 2;
        v193[0] = 0;
        break;
      case 87:
        v9 = 10;
        v10 = 2;
        if ( !v26 || (HANDLE)a1 != v201 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v193) )
          goto LABEL_321;
        v87 = v193[0];
        v88 = v193[0];
        if ( v193[0] > 0xFu )
          v88 = -1;
        if ( v88 == -1 )
LABEL_321:
          v87 = *(_WORD *)(v21 + 20);
        v28 = 2;
        v35 = 3;
        if ( v87 >= 8u )
LABEL_294:
          v193[0] = 1;
        else
LABEL_323:
          v193[0] = 0;
        goto LABEL_269;
      case 88:
        if ( v200 )
          goto LABEL_812;
        if ( !v196 )
          return 16LL;
        if ( v196 < 16 )
          goto LABEL_149;
        v156 = *(unsigned int *)(v21 + 172);
        if ( (_DWORD)v156 )
          v157 = v22 + 2 * v156;
        else
          v157 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL)
               + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) + 172LL);
        memmove(v13, (const void *)(v157 + 2), 0x20uLL);
        return 16LL;
      case 89:
        if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        {
          GetLanguageName(*(_QWORD *)(a1 + 8), String1, v19, v13);
          StringFromArrayInPool = String1;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 132));
        }
        v28 = 2;
        break;
      case 90:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          GetRegionName(*(_QWORD *)(a1 + 8), String1, v19, v13);
          StringFromArrayInPool = String1;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 156));
        }
        v28 = 2;
        break;
      case 91:
        v9 = 10;
        v10 = 4;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) == 0 )
          goto LABEL_118;
        if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v19, v13) )
        {
          v45 = (unsigned int *)GetGeoInfoFromRegionName(String1);
          v35 = 3;
          v28 = 2;
          if ( v45 )
          {
            v36 = *v45;
            v194 = *v45;
          }
          else
          {
            v36 = 39070;
            v194 = 39070;
          }
        }
        else
        {
          v19 = v198;
LABEL_118:
          v35 = 3;
          v37 = *(_DWORD *)(a1 + 64) < 5u;
          v28 = 2;
          if ( v37 )
            v36 = *(unsigned __int16 *)(v19 + 118);
          else
            v36 = *(_DWORD *)(v19 + 308);
          v194 = v36;
        }
        goto LABEL_270;
      case 92:
        StringFromArrayInPool = *(wchar_t **)(a1 + 24);
        v28 = 2;
        break;
      case 93:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 104), 0);
        v28 = 2;
        break;
      case 94:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 296));
        v28 = 2;
        break;
      case 96:
      case 97:
      case 98:
      case 99:
      case 100:
      case 101:
      case 102:
        v149 = *(_DWORD *)(v21 + 284);
        v150 = ((int)v25 - 95) % 7u;
        goto LABEL_600;
      case 103:
        if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        {
          GetLanguageName(*(_QWORD *)(a1 + 8), String1, v19, v13);
          StringFromArrayInPool = String1;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 176));
        }
        v28 = 2;
        break;
      case 105:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 248));
        v28 = 2;
        break;
      case 106:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 252));
        v28 = 2;
        break;
      case 107:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 256));
        v28 = 2;
        break;
      case 108:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0
          && (unsigned int)GetScriptName(*(_QWORD *)(a1 + 8), String1, v19, v13) )
        {
          v207 = 59;
          StringFromArrayInPool = String1;
          v28 = 2;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 300));
          v28 = 2;
        }
        break;
      case 109:
        StringFromArrayInPool = *(wchar_t **)(a1 + 16);
        v28 = 2;
        break;
      case 110:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 276));
        v28 = 2;
        break;
      case 111:
        if ( !word_180233888 )
          word_180233888 = GetSystemDefaultUILanguage();
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_32;
        v30 = *(_WORD *)(a1 + 72);
        if ( v30 == 4096 || (LODWORD(v6) = GetStringTableEntry(v30, String1, 80, 1), !(_DWORD)v6) )
        {
          v96 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v31 = *(_QWORD *)(a1 + 32);
          if ( v96 )
            v32 = *(unsigned int *)(v31 + 136);
          else
            v32 = *(unsigned int *)(v31 + 140);
          v33 = *(_QWORD *)(a1 + 40);
          v10 = 1;
          v28 = 2;
          StringFromArrayInPool = (wchar_t *)(v33 + 2 * v32);
        }
        else
        {
          StringFromArrayInPool = String1;
          v28 = 2;
        }
        break;
      case 112:
        v10 = 2;
        v9 = 10;
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
          v75 = DeriveReadingLayout(*(_QWORD *)(a1 + 8), v201, v19, v13);
          goto LABEL_266;
        }
        if ( *(_DWORD *)(a1 + 64) >= 3u )
        {
          v75 = *(_WORD *)(v21 + 226);
          if ( (unsigned __int16)v75 <= 3u )
            goto LABEL_266;
        }
        v36 = v194;
        v35 = 3;
        v28 = 2;
        if ( *(__int16 *)(v21 + 226) >= 0 )
LABEL_504:
          v193[0] = 0;
        else
          v193[0] = 1;
        goto LABEL_270;
      case 113:
        v96 = (*(_BYTE *)(a1 + 68) & 0x10) == 0;
        v28 = 2;
        v10 = 2;
        v193[0] = !v96;
        v9 = 10;
        break;
      case 114:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_45;
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 236));
        v28 = 2;
        break;
      case 115:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
LABEL_45:
          GetConstructedLocaleName(String1);
          StringFromArrayInPool = String1;
          v28 = 2;
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v18 + 2LL * *(unsigned int *)(v19 + 240));
          v28 = 2;
        }
        break;
      case 116:
        v28 = 2;
        v10 = 2;
        v193[0] = *(_WORD *)(v21 + 220);
        v9 = 10;
        break;
      case 117:
        v28 = 2;
        v10 = 2;
        v193[0] = *(_WORD *)(v21 + 222);
        v9 = 10;
        break;
      case 118:
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 244));
        v28 = 2;
        break;
      case 119:
        StringFromArrayInPool = (wchar_t *)"0 ";
        v28 = 2;
        break;
      case 120:
        v10 = 1;
        if ( *(_DWORD *)(a1 + 64) >= 6u )
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 320), 0);
          v28 = v158 + 2;
        }
        else
        {
          v28 = 2;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 260));
        }
        break;
      case 121:
        v10 = 1;
        if ( v26 )
        {
          v89 = 638;
          if ( (HANDLE)a1 != v201 )
            v89 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, 1414, v89, (unsigned int)String1, 86LL, 1) )
            goto LABEL_33;
        }
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v22, *(_DWORD *)(v21 + 280), 0);
        v28 = v90 + 2;
        break;
      case 122:
        v36 = v194;
        v35 = 3;
        v37 = *(_DWORD *)(a1 + 64) < 3u;
        v28 = 2;
        if ( v37 )
        {
          StringFromArrayInPool = L"dflt";
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 4));
        }
        goto LABEL_270;
      case 123:
        v29 = *(_QWORD *)(a1 + 96);
        v28 = 2;
        StringFromArrayInPool = *(wchar_t **)(v29 + 24);
        break;
      case 124:
        v37 = *(_DWORD *)(a1 + 64) < 4u;
        v35 = 3;
        v36 = v194;
        v28 = 2;
        if ( v37 )
        {
          StringFromArrayInPool = L"dddd, MMMM dd";
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 304));
        }
        goto LABEL_270;
      case 125:
        v96 = (*(_DWORD *)(a1 + 68) & 0x10000) == 0;
        v28 = 2;
        v10 = 2;
        v193[0] = !v96;
        v9 = 10;
        break;
      case 126:
        v37 = *(_DWORD *)(a1 + 64) < 6u;
        v35 = 3;
        v36 = v194;
        v28 = 2;
        if ( v37 )
        {
          StringFromArrayInPool = L"a";
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 312));
        }
        goto LABEL_270;
      case 127:
        v37 = *(_DWORD *)(a1 + 64) < 6u;
        v35 = 3;
        v36 = v194;
        v28 = 2;
        if ( v37 )
        {
          StringFromArrayInPool = L"p";
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 316));
        }
        goto LABEL_270;
      case 128:
        v36 = v194;
        v9 = 10;
        v37 = *(_DWORD *)(a1 + 64) < 7u;
        v10 = 2;
        v28 = 2;
        v35 = 3;
        if ( v37 )
          v193[0] = *(_WORD *)(v21 + 20);
        else
          v193[0] = *(_WORD *)(v21 + 224);
        goto LABEL_270;
      case 129:
        v37 = *(_DWORD *)(a1 + 64) < 7u;
        v35 = 3;
        v36 = v194;
        v28 = 2;
        if ( v37 )
        {
          StringFromArrayInPool = L"k0-Windows-US";
        }
        else
        {
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)(v22 + 2LL * *(unsigned int *)(v21 + 324));
        }
        goto LABEL_270;
      default:
        goto LABEL_812;
    }
  }
LABEL_268:
  v35 = 3;
LABEL_269:
  v36 = v194;
LABEL_270:
  if ( v200 )
  {
    if ( v9 )
    {
LABEL_272:
      if ( v196 < 2 )
      {
        if ( !v196 )
          return v28;
        goto LABEL_149;
      }
      if ( v10 != 1 )
      {
        v176 = v193[0];
        if ( v10 != 2 )
          v176 = v194;
        goto LABEL_769;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)StringFromArrayInPool + 1, v9, -1, &v204) )
      {
        v176 = v204;
LABEL_769:
        *(_DWORD *)v197 = v176;
        return v28;
      }
    }
LABEL_812:
    v50 = 1004;
    goto LABEL_813;
  }
  if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v9 != 16 )
    {
      if ( v10 == 2 )
        v36 = v193[0];
      v189 = v36;
      for ( i = v28; v189 >= 10; v189 /= 10 )
        ++i;
      if ( v196 )
      {
        if ( v196 < (int)i )
          goto LABEL_149;
        v191 = v197;
        v197[i - 1] = 0;
        if ( i == 2 )
        {
          result = v28;
          *v191 = v36 + 48;
          return result;
        }
        for ( j = (int)(i - 2); j >= 0; v36 /= 0xAu )
          v191[j--] = v36 % 0xA + 48;
      }
      return i;
    }
    if ( v196 )
    {
      if ( v196 < 5 )
        goto LABEL_149;
      v185 = v197;
      v197[4] = 0;
      v186 = v185 + 3;
      do
      {
        --v186;
        v187 = v193[0] & 0xF;
        v188 = 48;
        if ( v187 >= 0xAu )
          v188 = 87;
        v193[0] >>= 4;
        --v35;
        v186[1] = v187 + v188;
      }
      while ( v35 >= 0 );
    }
    return 5LL;
  }
  if ( v10 )
  {
    LODWORD(v6) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v6 )
  {
    LODWORD(v6) = NlsStrLenW(StringFromArrayInPool);
  }
LABEL_775:
  v177 = v196;
  v178 = v6 + 1;
  if ( !v196 )
    return v178;
  if ( v196 < (int)v178 )
  {
LABEL_149:
    v50 = 122;
LABEL_813:
    SetLastError_0(v50);
    return 0LL;
  }
  v179 = (int)(v178 - 1);
  v180 = 0;
  if ( (unsigned __int64)(v196 - 1LL) > 0x7FFFFFFE )
    v180 = -2147024809;
  if ( v180 < 0 )
  {
    *v197 = 0;
    goto LABEL_791;
  }
  if ( v179 <= 0x7FFFFFFE )
  {
    v181 = v197;
    v180 = 0;
    v182 = v179 - v196;
    v183 = (char *)((char *)StringFromArrayInPool - (char *)v197);
    while ( v182 + v177 )
    {
      v184 = *(_WORD *)((char *)v181 + (_QWORD)v183);
      if ( !v184 )
        break;
      *v181++ = v184;
      if ( !--v177 )
      {
        v180 = -2147024774;
        *(v181 - 1) = 0;
        goto LABEL_791;
      }
    }
    if ( !v177 )
    {
      --v181;
      v180 = -2147024774;
    }
    *v181 = 0;
LABEL_791:
    if ( v180 < 0 )
      return 0LL;
    return v178;
  }
  *v197 = 0;
  return 0LL;
}
