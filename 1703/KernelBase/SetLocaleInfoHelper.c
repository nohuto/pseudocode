/*
 * XREFs of SetLocaleInfoHelper @ 0x1800B6E74
 * Callers:
 *     NlsSetSingleOverride @ 0x1800B63F8 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800B7A30 (SetLocaleInfoW.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180021C38 (NlsConvertStringToIntegerW.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     NlsValidateLocale @ 0x18002B560 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18002C040 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x18002F500 (GetCurrentNlsCache.c)
 *     IsValidCalendarType @ 0x180030738 (IsValidCalendarType.c)
 *     IsValidSeparatorString @ 0x180058AB0 (IsValidSeparatorString.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800B5554 (DeleteCurrentUserRegValue.c)
 *     ReplaceSeparators @ 0x1800B6980 (ReplaceSeparators.c)
 *     SetCurrentUserRegValue @ 0x1800B6DF8 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800BF084 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800C0974 (IsValidGroupingString.c)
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
  LCID *v82; // rax
  int v83; // r12d
  __int64 v84; // rdx
  __int64 v85; // rcx
  __int64 v86; // r8
  __int64 v87; // r9
  HANDLE *CurrentNlsCache; // rax
  int LocaleInfoHelper; // eax
  int v90; // r15d
  __int64 v91; // rdx
  __int64 v92; // rcx
  __int64 v93; // r8
  __int64 v94; // r9
  HANDLE *v95; // rax
  int v96; // eax
  int v97; // r14d
  __int64 v98; // rdx
  __int64 v99; // rcx
  __int64 v100; // r8
  __int64 v101; // r9
  HANDLE *v102; // rax
  int v103; // eax
  int v104; // edi
  __int64 v105; // rdx
  __int64 v106; // rcx
  __int64 v107; // r8
  __int64 v108; // r9
  HANDLE *v109; // rax
  int v110; // eax
  unsigned int v111; // esi
  __int64 v112; // rdx
  __int64 v113; // rcx
  __int64 v114; // r8
  __int64 v115; // r9
  HANDLE *v116; // rax
  unsigned int v117; // r9d
  unsigned int v118; // r9d
  unsigned int v119; // r9d
  unsigned int v120; // r9d
  unsigned int v121; // r9d
  DWORD v122; // ecx
  __int64 v123; // rdx
  __int64 v124; // rcx
  __int64 v125; // r8
  __int64 v126; // r9
  HANDLE *v127; // rax
  unsigned int v129; // [rsp+30h] [rbp-D0h] BYREF
  LCID v130[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v131; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v132[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v133; // [rsp+440h] [rbp+340h] BYREF
  _WORD v134[511]; // [rsp+442h] [rbp+342h] BYREF

  v5 = 1;
  v131 = 0;
  v7 = NlsStrLenW(a3) + 1;
  if ( v6 > 0x50 )
  {
    if ( v6 > 0x100C )
    {
      v117 = v6 - 4109;
      if ( !v117 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) && v129 <= 2 )
        {
          v12 = L"iFirstWeekOfYear";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v118 = v117 - 3;
      if ( v118 )
      {
        v119 = v118 - 4;
        if ( v119 )
        {
          v120 = v119 - 1073737711;
          if ( v120 )
          {
            v121 = v120 - 2;
            if ( v121 )
            {
              if ( v121 != 1 )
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
      if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) || v129 > 6 )
        goto LABEL_166;
      v132[0] = 0;
      v131 = v129 + 48;
      v45 = &v131;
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
          if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) && v129 - 1 <= 0x75 )
          {
            v12 = L"iPaperSize";
            goto LABEL_162;
          }
        }
        else
        {
          v130[0] = 1024;
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) )
          {
            v82 = NlsValidateLocale(v130, 0);
            if ( (unsigned __int16)IsValidCalendarType((__int64)v82, v129) )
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
    v83 = SetCurrentUserRegValue(L"sTimeFormat", a3, v7);
    CurrentNlsCache = GetCurrentNlsCache(v85, v84, v86, v87);
    NlsClearAndSpinCache(CurrentNlsCache);
    LocaleInfoHelper = GetLocaleInfoHelper((__int64)a1, 0x23u, &v131, 80);
    if ( !LocaleInfoHelper )
      goto LABEL_166;
    v90 = SetCurrentUserRegValue(L"iTime", &v131, LocaleInfoHelper);
    v95 = GetCurrentNlsCache(v92, v91, v93, v94);
    NlsClearAndSpinCache(v95);
    v96 = GetLocaleInfoHelper((__int64)a1, 0x25u, &v131, 80);
    if ( !v96 )
      goto LABEL_166;
    v97 = SetCurrentUserRegValue(L"iTLZero", &v131, v96);
    v102 = GetCurrentNlsCache(v99, v98, v100, v101);
    NlsClearAndSpinCache(v102);
    v103 = GetLocaleInfoHelper((__int64)a1, 0x1005u, &v131, 80);
    if ( !v103 )
      goto LABEL_166;
    v104 = SetCurrentUserRegValue(L"iTimePrefix", &v131, v103);
    v109 = GetCurrentNlsCache(v106, v105, v107, v108);
    NlsClearAndSpinCache(v109);
    v110 = GetLocaleInfoHelper((__int64)a1, 0x1Eu, &v131, 80);
    if ( !v110 )
      goto LABEL_166;
    v111 = SetCurrentUserRegValue(L"sTime", &v131, v110);
    v116 = GetCurrentNlsCache(v113, v112, v114, v115);
    NlsClearAndSpinCache(v116);
    return v83 & v90 & v97 & v104 & v111;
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
                 && (unsigned int)GetLocaleInfoHelper((__int64)a1, 0x80000014, &v131, 80) )
          {
            v18 = (unsigned __int16 *)&v131;
            do
            {
              v19 = *(unsigned __int16 *)((char *)v18 + (char *)a3 - (char *)&v131);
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
          v122 = 1004;
LABEL_167:
          SetLastError_0(v122);
          return 0LL;
        }
        if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v12 = L"sDecimal";
          goto LABEL_162;
        }
LABEL_166:
        v122 = 87;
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
        if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) && v129 <= 9 )
        {
          v12 = L"iCurrDigits";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v27 = v26 - 2;
      if ( !v27 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) && v129 <= 3 )
        {
          v12 = L"iCurrency";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) && v129 <= 0xF )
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
        if ( !(unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v133, 0x200uLL, 1)
          || !ReplaceSeparators(v134, &v131, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v30 = NlsStrLenW(&v131);
        v31 = SetCurrentUserRegValue(L"sTimeFormat", &v131, v30 + 1);
        v36 = GetCurrentNlsCache(v33, v32, v34, v35);
        NlsClearAndSpinCache(v36);
        v37 = L"sTime";
        goto LABEL_62;
      }
      memset_0(&v133, 0, 0x400uLL);
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_166;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v133, 0x200uLL, 1)
        || !ReplaceSeparators(v134, &v131, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v44 = NlsStrLenW(&v131);
      v45 = &v131;
      v12 = L"sShortDate";
      v13 = v44 + 1;
LABEL_164:
      v5 = SetCurrentUserRegValue(v12, v45, v13);
      v127 = GetCurrentNlsCache(v124, v123, v125, v126);
      NlsClearAndSpinCache(v127);
      return v5;
    }
    if ( (unsigned int)(v7 - 2) > 0x4E )
      goto LABEL_166;
    if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
      goto LABEL_166;
    v46 = SetCurrentUserRegValue(L"sShortDate", a3, v7);
    v51 = GetCurrentNlsCache(v48, v47, v49, v50);
    NlsClearAndSpinCache(v51);
    v52 = GetLocaleInfoHelper((__int64)a1, 0x21u, &v131, 80);
    if ( !v52 )
      goto LABEL_166;
    v53 = SetCurrentUserRegValue(L"iDate", &v131, v52);
    v58 = GetCurrentNlsCache(v55, v54, v56, v57);
    NlsClearAndSpinCache(v58);
    v59 = GetLocaleInfoHelper((__int64)a1, 0x1Du, &v131, 80);
    if ( !v59 )
      goto LABEL_166;
    v60 = SetCurrentUserRegValue(L"sDate", &v131, v59);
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
  if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v129) )
    goto LABEL_166;
  v69 = v129;
  if ( v129 > 1 )
    goto LABEL_166;
  if ( (unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v131, 0x200uLL, 1) )
  {
    v70 = v132;
    if ( v69 )
    {
      if ( v132[0] )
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
    else if ( v132[0] )
    {
      do
      {
        if ( *v70 == 72 )
          *v70 = 104;
        ++v70;
      }
      while ( *v70 );
    }
    v71 = NlsStrLenW(v132);
    v31 = SetCurrentUserRegValue(L"sTimeFormat", v132, v71 + 1);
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
