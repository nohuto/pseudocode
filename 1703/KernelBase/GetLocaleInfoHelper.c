/*
 * XREFs of GetLocaleInfoHelper @ 0x18002C040
 * Callers:
 *     GetLocaleInfoEx @ 0x18002BCF0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x18002BF10 (GetLocaleInfoW.c)
 *     EnsureCalendarId @ 0x18002F67C (EnsureCalendarId.c)
 *     NlsSetSingleOverride @ 0x1800B63F8 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800B6E74 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180021C38 (NlsConvertStringToIntegerW.c)
 *     GetStringTableEntry @ 0x1800236B0 (GetStringTableEntry.c)
 *     GetNlsTebCache @ 0x180027828 (GetNlsTebCache.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18002F420 (GetUserOverrideWord.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     GetStringFromArrayInPool @ 0x18002F65C (GetStringFromArrayInPool.c)
 *     EnsureCalendarId @ 0x18002F67C (EnsureCalendarId.c)
 *     UpdateNlsInfoCache @ 0x180030CC0 (UpdateNlsInfoCache.c)
 *     NlsUpdateCacheInfo @ 0x1800310B8 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x180031500 (OpenRegistryInternationalKey.c)
 *     NlsCheckStaleCache @ 0x1800380C0 (NlsCheckStaleCache.c)
 *     GetUserDefaultUILanguage @ 0x1800419E0 (GetUserDefaultUILanguage.c)
 *     NlsInitIsInteractiveUserProcess @ 0x1800562DC (NlsInitIsInteractiveUserProcess.c)
 *     GetIDATE @ 0x180063C40 (GetIDATE.c)
 *     GetRegionName @ 0x1800701F4 (GetRegionName.c)
 *     GetSystemDefaultUILanguage @ 0x180070F20 (GetSystemDefaultUILanguage.c)
 *     GetFallbackDisplayName @ 0x1800778F0 (GetFallbackDisplayName.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     GetLocaleInfoNativeDigits @ 0x1800B4CDC (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800B55C8 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800B56B4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800B5890 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800B5A4C (GetConstructedRegionName.c)
 *     GetLanguageName @ 0x1800B5D6C (GetLanguageName.c)
 *     GetScriptName @ 0x1800B5F98 (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800C048C (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(__int64 a1, unsigned int a2, void *a3, int a4)
{
  unsigned int v4; // r11d
  struct _TEB *v6; // rcx
  void *v8; // r9
  __int64 v9; // rbx
  unsigned __int16 *StringFromArrayInPool; // rdi
  __int64 IsImpersonating; // rdx
  int v12; // r14d
  HANDLE *NlsTebCache; // r13
  int v14; // edx
  int IsInteractiveUserProcess; // eax
  HANDLE v16; // rdx
  __int64 v17; // r10
  __int64 v18; // r8
  __int64 v19; // r13
  unsigned int v20; // eax
  unsigned __int16 *v21; // r12
  unsigned int v22; // ecx
  unsigned int v23; // eax
  __int64 v24; // rcx
  int v25; // r15d
  __int16 v26; // ax
  unsigned int v27; // esi
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  unsigned __int16 v33; // cx
  unsigned int v34; // r9d
  int v35; // r8d
  bool v36; // cf
  __int64 GeoInfoFromRegionName; // rax
  __int16 v38; // ax
  __int64 result; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned int *v44; // rax
  __int64 v45; // rax
  int v46; // r10d
  unsigned __int16 *v47; // r11
  DWORD v48; // ecx
  int v49; // r8d
  unsigned __int16 v50; // dx
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // edx
  int v54; // r8d
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  int v58; // r10d
  unsigned __int16 *v59; // r11
  int v60; // r8d
  unsigned __int16 v61; // dx
  __int64 v62; // rcx
  __int64 v63; // rax
  int v64; // edx
  __int64 v65; // r8
  __int16 v66; // dx
  __int16 v67; // dx
  __int16 v68; // dx
  unsigned __int16 v69; // dx
  unsigned __int16 v70; // dx
  int v71; // ecx
  unsigned __int16 v72; // dx
  int v73; // r8d
  int v74; // r8d
  int v75; // r8d
  unsigned __int16 *v76; // rcx
  _WORD *v77; // rcx
  __int64 v78; // r8
  __int16 v79; // dx
  bool v80; // zf
  __int16 v81; // ax
  unsigned __int16 *v82; // rcx
  unsigned __int16 *v83; // rdx
  __int64 v84; // r9
  bool v85; // zf
  unsigned __int16 *v86; // rbx
  int v87; // r8d
  unsigned __int16 v88; // ax
  bool v89; // zf
  int v90; // r8d
  unsigned __int16 v91; // ax
  bool v92; // zf
  int v93; // eax
  int v94; // edx
  int v95; // r8d
  int v96; // r8d
  int v97; // eax
  int v98; // edx
  int v99; // r8d
  unsigned __int16 *v100; // rcx
  _WORD *v101; // rcx
  __int64 v102; // r9
  bool v103; // zf
  __int16 v104; // ax
  unsigned __int16 *v105; // rcx
  unsigned __int16 *v106; // rdx
  bool v107; // zf
  unsigned __int16 *v108; // rbx
  int v109; // eax
  int v110; // edx
  int v111; // r8d
  __int64 v112; // rdx
  __int16 IDATE; // ax
  __int16 v114; // r11
  int v115; // eax
  int v116; // edx
  int v117; // r8d
  unsigned __int16 *v118; // rdi
  bool v119; // zf
  int v120; // eax
  int v121; // eax
  int v122; // edx
  int v123; // r8d
  unsigned __int16 *v124; // rdi
  int v125; // eax
  bool v126; // zf
  int v127; // eax
  int v128; // edx
  int v129; // r8d
  unsigned __int16 v130; // ax
  int v131; // eax
  bool v132; // zf
  int v133; // r8d
  __int64 v134; // rdx
  signed int v135; // eax
  __int64 v136; // rcx
  int v137; // r8d
  int v138; // r8d
  unsigned int v139; // edx
  int v140; // eax
  unsigned int v141; // edx
  int v142; // eax
  __int64 v143; // rax
  __int64 v144; // rdx
  int v145; // r8d
  unsigned __int16 v146; // cx
  __int64 CurrentNlsCache; // r12
  int v148; // eax
  HANDLE v149; // rdx
  unsigned __int16 v150; // cx
  int v151; // r8d
  int v152; // r8d
  int v153; // r8d
  __int64 v154; // r9
  unsigned __int16 v155; // cx
  bool v156; // zf
  int v157; // r8d
  __int64 v158; // rcx
  __int64 v159; // rdx
  int v160; // eax
  int v161; // r8d
  int v162; // eax
  unsigned int v163; // eax
  __int64 v164; // rcx
  unsigned int v165; // ebx
  unsigned __int64 v166; // r8
  int v167; // r9d
  _WORD *v168; // rdx
  unsigned __int64 v169; // r8
  char *v170; // rdi
  __int16 v171; // ax
  _WORD *v172; // rdx
  _WORD *v173; // rdx
  unsigned __int16 v174; // cx
  __int16 v175; // ax
  int v176; // ecx
  unsigned int i; // r10d
  _WORD *v178; // rbx
  __int64 j; // r11
  _WORD v180[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v181; // [rsp+34h] [rbp-CCh]
  int v182; // [rsp+38h] [rbp-C8h]
  unsigned int v183; // [rsp+3Ch] [rbp-C4h]
  int v184; // [rsp+40h] [rbp-C0h]
  unsigned int v185; // [rsp+44h] [rbp-BCh]
  __int64 v186; // [rsp+48h] [rbp-B8h]
  unsigned int v187; // [rsp+50h] [rbp-B0h]
  int v188; // [rsp+54h] [rbp-ACh]
  _WORD *v189; // [rsp+58h] [rbp-A8h]
  HANDLE Handle; // [rsp+60h] [rbp-A0h] BYREF
  int v191; // [rsp+68h] [rbp-98h]
  unsigned int v192; // [rsp+6Ch] [rbp-94h] BYREF
  __int64 v193; // [rsp+70h] [rbp-90h]
  unsigned __int16 v194[4]; // [rsp+80h] [rbp-80h] BYREF
  int v195; // [rsp+88h] [rbp-78h]

  v4 = *(_DWORD *)a1;
  v188 = a4;
  v6 = NtCurrentTeb();
  v8 = a3;
  v189 = a3;
  LODWORD(v9) = 0;
  v191 = 0;
  StringFromArrayInPool = 0LL;
  v180[0] = 0;
  IsImpersonating = v6->IsImpersonating;
  v181 = 0;
  v12 = 0;
  v183 = v4;
  NlsTebCache = 0LL;
  if ( (_DWORD)IsImpersonating )
  {
    v14 = IsImpersonating - 1;
    if ( v14 )
    {
      if ( v14 != 1 )
        goto LABEL_15;
      NlsTebCache = GetNlsTebCache(0);
    }
    else
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
    }
  }
  else
  {
    IsInteractiveUserProcess = gInteractiveLogonUserProcess;
    if ( gInteractiveLogonUserProcess == -1 )
      IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(v6, IsImpersonating, 1LL, a3);
    if ( IsInteractiveUserProcess )
    {
      if ( dword_18021A494 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
        word_18021A49A = 1;
      NlsTebCache = &gNlsProcessLocalCache;
      if ( word_18021A49A )
        UpdateNlsInfoCache(&gNlsProcessLocalCache, 1LL);
    }
    else
    {
      NlsCheckStaleCache(v6, IsImpersonating, 1LL, v8);
      NlsTebCache = &gNlsProcessLocalCache;
    }
  }
  v4 = v183;
  v8 = v189;
LABEL_15:
  v16 = NlsTebCache[2];
  v17 = *(_QWORD *)(a1 + 56);
  v18 = *(_QWORD *)(a1 + 48);
  v19 = *(_QWORD *)(a1 + 32);
  v20 = a2 & 0xFF00FFFF;
  v185 = BYTE2(a2);
  Handle = v16;
  v193 = v17;
  if ( !BYTE2(a2) )
    v20 = a2;
  v186 = v18;
  v21 = *(unsigned __int16 **)(a1 + 40);
  v22 = ~v20;
  v184 = (v20 >> 28) & 1;
  v183 = v20;
  v23 = v20 & 0xFFFFFFF;
  v183 &= 0x20000000u;
  v24 = v22 >> 31;
  v194[0] = 0;
  v25 = 0;
  v187 = v23;
  v182 = 3;
  if ( v23 > 0x1001 )
  {
    switch ( v23 )
    {
      case 0x1002u:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
          GetConstructedRegionName(v194);
          StringFromArrayInPool = v194;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 144));
        }
        v27 = 2;
        goto LABEL_87;
      case 0x1003u:
        v12 = 1;
        if ( (_DWORD)v24 )
        {
          v151 = 476;
          if ( (HANDLE)a1 != v16 )
            v151 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, 1576, v151, (unsigned int)v194, 86LL, 1) )
            goto LABEL_33;
        }
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 88), 0LL);
        v27 = v152 + 2;
        goto LABEL_87;
      case 0x1004u:
        v27 = 2;
        v180[0] = *(_WORD *)(v19 + 110);
        v12 = 2;
        v25 = 10;
        goto LABEL_87;
      case 0x1005u:
        if ( !(_DWORD)v24 )
          goto LABEL_669;
        v153 = 476;
        if ( (HANDLE)a1 != v16 )
          v153 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v153, (unsigned int)v194, 86LL, 1) )
          StringFromArrayInPool = v194;
        else
LABEL_669:
          StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 88), 0LL);
        v180[0] = 0;
        v27 = 2;
        v25 = 10;
        v12 = 2;
        if ( StringFromArrayInPool == v194 )
        {
          LODWORD(v9) = 80;
        }
        else
        {
          LODWORD(v9) = *StringFromArrayInPool++;
          if ( (int)v9 <= 0 )
            goto LABEL_87;
        }
        v154 = 0x82100000001LL;
        break;
      case 0x1006u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 1026, (unsigned int)v194, 86LL, 1) )
        {
          goto LABEL_33;
        }
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 100), 0LL);
        v27 = v157 + 2;
        goto LABEL_87;
      case 0x1007u:
        v12 = 1;
        StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 164));
        v27 = 2;
        goto LABEL_87;
      case 0x1008u:
        v12 = 1;
        StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 168));
        v27 = 2;
        goto LABEL_87;
      case 0x1009u:
        v25 = 10;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, v180)
          || (unsigned __int16)(v180[0] - 1) > 0x17u
          || v180[0] == 0xFFFF
          || (unsigned __int16)(v180[0] - 13) <= 8u
          || v180[0] == 24 )
        {
          v180[0] = v21[*(_DWORD *)(v19 + 124) + 1];
        }
        v27 = 2;
        v12 = 2;
        goto LABEL_87;
      case 0x100Au:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24 || (HANDLE)a1 != v16 )
          goto LABEL_641;
        if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, v180)
          && (unsigned __int16)(v180[0] - 1) <= 0x75u
          && v180[0] != 0xFFFF )
        {
          goto LABEL_86;
        }
        v18 = v186;
LABEL_641:
        v38 = *(_WORD *)(v18 + 120);
        goto LABEL_85;
      case 0x100Bu:
        v158 = *(unsigned int *)(v19 + 124);
        v27 = 2;
        v12 = 2;
        v25 = 10;
        if ( v21[v158] > 1u )
          v180[0] = v21[(unsigned int)(v158 + 2)];
        else
          v180[0] = 0;
        goto LABEL_87;
      case 0x100Cu:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, v180)
          && v180[0] <= 6u )
        {
          goto LABEL_86;
        }
        v27 = 2;
        v34 = v181;
        v35 = v182;
        v180[0] = *(_WORD *)(v19 + 26) - 1;
        if ( v180[0] == 0xFFFF )
          v180[0] = 6;
        goto LABEL_89;
      case 0x100Du:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1374LL, v180)
          && v180[0] <= 2u )
        {
          goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 28);
        goto LABEL_85;
      case 0x100Eu:
        v159 = *(unsigned int *)(v19 + 204);
        v160 = 0;
        if ( (_DWORD)v159 )
          v160 = v184;
        if ( !v160 )
          v159 = *(unsigned int *)(v19 + 196);
        goto LABEL_720;
      case 0x100Fu:
        v159 = *(unsigned int *)(v19 + 208);
        v162 = 0;
        if ( (_DWORD)v159 )
          v162 = v184;
        if ( !v162 )
          v159 = *(unsigned int *)(v19 + 200);
LABEL_720:
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, v159, 12LL);
        v12 = v161 - 11;
        v27 = v161 - 10;
        goto LABEL_87;
      case 0x1010u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v180)
          && v180[0] <= 4u )
        {
          goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 14);
        goto LABEL_85;
      case 0x1011u:
        v27 = 2;
        v180[0] = *(_WORD *)(v19 + 114);
        v12 = 2;
        v25 = 10;
        goto LABEL_87;
      case 0x1012u:
        v27 = 2;
        v180[0] = *(_WORD *)(v19 + 116);
        v25 = 10;
        v12 = 2;
        if ( v180[0] != 37 )
          goto LABEL_87;
        if ( v183 )
          goto LABEL_91;
        StringFromArrayInPool = L"037";
        LODWORD(v9) = NlsStrLenW(L"037");
        goto LABEL_736;
      case 0x1013u:
        v146 = *(_WORD *)(a1 + 72);
        if ( v146 != 4096 )
        {
          LODWORD(v9) = GetStringTableEntry(v146, v194, 85, (HIWORD(v4) & 0xF) + 7);
          if ( (_DWORD)v9 )
            goto LABEL_33;
        }
        LODWORD(v9) = GetStringTableEntry(0, v194, 85, 7);
        if ( (_DWORD)v9 )
          goto LABEL_33;
        v48 = 87;
        goto LABEL_773;
      case 0x1014u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24 && (HANDLE)a1 == v16 )
        {
          CurrentNlsCache = GetCurrentNlsCache(v24);
          if ( *(_DWORD *)(CurrentNlsCache + 1956) != 1 )
          {
            Handle = 0LL;
            v148 = OpenRegistryInternationalKey(&Handle, 0x20019u);
            v149 = Handle;
            if ( !v148 )
              v149 = 0LL;
            Handle = v149;
            NlsUpdateCacheInfo(CurrentNlsCache + 24, v149, 1LL);
            if ( Handle )
              NtClose(Handle);
          }
          v150 = *(_WORD *)(CurrentNlsCache + 1386);
          v180[0] = v150;
          if ( *(_QWORD *)(CurrentNlsCache + 16) == a1 && v150 <= 2u )
            goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 34);
LABEL_85:
        v180[0] = v38;
LABEL_86:
        v27 = 2;
        goto LABEL_87;
      default:
        goto LABEL_772;
    }
    while ( 1 )
    {
      v155 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
        break;
      if ( v155 == 116 )
      {
        v180[0] = 1;
        break;
      }
      if ( (unsigned __int16)(v155 - 72) > 0x2Bu || !_bittest64(&v154, (unsigned __int16)(v155 - 72)) )
      {
        if ( v155 != 39 )
          goto LABEL_686;
        ++StringFromArrayInPool;
        LODWORD(v9) = v9 - 1;
        v156 = (_DWORD)v9 == 0;
        if ( (int)v9 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v9) = v9 - 1;
          }
          while ( (int)v9 > 0 );
          v156 = (_DWORD)v9 == 0;
        }
        if ( !v156 && *StringFromArrayInPool )
        {
LABEL_686:
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          if ( (int)v9 > 0 )
            continue;
        }
      }
      break;
    }
  }
  else if ( v23 == 4097 )
  {
    if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
    {
LABEL_32:
      GetConstructedLanguageName(v194);
LABEL_33:
      StringFromArrayInPool = v194;
LABEL_34:
      v27 = 2;
    }
    else
    {
      v12 = 1;
      StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 136)];
      v27 = 2;
    }
  }
  else
  {
    switch ( v23 )
    {
      case 1u:
        v25 = 16;
        v180[0] = **(_WORD **)(a1 + 96);
        if ( ((v180[0] - 3072) & 0xFBFF) == 0 )
        {
          v26 = 4096;
          if ( (HANDLE)a1 == v16 )
            v26 = 3072;
          v180[0] = v26;
        }
        v27 = 2;
        v12 = 2;
        break;
      case 2u:
        if ( !word_18021A648 )
          word_18021A648 = GetSystemDefaultUILanguage();
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_45;
        v33 = *(_WORD *)(a1 + 72);
        if ( v33 == 4096 || (LODWORD(v9) = GetStringTableEntry(v33, v194, 80, 0), !(_DWORD)v9) )
        {
          v12 = 1;
          StringFromArrayInPool = (unsigned __int16 *)GetFallbackDisplayName(a1);
          v27 = 2;
        }
        else
        {
          StringFromArrayInPool = v194;
          v27 = 2;
        }
        break;
      case 3u:
        v80 = (*(_DWORD *)(a1 + 68) & 0x20000) == 0;
        v34 = v181;
        v35 = v182;
        v27 = 2;
        if ( v80 )
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 128)];
        }
        else
        {
          StringFromArrayInPool = L"ZZZ";
        }
        goto LABEL_89;
      case 4u:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_32;
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 140)];
        v27 = 2;
        break;
      case 5u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, v180)
          && v180[0] < 0x3E8u )
        {
          goto LABEL_86;
        }
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), v194, v18, v8) )
        {
          GeoInfoFromRegionName = GetGeoInfoFromRegionName(v194);
          if ( !GeoInfoFromRegionName || (v38 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
          {
LABEL_83:
            v180[0] = 1;
            goto LABEL_86;
          }
        }
        else
        {
          v38 = *(_WORD *)(v186 + 30);
        }
        goto LABEL_85;
      case 6u:
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 172, (unsigned int)v194, 86LL, 1) )
        {
          v12 = 1;
          StringFromArrayInPool = v194;
          v27 = 2;
          break;
        }
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
LABEL_99:
          GetConstructedRegionName(v194);
          StringFromArrayInPool = v194;
          v27 = 2;
          break;
        }
        if ( *(_WORD *)(a1 + 72) != 4096 )
        {
          LODWORD(v9) = GetStringTableEntry(*(_WORD *)(*(_QWORD *)(a1 + 96) + 72LL), v194, 80, 2);
          if ( (_DWORD)v9 )
            goto LABEL_33;
        }
        v80 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
        v40 = *(_QWORD *)(a1 + 48);
        if ( v80 )
          v41 = *(unsigned int *)(v40 + 144);
        else
          v41 = *(unsigned int *)(v40 + 148);
        v12 = 1;
        v42 = *(_QWORD *)(a1 + 40);
        v27 = 2;
        StringFromArrayInPool = (unsigned __int16 *)(v42 + 2 * v41);
        break;
      case 7u:
      case 0x68u:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          v43 = GetGeoInfoFromRegionName(v194);
          StringFromArrayInPool = (unsigned __int16 *)(v43 + 68);
          if ( v43 )
            goto LABEL_34;
          StringFromArrayInPool = L"ZZZ";
          v27 = 2;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 180));
          v27 = 2;
        }
        break;
      case 8u:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_99;
        v12 = 1;
        StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 148));
        v27 = 2;
        break;
      case 9u:
        v27 = 2;
        v180[0] = *(_WORD *)(v19 + 108);
        v12 = 2;
        v25 = 16;
        break;
      case 0xAu:
        v27 = 2;
        v180[0] = *(_WORD *)(v18 + 30);
        v12 = 2;
        v25 = 10;
        break;
      case 0xBu:
        v27 = 2;
        v180[0] = *(_WORD *)(v19 + 112);
        v12 = 2;
        v25 = 10;
        break;
      case 0xCu:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 334, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 44)];
        break;
      case 0xDu:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24 || (HANDLE)a1 != v16 )
          goto LABEL_138;
        if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, v180) && v180[0] < 2u )
          goto LABEL_86;
        v18 = v186;
LABEL_138:
        v38 = *(_WORD *)(v18 + 32);
        goto LABEL_85;
      case 0xEu:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 344, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 48)];
        break;
      case 0xFu:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 354, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 52)];
        break;
      case 0x10u:
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 364, (unsigned int)v194, 86LL, 1) )
        {
          v12 = 1;
          StringFromArrayInPool = v194;
          v27 = 2;
          break;
        }
        v45 = *(unsigned int *)(v19 + 36);
        v46 = v21[v45];
        v47 = &v21[v45];
        if ( (unsigned int)v46 >= 0x24 )
          goto LABEL_151;
        if ( !v21[v45] )
          goto LABEL_158;
        v49 = 0;
        while ( 1 )
        {
          v50 = v47[(int)v9 + 1];
          if ( !v50 )
            break;
          v51 = v49 + 1;
          LODWORD(v9) = v9 + 1;
          v52 = v49;
          v49 += 2;
          v194[v51] = v50 + 48;
          v194[v52] = 59;
          if ( (int)v9 >= v46 )
            goto LABEL_158;
        }
        v46 = -1;
LABEL_158:
        if ( (_DWORD)v9 == v46 )
        {
          v53 = 2 * v9;
          LODWORD(v9) = v9 + 1;
          v194[v53 + 1] = 48;
          v194[v53] = 59;
        }
        v12 = 1;
        StringFromArrayInPool = v194;
        v27 = 2;
        v194[0] = 2 * v9 - 1;
        break;
      case 0x11u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v180)
          && v180[0] < 0xAu )
        {
          goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 12);
        goto LABEL_85;
      case 0x12u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v180)
          && v180[0] < 2u )
        {
          goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 22);
        goto LABEL_85;
      case 0x13u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 386, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        StringFromArrayInPool = (unsigned __int16 *)GetLocaleInfoNativeDigits(v19, v21, v194, v8);
        v27 = 2;
        break;
      case 0x14u:
        v12 = 1;
        if ( !(_DWORD)v24 )
          goto LABEL_777;
        v54 = 1376;
        if ( (HANDLE)a1 != v16 )
          v54 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1900, v54, (unsigned int)v194, 86LL, 0) )
        {
          StringFromArrayInPool = v194;
          v27 = 2;
        }
        else
        {
LABEL_777:
          if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0
            && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), v194, v18, v8)
            && (v55 = GetGeoInfoFromRegionName(v194)) != 0
            && (StringFromArrayInPool = (unsigned __int16 *)(v55 + 88), v12 = 0, v55 != -88) )
          {
LABEL_192:
            v27 = 2;
          }
          else
          {
            v27 = 2;
            StringFromArrayInPool = (unsigned __int16 *)(v193 + 2LL * *(unsigned int *)(v186 + 56));
          }
        }
        break;
      case 0x15u:
        v12 = 1;
        if ( (_DWORD)v24 && (unsigned int)GetUserOverrideString(a1, 1404, 0, (unsigned int)v194, 86LL, 1) )
          goto LABEL_33;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), v194, v18, v8) )
          {
            v56 = GetGeoInfoFromRegionName(v194);
            if ( v56 )
            {
              StringFromArrayInPool = (unsigned __int16 *)(v56 + 80);
              v12 = 0;
              if ( v56 != -80 )
                goto LABEL_192;
            }
          }
        }
        v27 = 2;
        StringFromArrayInPool = (unsigned __int16 *)(v193 + 2LL * *(unsigned int *)(v186 + 160));
        break;
      case 0x16u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 410, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 60)];
        break;
      case 0x17u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 420, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 64)];
        break;
      case 0x18u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 430, (unsigned int)v194, 86LL, 1) )
        {
          StringFromArrayInPool = v194;
          v27 = 2;
          break;
        }
        v57 = *(unsigned int *)(v19 + 40);
        v58 = v21[v57];
        v59 = &v21[v57];
        if ( (unsigned int)v58 >= 0x24 )
          goto LABEL_151;
        if ( !v21[v57] )
          goto LABEL_212;
        v60 = 0;
        while ( 1 )
        {
          v61 = v59[(int)v9 + 1];
          if ( !v61 )
            break;
          v62 = v60 + 1;
          LODWORD(v9) = v9 + 1;
          v63 = v60;
          v60 += 2;
          v194[v62] = v61 + 48;
          v194[v63] = 59;
          if ( (int)v9 >= v58 )
            goto LABEL_212;
        }
        v58 = -1;
LABEL_212:
        if ( (_DWORD)v9 == v58 )
        {
          v64 = 2 * v9;
          LODWORD(v9) = v9 + 1;
          v194[v64 + 1] = 48;
          v194[v64] = 59;
        }
        StringFromArrayInPool = v194;
        v27 = 2;
        v194[0] = 2 * v9 - 1;
        break;
      case 0x19u:
      case 0x1Au:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24 )
        {
          v65 = 1364LL;
          if ( (HANDLE)a1 != v16 )
            v65 = 0LL;
          if ( !(unsigned int)GetUserOverrideWord(a1, 1930LL, v65, v180) || v180[0] >= 0xAu )
          {
            v27 = 2;
            v180[0] = *(_WORD *)(v186 + 16);
            break;
          }
        }
        else
        {
          v180[0] = *(_WORD *)(v18 + 16);
        }
        v27 = 2;
        break;
      case 0x1Bu:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v180)
          && v180[0] < 4u )
        {
          goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 18);
        goto LABEL_85;
      case 0x1Cu:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v180)
          && v180[0] < 0x10u )
        {
          goto LABEL_86;
        }
        v38 = *(_WORD *)(v19 + 20);
        goto LABEL_85;
      case 0x1Du:
        if ( !(_DWORD)v24 )
          goto LABEL_424;
        v97 = EnsureCalendarId(a1, v185, v18, v8);
        v98 = 0;
        if ( v97 == 1 )
          v98 = 1738;
        v99 = 864;
        if ( (HANDLE)a1 != Handle )
          v99 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v98, v99, (unsigned int)v194, 86LL, 1) )
          v100 = v194;
        else
LABEL_424:
          v100 = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 92), 0LL);
        LODWORD(v9) = *v100;
        StringFromArrayInPool = (unsigned __int16 *)&pszBase;
        v101 = v100 + 1;
        if ( (int)v9 <= 0 )
          goto LABEL_347;
        v102 = 0x100000800001LL;
        while ( (unsigned __int16)(*v101 - 77) > 0x2Cu || !_bittest64(&v102, (unsigned __int16)(*v101 - 77)) )
        {
          if ( *v101 != 39 )
            goto LABEL_778;
          ++v101;
          LODWORD(v9) = v9 - 1;
          v103 = (_DWORD)v9 == 0;
          if ( (int)v9 > 0 )
          {
            do
            {
              if ( *v101 == 39 )
                break;
              ++v101;
              LODWORD(v9) = v9 - 1;
            }
            while ( (int)v9 > 0 );
            v103 = (_DWORD)v9 == 0;
          }
          if ( !v103 )
          {
LABEL_778:
            ++v101;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 > 0 )
              continue;
          }
          goto LABEL_347;
        }
        v104 = *v101;
        LODWORD(v9) = v9 - 1;
        v105 = v101 + 1;
        v180[0] = v104;
        if ( (int)v9 > 0 )
        {
          while ( *v105 == v180[0] )
          {
            ++v105;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 <= 0 )
              goto LABEL_347;
          }
          v106 = v105;
          while ( (unsigned __int16)(*v105 - 77) > 0x2Cu || !_bittest64(&v102, (unsigned __int16)(*v105 - 77)) )
          {
            if ( *v105 == 39 )
            {
              ++v105;
              LODWORD(v9) = v9 - 1;
              v107 = (_DWORD)v9 == 0;
              if ( (int)v9 > 0 )
              {
                do
                {
                  if ( *v105 == 39 )
                    break;
                  ++v105;
                  LODWORD(v9) = v9 - 1;
                }
                while ( (int)v9 > 0 );
                v107 = (_DWORD)v9 == 0;
              }
              if ( v107 )
                break;
            }
            ++v105;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 <= 0 )
              goto LABEL_347;
          }
          if ( (int)v9 > 0 )
          {
            v108 = v194;
            if ( v106 < v105 )
            {
              do
              {
                if ( *v106 == 39 )
                {
                  if ( v12 )
                  {
                    if ( v106 < v105 - 1 && v106[1] == 39 )
                    {
                      *v108 = 39;
                      ++v106;
                      ++v108;
                    }
                    else
                    {
                      v12 = 0;
                    }
                  }
                  else
                  {
                    v12 = 1;
                  }
                }
                else
                {
                  *v108++ = *v106;
                }
                ++v106;
              }
              while ( v106 < v105 );
              v25 = v191;
            }
            StringFromArrayInPool = v194;
            *v108 = 0;
            v9 = v108 - v194;
            if ( v194[0] == 24180 || v194[0] == 0xB144 )
              StringFromArrayInPool = L"/";
          }
        }
        goto LABEL_347;
      case 0x1Eu:
        if ( !(_DWORD)v24 )
          goto LABEL_305;
        v75 = 476;
        if ( (HANDLE)a1 != v16 )
          v75 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v75, (unsigned int)v194, 86LL, 1) )
          v76 = v194;
        else
LABEL_305:
          v76 = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 88), 0LL);
        LODWORD(v9) = *v76;
        StringFromArrayInPool = (unsigned __int16 *)&pszBase;
        v77 = v76 + 1;
        if ( (int)v9 <= 0 )
          goto LABEL_347;
        v78 = 0x2100000001LL;
        while ( 1 )
        {
          v79 = *v77;
          if ( (unsigned __int16)(*v77 - 72) <= 0x25u )
          {
            if ( _bittest64(&v78, (unsigned __int16)(*v77 - 72)) )
              break;
          }
          if ( v79 == 115 )
            break;
          if ( v79 != 39 )
            goto LABEL_779;
          ++v77;
          LODWORD(v9) = v9 - 1;
          v80 = (_DWORD)v9 == 0;
          if ( (int)v9 > 0 )
          {
            do
            {
              if ( *v77 == 39 )
                break;
              ++v77;
              LODWORD(v9) = v9 - 1;
            }
            while ( (int)v9 > 0 );
            v80 = (_DWORD)v9 == 0;
          }
          if ( !v80 )
          {
LABEL_779:
            ++v77;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 > 0 )
              continue;
          }
          goto LABEL_347;
        }
        v81 = *v77;
        LODWORD(v9) = v9 - 1;
        v82 = v77 + 1;
        v180[0] = v81;
        if ( (int)v9 > 0 )
        {
          while ( *v82 == v180[0] )
          {
            ++v82;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 <= 0 )
              goto LABEL_347;
          }
          v83 = v82;
          v84 = 0x82100000001LL;
          while ( (unsigned __int16)(*v82 - 72) > 0x2Bu || !_bittest64(&v84, (unsigned __int16)(*v82 - 72)) )
          {
            if ( *v82 == 39 )
            {
              ++v82;
              LODWORD(v9) = v9 - 1;
              v85 = (_DWORD)v9 == 0;
              if ( (int)v9 > 0 )
              {
                do
                {
                  if ( *v82 == 39 )
                    break;
                  ++v82;
                  LODWORD(v9) = v9 - 1;
                }
                while ( (int)v9 > 0 );
                v85 = (_DWORD)v9 == 0;
              }
              if ( v85 )
                break;
            }
            ++v82;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 <= 0 )
              goto LABEL_347;
          }
          if ( (int)v9 > 0 )
          {
            v86 = v194;
            if ( v83 < v82 )
            {
              do
              {
                if ( *v83 == 39 )
                {
                  if ( v12 )
                  {
                    if ( v83 < v82 - 1 && v83[1] == 39 )
                    {
                      *v86 = 39;
                      ++v83;
                      ++v86;
                    }
                    else
                    {
                      v12 = 0;
                    }
                  }
                  else
                  {
                    v12 = 1;
                  }
                }
                else
                {
                  *v86++ = *v83;
                }
                ++v83;
              }
              while ( v83 < v82 );
              v25 = v191;
            }
            StringFromArrayInPool = v194;
            *v86 = 0;
            v9 = v86 - v194;
          }
        }
LABEL_347:
        v34 = v181;
        v35 = v182;
        v12 = 0;
        v27 = 2;
        if ( !*StringFromArrayInPool )
          LODWORD(v9) = 0;
        goto LABEL_89;
      case 0x1Fu:
        v12 = 1;
        if ( (_DWORD)v24 )
        {
          v93 = EnsureCalendarId(a1, v185, v18, v8);
          v94 = 0;
          if ( v93 == 1 )
            v94 = 1738;
          v95 = 864;
          if ( (HANDLE)a1 != Handle )
            v95 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, v94, v95, (unsigned int)v194, 86LL, 1) )
            goto LABEL_33;
        }
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 92), 0LL);
        v27 = v96 + 2;
        break;
      case 0x20u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 1188, (unsigned int)v194, 86LL, 1) )
        {
          goto LABEL_33;
        }
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 96), 0LL);
        v27 = v133 + 2;
        break;
      case 0x21u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24 )
        {
          v109 = EnsureCalendarId(a1, v185, v18, v8);
          v110 = 0;
          v111 = 864;
          if ( v109 == 1 )
            v110 = 1738;
          if ( (HANDLE)a1 != Handle )
            v111 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, v110, v111, (unsigned int)v194, 86LL, 1) )
          {
            StringFromArrayInPool = v194;
            v180[0] = GetIDATE(v194);
            if ( v180[0] != 0xFFFF )
              goto LABEL_86;
          }
        }
        v112 = *(unsigned int *)(v19 + 92);
        goto LABEL_475;
      case 0x22u:
        v25 = 10;
        v12 = 2;
        if ( (_DWORD)v24 )
        {
          if ( (HANDLE)a1 == v16 )
          {
            if ( (unsigned int)GetUserOverrideString(a1, 0, 1188, (unsigned int)v194, 86LL, 1) )
            {
              StringFromArrayInPool = v194;
              v180[0] = GetIDATE(v194);
              if ( v180[0] != 0xFFFF )
              {
                v34 = v181;
                v35 = v182;
                v27 = 2;
                goto LABEL_89;
              }
            }
          }
        }
        v112 = *(unsigned int *)(v19 + 96);
LABEL_475:
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, v112, 0LL);
        IDATE = GetIDATE(StringFromArrayInPool);
        v34 = v181;
        v35 = v182;
        v27 = 2;
        v180[0] = IDATE;
        if ( IDATE == v114 )
          goto LABEL_476;
        goto LABEL_89;
      case 0x23u:
        if ( !(_DWORD)v24 )
          goto LABEL_354;
        v87 = 476;
        if ( (HANDLE)a1 != v16 )
          v87 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v87, (unsigned int)v194, 86LL, 1) )
          StringFromArrayInPool = v194;
        else
LABEL_354:
          StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 88), 0LL);
        v180[0] = 1;
        v27 = 2;
        v25 = 10;
        v12 = 2;
        if ( StringFromArrayInPool == v194 )
        {
          LODWORD(v9) = 80;
        }
        else
        {
          LODWORD(v9) = *StringFromArrayInPool++;
          if ( (int)v9 <= 0 )
            break;
        }
        do
        {
          v88 = *StringFromArrayInPool;
          if ( !*StringFromArrayInPool )
            break;
          if ( v88 == 104 )
            goto LABEL_371;
          if ( v88 == 72 )
            break;
          if ( v88 == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v9) = v9 - 1;
            v89 = (_DWORD)v9 == 0;
            if ( (int)v9 > 0 )
            {
              do
              {
                if ( !*StringFromArrayInPool )
                  break;
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v9) = v9 - 1;
              }
              while ( (int)v9 > 0 );
              v89 = (_DWORD)v9 == 0;
            }
            if ( v89 || !*StringFromArrayInPool )
              break;
          }
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
        }
        while ( (int)v9 > 0 );
        break;
      case 0x24u:
        v25 = 10;
        if ( !(_DWORD)v24 )
          goto LABEL_484;
        v115 = EnsureCalendarId(a1, v185, v18, v8);
        v116 = 0;
        v117 = 864;
        if ( v115 == 1 )
          v116 = 1738;
        if ( (HANDLE)a1 != Handle )
          v117 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v116, v117, (unsigned int)v194, 86LL, 1) )
          v118 = v194;
        else
LABEL_484:
          v118 = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 92), 0LL);
        v27 = 2;
        v180[0] = 1;
        LODWORD(v9) = *v118;
        v12 = 2;
        StringFromArrayInPool = v118 + 1;
        if ( (int)v9 <= 0 )
          break;
        while ( *StringFromArrayInPool != 121 )
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_780;
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          v119 = (_DWORD)v9 == 0;
          if ( (int)v9 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v9) = v9 - 1;
            }
            while ( (int)v9 > 0 );
            v119 = (_DWORD)v9 == 0;
          }
          if ( !v119 )
          {
LABEL_780:
            ++StringFromArrayInPool;
            LODWORD(v9) = v9 - 1;
            if ( (int)v9 > 0 )
              continue;
          }
          goto LABEL_87;
        }
        ++StringFromArrayInPool;
        LODWORD(v9) = v9 - 1;
        v120 = 0;
        if ( (int)v9 <= 0 )
          goto LABEL_371;
        do
        {
          if ( *StringFromArrayInPool != 121 )
            break;
          ++v120;
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
        }
        while ( (int)v9 > 0 );
        if ( v120 <= 1 )
          v180[0] = 0;
        break;
      case 0x25u:
        if ( !(_DWORD)v24 )
          goto LABEL_377;
        v90 = 476;
        if ( (HANDLE)a1 != v16 )
          v90 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, 1576, v90, (unsigned int)v194, 86LL, 1) )
          StringFromArrayInPool = v194;
        else
LABEL_377:
          StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 88), 0LL);
        v180[0] = 0;
        v27 = 2;
        v25 = 10;
        v12 = 2;
        if ( StringFromArrayInPool == v194 )
        {
          LODWORD(v9) = 80;
        }
        else
        {
          LODWORD(v9) = *StringFromArrayInPool++;
          if ( (int)v9 <= 0 )
            break;
        }
LABEL_381:
        v91 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          break;
        if ( v91 != 104 && v91 != 72 )
        {
          if ( v91 == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v9) = v9 - 1;
            v92 = (_DWORD)v9 == 0;
            if ( (int)v9 > 0 )
            {
              do
              {
                if ( !*StringFromArrayInPool )
                  break;
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v9) = v9 - 1;
              }
              while ( (int)v9 > 0 );
              v92 = (_DWORD)v9 == 0;
            }
            if ( v92 || !*StringFromArrayInPool )
              break;
          }
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          if ( (int)v9 <= 0 )
            break;
          goto LABEL_381;
        }
        v34 = v181;
        v35 = v182;
        if ( StringFromArrayInPool[1] == *StringFromArrayInPool )
          v180[0] = 1;
        goto LABEL_89;
      case 0x26u:
        v25 = 10;
        if ( !(_DWORD)v24 )
          goto LABEL_507;
        v121 = EnsureCalendarId(a1, v185, v18, v8);
        v122 = 0;
        v123 = 864;
        if ( v121 == 1 )
          v122 = 1738;
        if ( (HANDLE)a1 != Handle )
          v123 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v122, v123, (unsigned int)v194, 86LL, 1) )
          v124 = v194;
        else
LABEL_507:
          v124 = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 92), 0LL);
        v27 = 2;
        v180[0] = 1;
        LODWORD(v9) = *v124;
        v12 = 2;
        StringFromArrayInPool = v124 + 1;
        if ( (int)v9 <= 0 )
          break;
LABEL_509:
        if ( *StringFromArrayInPool == 100 )
        {
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          v125 = 0;
          if ( (int)v9 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool != 100 )
                break;
              ++v125;
              ++StringFromArrayInPool;
              LODWORD(v9) = v9 - 1;
            }
            while ( (int)v9 > 0 );
            if ( v125 )
            {
              if ( v125 == 1 )
                break;
LABEL_523:
              if ( (int)v9 <= 0 )
                break;
              goto LABEL_509;
            }
          }
          goto LABEL_371;
        }
        if ( *StringFromArrayInPool != 39 )
          goto LABEL_522;
        ++StringFromArrayInPool;
        LODWORD(v9) = v9 - 1;
        v126 = (_DWORD)v9 == 0;
        if ( (int)v9 > 0 )
        {
          do
          {
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v9) = v9 - 1;
          }
          while ( (int)v9 > 0 );
          v126 = (_DWORD)v9 == 0;
        }
        if ( !v126 )
        {
LABEL_522:
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          goto LABEL_523;
        }
        break;
      case 0x27u:
        v25 = 10;
        if ( !(_DWORD)v24 )
          goto LABEL_532;
        v127 = EnsureCalendarId(a1, v185, v18, v8);
        v128 = 0;
        v129 = 864;
        if ( v127 == 1 )
          v128 = 1738;
        if ( (HANDLE)a1 != Handle )
          v129 = 0;
        if ( (unsigned int)GetUserOverrideString(a1, v128, v129, (unsigned int)v194, 86LL, 1) )
        {
          v27 = 2;
          v180[0] = 1;
          StringFromArrayInPool = v194;
          v12 = 2;
          LODWORD(v9) = 80;
        }
        else
        {
LABEL_532:
          StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 92), 0LL);
          v180[0] = 1;
          v27 = 2;
          v12 = 2;
          if ( StringFromArrayInPool == v194 )
          {
            LODWORD(v9) = 80;
          }
          else
          {
            LODWORD(v9) = *StringFromArrayInPool++;
            if ( (int)v9 <= 0 )
              break;
          }
        }
LABEL_535:
        v130 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          break;
        if ( v130 == 77 )
        {
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          v131 = 0;
          if ( (int)v9 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool != 77 )
                break;
              ++v131;
              ++StringFromArrayInPool;
              LODWORD(v9) = v9 - 1;
            }
            while ( (int)v9 > 0 );
            if ( v131 )
            {
              if ( v131 == 1 )
                break;
LABEL_552:
              if ( (int)v9 <= 0 )
                break;
              goto LABEL_535;
            }
          }
LABEL_371:
          v180[0] = 0;
        }
        else
        {
          if ( v130 != 39 )
            goto LABEL_551;
          ++StringFromArrayInPool;
          LODWORD(v9) = v9 - 1;
          v132 = (_DWORD)v9 == 0;
          if ( (int)v9 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v9) = v9 - 1;
            }
            while ( (int)v9 > 0 );
            v132 = (_DWORD)v9 == 0;
          }
          if ( !v132 && *StringFromArrayInPool )
          {
LABEL_551:
            ++StringFromArrayInPool;
            LODWORD(v9) = v9 - 1;
            goto LABEL_552;
          }
        }
        break;
      case 0x28u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 800, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 76)];
        break;
      case 0x29u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 832, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 80)];
        break;
      case 0x2Au:
      case 0x2Bu:
      case 0x2Cu:
      case 0x2Du:
      case 0x2Eu:
      case 0x2Fu:
        v134 = *(unsigned int *)(v19 + 188);
        if ( !(_DWORD)v134 )
        {
          StringFromArrayInPool = v21;
          v12 = 1;
          v27 = 2;
          break;
        }
        v135 = v187 - 41;
        goto LABEL_568;
      case 0x30u:
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 188), 0LL);
        v12 = v137 + 1;
        v27 = v137 + 2;
        break;
      case 0x31u:
      case 0x32u:
      case 0x33u:
      case 0x34u:
      case 0x35u:
      case 0x36u:
        v134 = *(unsigned int *)(v19 + 192);
        if ( !(_DWORD)v134 )
        {
          StringFromArrayInPool = v21;
          v12 = 1;
          v27 = 2;
          break;
        }
        v135 = v187 - 48;
LABEL_568:
        v136 = v134 + 2LL * v135;
        goto LABEL_569;
      case 0x37u:
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 192), 0LL);
        v12 = v138 + 1;
        v27 = v138 + 2;
        break;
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
        v139 = *(_DWORD *)(v19 + 204);
        v140 = 0;
        if ( v139 )
          v140 = v184;
        if ( !v140 )
          v139 = *(_DWORD *)(v19 + 196);
        if ( !v139 )
        {
          StringFromArrayInPool = v21;
          v12 = 1;
          v27 = 2;
          break;
        }
        v136 = v139 + 2LL * (int)(v187 - 56);
        goto LABEL_569;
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
        v141 = *(_DWORD *)(v19 + 208);
        v142 = 0;
        if ( v141 )
          v142 = v184;
        if ( !v142 )
          v141 = *(_DWORD *)(v19 + 200);
        if ( v141 )
        {
          v136 = v141 + 2LL * (int)(v187 - 68);
LABEL_569:
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)&v21[v136 + 1]];
          v27 = 2;
        }
        else
        {
          StringFromArrayInPool = v21;
          v12 = 1;
          v27 = 2;
        }
        break;
      case 0x50u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 452, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 68)];
        break;
      case 0x51u:
        v12 = 1;
        if ( (_DWORD)v24
          && (HANDLE)a1 == v16
          && (unsigned int)GetUserOverrideString(a1, 0, 464, (unsigned int)v194, 86LL, 0) )
        {
          goto LABEL_33;
        }
        v27 = 2;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 72)];
        break;
      case 0x52u:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v180)
          || (v66 = v180[0], v180[0] >= 0x10u) )
        {
          v66 = *(_WORD *)(v19 + 20);
        }
        switch ( v66 )
        {
          case 0:
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            goto LABEL_255;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_256;
          case 3:
          case 11:
            goto LABEL_254;
          default:
            goto LABEL_83;
        }
      case 0x53u:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v180)
          || (v67 = v180[0], v180[0] >= 0x10u) )
        {
          v67 = *(_WORD *)(v19 + 20);
        }
        switch ( v67 )
        {
          case 0:
          case 4:
          case 14:
          case 15:
            v27 = 2;
            v180[0] = 0;
            goto LABEL_87;
          case 1:
          case 6:
          case 9:
          case 13:
LABEL_255:
            v35 = v182;
            v34 = v181;
            v27 = 2;
            v180[0] = v182;
            break;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_256:
            v38 = 4;
            goto LABEL_85;
          case 3:
          case 11:
LABEL_254:
            v180[0] = 2;
            goto LABEL_86;
          default:
            goto LABEL_83;
        }
        goto LABEL_89;
      case 0x54u:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v180)
          || (v68 = v180[0], v180[0] >= 4u) )
        {
          v68 = *(_WORD *)(v19 + 18);
        }
        v35 = v182;
        v27 = 2;
        if ( ((v68 - 1) & 0xFFFD) != 0 )
          goto LABEL_270;
        goto LABEL_293;
      case 0x55u:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v180)
          || (v69 = v180[0], v180[0] >= 4u) )
        {
          v69 = *(_WORD *)(v19 + 18);
        }
        v35 = v182;
        v27 = 2;
        if ( v69 < 2u )
          goto LABEL_293;
        v180[0] = 1;
        v34 = v181;
        goto LABEL_89;
      case 0x56u:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v180)
          || (v70 = v180[0], v180[0] >= 0x10u) )
        {
          v70 = *(_WORD *)(v19 + 20);
        }
        if ( v70 < 4u )
          goto LABEL_83;
        if ( v70 > 0xFu )
          goto LABEL_83;
        v71 = 42495;
        if ( !_bittest(&v71, v70) )
          goto LABEL_83;
        v27 = 2;
        v180[0] = 0;
        break;
      case 0x57u:
        v25 = 10;
        v12 = 2;
        if ( !(_DWORD)v24
          || (HANDLE)a1 != v16
          || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v180)
          || (v72 = v180[0], v180[0] >= 0x10u) )
        {
          v72 = *(_WORD *)(v19 + 20);
        }
        v35 = v182;
        v27 = 2;
        if ( v72 >= 8u )
        {
LABEL_270:
          v180[0] = 1;
          v34 = v181;
        }
        else
        {
LABEL_293:
          v34 = v181;
          v180[0] = 0;
        }
        goto LABEL_89;
      case 0x58u:
        if ( v183 )
          goto LABEL_772;
        if ( !v188 )
          return 16LL;
        if ( v188 < 16 )
          goto LABEL_151;
        v143 = *(unsigned int *)(v19 + 172);
        if ( (_DWORD)v143 )
          v144 = (__int64)&v21[v143];
        else
          v144 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL)
               + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) + 172LL);
        memmove(v8, (const void *)(v144 + 2), 0x20uLL);
        return 16LL;
      case 0x59u:
        if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        {
          GetLanguageName(*(_QWORD *)(a1 + 8), v194, v18, v8);
          StringFromArrayInPool = v194;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 132)];
        }
        v27 = 2;
        break;
      case 0x5Au:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          GetRegionName(*(_QWORD *)(a1 + 8), v194, v18, v8);
          StringFromArrayInPool = v194;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 156));
        }
        v27 = 2;
        break;
      case 0x5Bu:
        v25 = 10;
        v12 = 4;
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) == 0 )
          goto LABEL_122;
        if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), v194, v18, v8) )
        {
          v44 = (unsigned int *)GetGeoInfoFromRegionName(v194);
          v35 = v182;
          v27 = 2;
          if ( v44 )
          {
            v34 = *v44;
            v181 = *v44;
          }
          else
          {
            v34 = 39070;
            v181 = 39070;
          }
          goto LABEL_89;
        }
        v18 = v186;
LABEL_122:
        v36 = *(_DWORD *)(a1 + 64) < 5u;
        v27 = 2;
        if ( v36 )
          v34 = *(unsigned __int16 *)(v18 + 118);
        else
          v34 = *(_DWORD *)(v18 + 308);
        v181 = v34;
        goto LABEL_88;
      case 0x5Cu:
        StringFromArrayInPool = *(unsigned __int16 **)(a1 + 24);
        v27 = 2;
        break;
      case 0x5Du:
        v12 = 1;
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 104), 0LL);
        v27 = 2;
        break;
      case 0x5Eu:
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 296)];
        v27 = 2;
        break;
      case 0x60u:
      case 0x61u:
      case 0x62u:
      case 0x63u:
      case 0x64u:
      case 0x65u:
      case 0x66u:
        v12 = 1;
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(
                                                      v21,
                                                      *(unsigned int *)(v19 + 284),
                                                      (v187 - 95) % 7);
        v27 = 2;
        break;
      case 0x67u:
        if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        {
          GetLanguageName(*(_QWORD *)(a1 + 8), v194, v18, v8);
          StringFromArrayInPool = v194;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 176)];
        }
        v27 = 2;
        break;
      case 0x69u:
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 248)];
        v27 = 2;
        break;
      case 0x6Au:
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 252)];
        v27 = 2;
        break;
      case 0x6Bu:
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 256)];
        v27 = 2;
        break;
      case 0x6Cu:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 && (unsigned int)GetScriptName(*(_QWORD *)(a1 + 8), v194, v18, v8) )
        {
          v195 = 59;
          StringFromArrayInPool = v194;
          v27 = 2;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 300)];
          v27 = 2;
        }
        break;
      case 0x6Du:
        StringFromArrayInPool = *(unsigned __int16 **)(a1 + 16);
        v27 = 2;
        break;
      case 0x6Eu:
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 276)];
        v27 = 2;
        break;
      case 0x6Fu:
        if ( !word_18021A648 )
          word_18021A648 = GetSystemDefaultUILanguage();
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_32;
        v29 = *(_WORD *)(a1 + 72);
        if ( v29 == 4096 || (LODWORD(v9) = GetStringTableEntry(v29, v194, 80, 1), !(_DWORD)v9) )
        {
          v80 = (GetUserDefaultUILanguage() & 0x3FF) == 9;
          v30 = *(_QWORD *)(a1 + 32);
          if ( v80 )
            v31 = *(unsigned int *)(v30 + 136);
          else
            v31 = *(unsigned int *)(v30 + 140);
          v32 = *(_QWORD *)(a1 + 40);
          v12 = 1;
          v27 = 2;
          StringFromArrayInPool = (unsigned __int16 *)(v32 + 2 * v31);
        }
        else
        {
          StringFromArrayInPool = v194;
          v27 = 2;
        }
        break;
      case 0x70u:
        v12 = 2;
        v25 = 10;
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
          v38 = DeriveReadingLayout(*(_QWORD *)(a1 + 8), v16, v18, v8);
          goto LABEL_85;
        }
        if ( *(_DWORD *)(a1 + 64) >= 3u )
        {
          v38 = *(_WORD *)(v19 + 226);
          if ( (unsigned __int16)v38 <= 3u )
            goto LABEL_85;
        }
        v34 = v181;
        v27 = 2;
        v35 = v182;
        if ( *(__int16 *)(v19 + 226) >= 0 )
LABEL_476:
          v180[0] = 0;
        else
          v180[0] = 1;
        goto LABEL_89;
      case 0x71u:
        v80 = (*(_BYTE *)(a1 + 68) & 0x10) == 0;
        v27 = 2;
        v12 = 2;
        v180[0] = !v80;
        v25 = 10;
        break;
      case 0x72u:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          goto LABEL_45;
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 236)];
        v27 = 2;
        break;
      case 0x73u:
        if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        {
LABEL_45:
          GetConstructedLocaleName(v194);
          StringFromArrayInPool = v194;
          v27 = 2;
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = (unsigned __int16 *)(v17 + 2LL * *(unsigned int *)(v18 + 240));
          v27 = 2;
        }
        break;
      case 0x74u:
        v27 = 2;
        v12 = 2;
        v180[0] = *(_WORD *)(v19 + 220);
        v25 = 10;
        break;
      case 0x75u:
        v27 = 2;
        v12 = 2;
        v180[0] = *(_WORD *)(v19 + 222);
        v25 = 10;
        break;
      case 0x76u:
        v12 = 1;
        StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 244)];
        v27 = 2;
        break;
      case 0x77u:
        StringFromArrayInPool = (unsigned __int16 *)"0 ";
        v27 = 2;
        break;
      case 0x78u:
        v12 = 1;
        if ( *(_DWORD *)(a1 + 64) >= 6u )
        {
          StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 320), 0LL);
          v27 = v145 + 2;
        }
        else
        {
          v27 = 2;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 260)];
        }
        break;
      case 0x79u:
        v12 = 1;
        if ( (_DWORD)v24 )
        {
          v73 = 638;
          if ( (HANDLE)a1 != v16 )
            v73 = 0;
          if ( (unsigned int)GetUserOverrideString(a1, 1414, v73, (unsigned int)v194, 86LL, 1) )
            goto LABEL_33;
        }
        StringFromArrayInPool = (unsigned __int16 *)GetStringFromArrayInPool(v21, *(unsigned int *)(v19 + 280), 0LL);
        v27 = v74 + 2;
        break;
      case 0x7Au:
        v36 = *(_DWORD *)(a1 + 64) < 3u;
        v34 = v181;
        v35 = v182;
        v27 = 2;
        if ( v36 )
        {
          StringFromArrayInPool = L"dflt";
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 4)];
        }
        goto LABEL_89;
      case 0x7Bu:
        v28 = *(_QWORD *)(a1 + 96);
        v27 = 2;
        StringFromArrayInPool = *(unsigned __int16 **)(v28 + 24);
        break;
      case 0x7Cu:
        v36 = *(_DWORD *)(a1 + 64) < 4u;
        v34 = v181;
        v35 = v182;
        v27 = 2;
        if ( v36 )
        {
          StringFromArrayInPool = L"dddd, MMMM dd";
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 304)];
        }
        goto LABEL_89;
      case 0x7Du:
        v80 = (*(_DWORD *)(a1 + 68) & 0x10000) == 0;
        v27 = 2;
        v12 = 2;
        v180[0] = !v80;
        v25 = 10;
        break;
      case 0x7Eu:
        v36 = *(_DWORD *)(a1 + 64) < 6u;
        v34 = v181;
        v35 = v182;
        v27 = 2;
        if ( v36 )
        {
          StringFromArrayInPool = L"a";
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 312)];
        }
        goto LABEL_89;
      case 0x7Fu:
        v36 = *(_DWORD *)(a1 + 64) < 6u;
        v34 = v181;
        v35 = v182;
        v27 = 2;
        if ( v36 )
        {
          StringFromArrayInPool = L"p";
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 316)];
        }
        goto LABEL_89;
      case 0x80u:
        v34 = v181;
        v25 = 10;
        v35 = v182;
        v36 = *(_DWORD *)(a1 + 64) < 7u;
        v12 = 2;
        v27 = 2;
        if ( v36 )
          v180[0] = *(_WORD *)(v19 + 20);
        else
          v180[0] = *(_WORD *)(v19 + 224);
        goto LABEL_89;
      case 0x81u:
        v36 = *(_DWORD *)(a1 + 64) < 7u;
        v34 = v181;
        v35 = v182;
        v27 = 2;
        if ( v36 )
        {
          StringFromArrayInPool = L"k0-Windows-US";
        }
        else
        {
          v12 = 1;
          StringFromArrayInPool = &v21[*(unsigned int *)(v19 + 324)];
        }
        goto LABEL_89;
      default:
        goto LABEL_772;
    }
  }
LABEL_87:
  v34 = v181;
LABEL_88:
  v35 = v182;
LABEL_89:
  if ( v183 )
  {
    if ( v25 )
    {
LABEL_91:
      if ( v188 < 2 )
      {
        if ( !v188 )
          return v27;
        goto LABEL_151;
      }
      if ( v12 != 1 )
      {
        v163 = v180[0];
        if ( v12 != 2 )
          v163 = v181;
        goto LABEL_730;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)StringFromArrayInPool + 1, v25, -1, &v192) )
      {
        v163 = v192;
LABEL_730:
        *(_DWORD *)v189 = v163;
        return v27;
      }
    }
LABEL_772:
    v48 = 1004;
    goto LABEL_773;
  }
  if ( ((v12 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v25 != 16 )
    {
      if ( v12 == 2 )
        v34 = v180[0];
      v176 = v34;
      for ( i = v27; v176 >= 10; v176 /= 10 )
        ++i;
      if ( v188 )
      {
        if ( v188 < (int)i )
          goto LABEL_151;
        v178 = v189;
        v189[i - 1] = 0;
        if ( i == 2 )
        {
          result = v27;
          *v178 = v34 + 48;
          return result;
        }
        for ( j = (int)(i - 2); j >= 0; v34 /= 0xAu )
          v178[j--] = v34 % 0xA + 48;
      }
      return i;
    }
    if ( v188 )
    {
      if ( v188 < 5 )
        goto LABEL_151;
      v172 = v189;
      v189[4] = 0;
      v173 = v172 + 3;
      do
      {
        --v173;
        v174 = v180[0] & 0xF;
        v175 = 87;
        if ( v174 < 0xAu )
          v175 = 48;
        v180[0] >>= 4;
        --v35;
        v173[1] = v175 + v174;
      }
      while ( v35 >= 0 );
    }
    return 5LL;
  }
  if ( v12 )
  {
    LODWORD(v9) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v9 )
  {
    LODWORD(v9) = NlsStrLenW(StringFromArrayInPool);
  }
LABEL_736:
  v164 = v188;
  v165 = v9 + 1;
  if ( !v188 )
    return v165;
  if ( v188 < (int)v165 )
  {
LABEL_151:
    v48 = 122;
LABEL_773:
    SetLastError_0(v48);
    return 0LL;
  }
  v166 = (int)(v165 - 1);
  v167 = 0;
  if ( (unsigned __int64)(v188 - 1LL) > 0x7FFFFFFE )
    v167 = -2147024809;
  if ( v167 < 0 )
  {
    v168 = v189;
    goto LABEL_751;
  }
  v168 = v189;
  if ( v166 <= 0x7FFFFFFE )
  {
    v167 = 0;
    v169 = v166 - v188;
    v170 = (char *)((char *)StringFromArrayInPool - (char *)v189);
    while ( v169 + v164 )
    {
      v171 = *(_WORD *)((char *)v168 + (_QWORD)v170);
      if ( !v171 )
        break;
      *v168++ = v171;
      if ( !--v164 )
      {
        --v168;
        v167 = -2147024774;
        goto LABEL_751;
      }
    }
    if ( !v164 )
    {
      --v168;
      v167 = -2147024774;
    }
LABEL_751:
    *v168 = 0;
    if ( v167 < 0 )
      return 0LL;
    return v165;
  }
  *v189 = 0;
  return 0LL;
}
