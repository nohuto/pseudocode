/*
 * XREFs of SetLocaleInfoHelper @ 0x1800B9464
 * Callers:
 *     NlsSetSingleOverride @ 0x1800B89B8 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800BA020 (SetLocaleInfoW.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x18002CA90 (NlsConvertStringToIntegerW.c)
 *     IsValidSeparatorString @ 0x18002ED6C (IsValidSeparatorString.c)
 *     IsValidCalendarType @ 0x180031AF0 (IsValidCalendarType.c)
 *     GetLocaleInfoHelper @ 0x180031D50 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180034EA0 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180035210 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180038BD0 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800B7AEC (DeleteCurrentUserRegValue.c)
 *     ReplaceSeparators @ 0x1800B8F80 (ReplaceSeparators.c)
 *     SetCurrentUserRegValue @ 0x1800B93E8 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800C1EE8 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800C368C (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(void *a1, __int64 a2, __int16 *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // r9d
  int v7; // r14d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  const WCHAR *v12; // rcx
  int v13; // r8d
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // r9d
  unsigned __int16 *v18; // rax
  int v19; // r9d
  int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  HANDLE *v25; // rax
  unsigned int v26; // r9d
  unsigned int v27; // r9d
  unsigned int v28; // r9d
  unsigned int v29; // r9d
  int v30; // eax
  int v31; // ebx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  HANDLE *v36; // rax
  const WCHAR *v37; // rcx
  unsigned int v38; // esi
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 v42; // r9
  HANDLE *v43; // rax
  int v44; // eax
  __int16 *v45; // rdx
  int v46; // r14d
  __int64 v47; // rdx
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  HANDLE *v51; // rax
  int v52; // eax
  int v53; // edi
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // r9
  HANDLE *v58; // rax
  int v59; // eax
  unsigned int v60; // esi
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  HANDLE *v65; // rax
  unsigned int v66; // r9d
  unsigned int v67; // r9d
  unsigned int v68; // r9d
  unsigned int v69; // r15d
  _WORD *v70; // rax
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  HANDLE *v76; // rax
  unsigned int v77; // r9d
  unsigned int v78; // r9d
  unsigned int v79; // r9d
  unsigned int v80; // r9d
  unsigned int v81; // r9d
  __int64 v82; // r8
  __int64 v83; // r9
  unsigned int *v84; // rax
  int v85; // r12d
  __int64 v86; // rdx
  __int64 v87; // rcx
  __int64 v88; // r8
  __int64 v89; // r9
  HANDLE *CurrentNlsCache; // rax
  int LocaleInfoHelper; // eax
  int v92; // r15d
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // r9
  HANDLE *v97; // rax
  int v98; // eax
  int v99; // r14d
  __int64 v100; // rdx
  __int64 v101; // rcx
  __int64 v102; // r8
  __int64 v103; // r9
  HANDLE *v104; // rax
  int v105; // eax
  int v106; // edi
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // r8
  __int64 v110; // r9
  HANDLE *v111; // rax
  int v112; // eax
  unsigned int v113; // esi
  __int64 v114; // rdx
  __int64 v115; // rcx
  __int64 v116; // r8
  __int64 v117; // r9
  HANDLE *v118; // rax
  unsigned int v119; // r9d
  unsigned int v120; // r9d
  unsigned int v121; // r9d
  unsigned int v122; // r9d
  unsigned int v123; // r9d
  DWORD v124; // ecx
  __int64 v125; // rdx
  __int64 v126; // rcx
  __int64 v127; // r8
  __int64 v128; // r9
  HANDLE *v129; // rax
  unsigned int v131; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v132[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v133; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v134[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v135; // [rsp+440h] [rbp+340h] BYREF
  _WORD v136[511]; // [rsp+442h] [rbp+342h] BYREF

  v5 = 1;
  v133 = 0;
  v7 = NlsStrLenW(a3) + 1;
  if ( v6 > 0x50 )
  {
    if ( v6 > 0x100C )
    {
      v119 = v6 - 4109;
      if ( !v119 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) && v131 <= 2 )
        {
          v12 = L"iFirstWeekOfYear";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v120 = v119 - 3;
      if ( v120 )
      {
        v121 = v120 - 4;
        if ( v121 )
        {
          v122 = v121 - 1073737711;
          if ( v122 )
          {
            v123 = v122 - 2;
            if ( v123 )
            {
              if ( v123 != 1 )
                goto LABEL_146;
              if ( v7 <= 80 )
              {
                v12 = L"sCountry";
                goto LABEL_162;
              }
            }
            else if ( v7 <= 4 )
            {
              v12 = L"iCountry";
              goto LABEL_162;
            }
          }
          else if ( v7 <= 4 )
          {
            v12 = L"sLanguage";
            goto LABEL_162;
          }
          goto LABEL_166;
        }
        if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 2u )
          goto LABEL_166;
        v13 = 2;
        v12 = L"NumShape";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 4u )
          goto LABEL_166;
        v13 = 2;
        v12 = L"iNegNumber";
      }
      goto LABEL_163;
    }
    if ( v6 == 4108 )
    {
      if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) || v131 > 6 )
        goto LABEL_166;
      v134[0] = 0;
      v133 = v131 + 48;
      v45 = &v133;
      v13 = 2;
      v12 = L"iFirstDayOfWeek";
      goto LABEL_164;
    }
    v77 = v6 - 81;
    if ( !v77 )
    {
      if ( IsValidSeparatorString(a3, 5u, 0) )
      {
        v12 = L"sNegativeSign";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    v78 = v77 - 40;
    if ( !v78 )
    {
      if ( (unsigned int)(v7 - 2) <= 0x4E )
      {
        v12 = L"sShortTime";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    v79 = v78 - 3978;
    if ( v79 )
    {
      v80 = v79 - 3;
      if ( v80 )
      {
        v81 = v80 - 3;
        if ( v81 )
        {
          if ( v81 != 1 )
            goto LABEL_146;
          if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) && v131 - 1 <= 0x75 )
          {
            v12 = L"iPaperSize";
            goto LABEL_162;
          }
        }
        else
        {
          v132[0] = 1024;
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) )
          {
            v84 = NlsValidateLocale(v132, 0LL, v82, v83);
            if ( (unsigned __int16)IsValidCalendarType((__int64)v84, v131) )
            {
              v12 = L"iCalendarType";
              goto LABEL_162;
            }
          }
        }
      }
      else if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
      {
        v12 = L"sYearMonth";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    if ( (unsigned int)(v7 - 2) > 0x4E )
      goto LABEL_166;
    v85 = SetCurrentUserRegValue(L"sTimeFormat", a3, v7);
    CurrentNlsCache = GetCurrentNlsCache(v87, v86, v88, v89);
    NlsClearAndSpinCache(CurrentNlsCache);
    LocaleInfoHelper = GetLocaleInfoHelper((__int64)a1, 0x23u, &v133, 80);
    if ( !LocaleInfoHelper )
      goto LABEL_166;
    v92 = SetCurrentUserRegValue(L"iTime", &v133, LocaleInfoHelper);
    v97 = GetCurrentNlsCache(v94, v93, v95, v96);
    NlsClearAndSpinCache(v97);
    v98 = GetLocaleInfoHelper((__int64)a1, 0x25u, &v133, 80);
    if ( !v98 )
      goto LABEL_166;
    v99 = SetCurrentUserRegValue(L"iTLZero", &v133, v98);
    v104 = GetCurrentNlsCache(v101, v100, v102, v103);
    NlsClearAndSpinCache(v104);
    v105 = GetLocaleInfoHelper((__int64)a1, 0x1005u, &v133, 80);
    if ( !v105 )
      goto LABEL_166;
    v106 = SetCurrentUserRegValue(L"iTimePrefix", &v133, v105);
    v111 = GetCurrentNlsCache(v108, v107, v109, v110);
    NlsClearAndSpinCache(v111);
    v112 = GetLocaleInfoHelper((__int64)a1, 0x1Eu, &v133, 80);
    if ( !v112 )
      goto LABEL_166;
    v113 = SetCurrentUserRegValue(L"sTime", &v133, v112);
    v118 = GetCurrentNlsCache(v115, v114, v116, v117);
    NlsClearAndSpinCache(v118);
    return v85 & v92 & v99 & v106 & v113;
  }
  if ( v6 == 80 )
  {
    if ( IsValidSeparatorString(a3, 5u, 0) )
    {
      v12 = L"sPositiveSign";
      goto LABEL_162;
    }
    goto LABEL_166;
  }
  if ( v6 <= 0x18 )
  {
    if ( v6 == 24 )
    {
      if ( (unsigned int)IsValidGroupingString(a3) )
      {
        v12 = L"sMonGrouping";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    if ( v6 > 0x11 )
    {
      v14 = v6 - 18;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 2;
            if ( v17 )
            {
              if ( v17 != 1 )
                goto LABEL_146;
              if ( IsValidSeparatorString(a3, 4u, 0) )
              {
                v12 = L"sMonThousandSep";
                goto LABEL_162;
              }
            }
            else if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v12 = L"sMonDecimalSep";
              goto LABEL_162;
            }
          }
          else if ( IsValidSeparatorString(a3, 0xDu, 0)
                 && (unsigned int)GetLocaleInfoHelper((__int64)a1, 0x80000014, &v133, 80) )
          {
            v18 = (unsigned __int16 *)&v133;
            do
            {
              v19 = *(unsigned __int16 *)((char *)v18 + (char *)a3 - (char *)&v133);
              v20 = *v18 - v19;
              if ( v20 )
                break;
              ++v18;
            }
            while ( v19 );
            if ( v20 )
              v5 = SetCurrentUserRegValue(L"sCurrencyOverride", a3, v7);
            else
              DeleteCurrentUserRegValue();
            v25 = GetCurrentNlsCache(v22, v21, v23, v24);
            NlsClearAndSpinCache(v25);
            SetCurrentUserRegValue(L"sCurrency", a3, v7);
            return v5;
          }
          goto LABEL_166;
        }
        v13 = 11;
        if ( v7 != 11 )
          goto LABEL_166;
        v12 = L"sNativeDigits";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 1u )
          goto LABEL_166;
        v13 = 2;
        v12 = L"iLZero";
      }
    }
    else if ( v6 == 17 )
    {
      if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 9u )
        goto LABEL_166;
      v13 = 2;
      v12 = L"iDigits";
    }
    else
    {
      v8 = v6 - 12;
      if ( !v8 )
      {
        if ( v7 <= 4 )
        {
          v12 = L"sList";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( !v11 )
          {
            if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v12 = L"sThousand";
              goto LABEL_162;
            }
            goto LABEL_166;
          }
          if ( v11 == 1 )
          {
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v12 = L"sGrouping";
LABEL_162:
              v13 = v7;
              goto LABEL_163;
            }
            goto LABEL_166;
          }
LABEL_146:
          v124 = 1004;
LABEL_167:
          SetLastError_0(v124);
          return 0LL;
        }
        if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v12 = L"sDecimal";
          goto LABEL_162;
        }
LABEL_166:
        v124 = 87;
        goto LABEL_167;
      }
      if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 1u )
        goto LABEL_166;
      v13 = 2;
      v12 = L"iMeasure";
    }
LABEL_163:
    v45 = a3;
    goto LABEL_164;
  }
  if ( v6 <= 0x1F )
  {
    if ( v6 != 31 )
    {
      v26 = v6 - 25;
      if ( !v26 )
      {
        if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) && v131 <= 9 )
        {
          v12 = L"iCurrDigits";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v27 = v26 - 2;
      if ( !v27 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) && v131 <= 3 )
        {
          v12 = L"iCurrency";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) && v131 <= 0xF )
        {
          v12 = L"iNegCurr";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 != 1 )
          goto LABEL_146;
        if ( !IsValidSeparatorString(a3, 4u, 1) )
          goto LABEL_166;
        if ( !(unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v135, 0x200uLL, 1)
          || !ReplaceSeparators(v136, &v133, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v30 = NlsStrLenW(&v133);
        v31 = SetCurrentUserRegValue(L"sTimeFormat", &v133, v30 + 1);
        v36 = GetCurrentNlsCache(v33, v32, v34, v35);
        NlsClearAndSpinCache(v36);
        v37 = L"sTime";
        goto LABEL_62;
      }
      memset_0(&v135, 0, 0x400uLL);
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_166;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v135, 0x200uLL, 1)
        || !ReplaceSeparators(v136, &v133, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v44 = NlsStrLenW(&v133);
      v45 = &v133;
      v12 = L"sShortDate";
      v13 = v44 + 1;
LABEL_164:
      v5 = SetCurrentUserRegValue(v12, v45, v13);
      v129 = GetCurrentNlsCache(v126, v125, v127, v128);
      NlsClearAndSpinCache(v129);
      return v5;
    }
    if ( (unsigned int)(v7 - 2) > 0x4E )
      goto LABEL_166;
    if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
      goto LABEL_166;
    v46 = SetCurrentUserRegValue(L"sShortDate", a3, v7);
    v51 = GetCurrentNlsCache(v48, v47, v49, v50);
    NlsClearAndSpinCache(v51);
    v52 = GetLocaleInfoHelper((__int64)a1, 0x21u, &v133, 80);
    if ( !v52 )
      goto LABEL_166;
    v53 = SetCurrentUserRegValue(L"iDate", &v133, v52);
    v58 = GetCurrentNlsCache(v55, v54, v56, v57);
    NlsClearAndSpinCache(v58);
    v59 = GetLocaleInfoHelper((__int64)a1, 0x1Du, &v133, 80);
    if ( !v59 )
      goto LABEL_166;
    v60 = SetCurrentUserRegValue(L"sDate", &v133, v59);
    v65 = GetCurrentNlsCache(v62, v61, v63, v64);
    NlsClearAndSpinCache(v65);
    return v46 & v53 & v60;
  }
  v66 = v6 - 32;
  if ( !v66 )
  {
    if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"dMy") )
    {
      v12 = L"sLongDate";
      goto LABEL_162;
    }
    goto LABEL_166;
  }
  v67 = v66 - 3;
  if ( v67 )
  {
    v68 = v67 - 5;
    if ( v68 )
    {
      if ( v68 != 1 )
        goto LABEL_146;
      if ( v7 <= 15 )
      {
        v12 = L"s2359";
        goto LABEL_162;
      }
    }
    else if ( v7 <= 15 )
    {
      v12 = L"s1159";
      goto LABEL_162;
    }
    goto LABEL_166;
  }
  if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v131) )
    goto LABEL_166;
  v69 = v131;
  if ( v131 > 1 )
    goto LABEL_166;
  if ( (unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v133, 0x200uLL, 1) )
  {
    v70 = v134;
    if ( v69 )
    {
      if ( v134[0] )
      {
        do
        {
          if ( *v70 == 104 )
            *v70 = 72;
          ++v70;
        }
        while ( *v70 );
      }
    }
    else if ( v134[0] )
    {
      do
      {
        if ( *v70 == 72 )
          *v70 = 104;
        ++v70;
      }
      while ( *v70 );
    }
    v71 = NlsStrLenW(v134);
    v31 = SetCurrentUserRegValue(L"sTimeFormat", v134, v71 + 1);
    v76 = GetCurrentNlsCache(v73, v72, v74, v75);
    NlsClearAndSpinCache(v76);
    v37 = L"iTime";
LABEL_62:
    v38 = SetCurrentUserRegValue(v37, a3, v7);
    v43 = GetCurrentNlsCache(v40, v39, v41, v42);
    NlsClearAndSpinCache(v43);
    return v31 & v38;
  }
  return 0LL;
}
