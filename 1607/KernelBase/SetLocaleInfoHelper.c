/*
 * XREFs of SetLocaleInfoHelper @ 0x1800A4DBC
 * Callers:
 *     NlsSetSingleOverride @ 0x1800A4344 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800A5890 (SetLocaleInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsConvertStringToIntegerW @ 0x1800200A4 (NlsConvertStringToIntegerW.c)
 *     NlsValidateLocale @ 0x180039010 (NlsValidateLocale.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18003A5E0 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x18003DAD0 (GetCurrentNlsCache.c)
 *     IsValidCalendarType @ 0x18003E96C (IsValidCalendarType.c)
 *     IsValidSeparatorString @ 0x180040630 (IsValidSeparatorString.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800A37C0 (DeleteCurrentUserRegValue.c)
 *     ReplaceSeparators @ 0x1800A48C4 (ReplaceSeparators.c)
 *     SetCurrentUserRegValue @ 0x1800A4D3C (SetCurrentUserRegValue.c)
 *     SetUserInfo @ 0x1800A5CDC (SetUserInfo.c)
 *     NlsClearAndSpinCache @ 0x1800AC530 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800ADAAC (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(unsigned int *a1, __int64 a2, __int16 *a3)
{
  unsigned int v5; // edi
  unsigned int v6; // edx
  int v7; // esi
  _WORD *v8; // r8
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  const wchar_t *v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  unsigned __int16 *v19; // rax
  int v20; // r9d
  int v21; // edx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  HANDLE *CurrentNlsCache; // rax
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  int v30; // eax
  int v31; // edi
  __int64 v32; // r8
  __int16 *v33; // rdx
  int v34; // eax
  __int16 *v35; // rdx
  int v36; // edi
  unsigned int v37; // eax
  unsigned int v38; // eax
  const wchar_t *v39; // rcx
  unsigned int v40; // edx
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // r14d
  _WORD *v44; // rax
  int v45; // eax
  unsigned int v46; // edx
  unsigned int v47; // edx
  unsigned int v48; // edx
  unsigned int v49; // edx
  unsigned int v50; // edx
  int *v51; // rax
  int v52; // edi
  unsigned int LocaleInfoHelper; // eax
  int v54; // edi
  unsigned int v55; // eax
  int v56; // edi
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // edx
  unsigned int v60; // edx
  unsigned int v61; // edx
  unsigned int v62; // edx
  unsigned int v63; // edx
  DWORD v64; // ecx
  unsigned int v66; // [rsp+30h] [rbp-D0h] BYREF
  int v67[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v68; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v69[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v70; // [rsp+440h] [rbp+340h] BYREF
  _WORD v71[511]; // [rsp+442h] [rbp+342h] BYREF

  v5 = 1;
  v68 = 0;
  v7 = NlsStrLenW(a3) + 1;
  if ( v6 > 0x50 )
  {
    if ( v6 > 0x100C )
    {
      v59 = v6 - 4109;
      if ( !v59 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) && v66 <= 2 )
        {
          v13 = L"iFirstWeekOfYear";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v60 = v59 - 3;
      if ( v60 )
      {
        v61 = v60 - 4;
        if ( v61 )
        {
          v62 = v61 - 1073737711;
          if ( v62 )
          {
            v63 = v62 - 2;
            if ( v63 )
            {
              if ( v63 != 1 )
                goto LABEL_147;
              if ( v7 <= 80 )
              {
                v13 = L"sCountry";
                goto LABEL_163;
              }
            }
            else if ( v7 <= 4 )
            {
              v13 = L"iCountry";
              goto LABEL_163;
            }
          }
          else if ( v7 <= 4 )
          {
            v13 = L"sLanguage";
            goto LABEL_163;
          }
          goto LABEL_167;
        }
        if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 2u )
          goto LABEL_167;
        v14 = 2LL;
        v13 = L"NumShape";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 4u )
          goto LABEL_167;
        v14 = 2LL;
        v13 = L"iNegNumber";
      }
      goto LABEL_164;
    }
    if ( v6 != 4108 )
    {
      v46 = v6 - 81;
      if ( !v46 )
      {
        if ( IsValidSeparatorString(a3, 5u, 0) )
        {
          v13 = L"sNegativeSign";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v47 = v46 - 40;
      if ( !v47 )
      {
        if ( (unsigned int)(v7 - 2) <= 0x4E )
        {
          v13 = L"sShortTime";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v48 = v47 - 3978;
      if ( v48 )
      {
        v49 = v48 - 3;
        if ( v49 )
        {
          v50 = v49 - 3;
          if ( v50 )
          {
            if ( v50 != 1 )
              goto LABEL_147;
            if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) && v66 - 1 <= 0x75 )
            {
              v13 = L"iPaperSize";
              goto LABEL_163;
            }
          }
          else
          {
            v67[0] = 1024;
            if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) )
            {
              v51 = NlsValidateLocale(v67, 0);
              if ( (unsigned __int16)IsValidCalendarType((__int64)v51, v66) )
              {
                v13 = L"iCalendarType";
                goto LABEL_163;
              }
            }
          }
        }
        else if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
        {
          v13 = L"sYearMonth";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      if ( (unsigned int)(v7 - 2) > 0x4E )
        goto LABEL_167;
      v52 = SetUserInfo(L"sTimeFormat", a3, (unsigned int)v7);
      LocaleInfoHelper = GetLocaleInfoHelper(a1, 0x23u, &v68, 80);
      if ( !LocaleInfoHelper )
        goto LABEL_167;
      v54 = SetUserInfo(L"iTime", &v68, LocaleInfoHelper) & v52;
      v55 = GetLocaleInfoHelper(a1, 0x25u, &v68, 80);
      if ( !v55 )
        goto LABEL_167;
      v56 = SetUserInfo(L"iTLZero", &v68, v55) & v54;
      v57 = GetLocaleInfoHelper(a1, 0x1005u, &v68, 80);
      if ( !v57 )
        goto LABEL_167;
      v31 = SetUserInfo(L"iTimePrefix", &v68, v57) & v56;
      v58 = GetLocaleInfoHelper(a1, 0x1Eu, &v68, 80);
      if ( !v58 )
        goto LABEL_167;
      v32 = v58;
      v33 = &v68;
LABEL_132:
      v39 = L"sTime";
      return (unsigned int)SetUserInfo(v39, v33, v32) & v31;
    }
    if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) || v66 > 6 )
      goto LABEL_167;
    v69[0] = 0;
    v68 = v66 + 48;
    v35 = &v68;
    v14 = 2LL;
    v13 = L"iFirstDayOfWeek";
    return (unsigned int)SetUserInfo(v13, v35, v14);
  }
  if ( v6 == 80 )
  {
    if ( IsValidSeparatorString(a3, 5u, 0) )
    {
      v13 = L"sPositiveSign";
      goto LABEL_163;
    }
    goto LABEL_167;
  }
  if ( v6 <= 0x18 )
  {
    if ( v6 == 24 )
    {
      if ( (unsigned int)IsValidGroupingString(a3) )
      {
        v13 = L"sMonGrouping";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    if ( v6 > 0x11 )
    {
      v15 = v6 - 18;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( v17 )
          {
            v18 = v17 - 2;
            if ( v18 )
            {
              if ( v18 != 1 )
                goto LABEL_147;
              if ( IsValidSeparatorString(a3, 4u, 0) )
              {
                v13 = L"sMonThousandSep";
                goto LABEL_163;
              }
            }
            else if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v13 = L"sMonDecimalSep";
              goto LABEL_163;
            }
          }
          else if ( IsValidSeparatorString(a3, 0xDu, 0) && (unsigned int)GetLocaleInfoHelper(a1, 0x80000014, &v68, 80) )
          {
            v19 = (unsigned __int16 *)&v68;
            do
            {
              v20 = *(unsigned __int16 *)((char *)v19 + (char *)a3 - (char *)&v68);
              v21 = *v19 - v20;
              if ( v21 )
                break;
              ++v19;
            }
            while ( v20 );
            if ( v21 )
            {
              v5 = SetUserInfo(L"sCurrencyOverride", a3, (unsigned int)v7);
            }
            else
            {
              DeleteCurrentUserRegValue();
              CurrentNlsCache = GetCurrentNlsCache(v23, v22, v24);
              NlsClearAndSpinCache(CurrentNlsCache);
            }
            SetCurrentUserRegValue(L"sCurrency", a3, v7);
            return v5;
          }
          goto LABEL_167;
        }
        v14 = 11LL;
        if ( v7 != 11 )
          goto LABEL_167;
        v13 = L"sNativeDigits";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 1u )
          goto LABEL_167;
        v14 = 2LL;
        v13 = L"iLZero";
      }
    }
    else if ( v6 == 17 )
    {
      if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 9u )
        goto LABEL_167;
      v14 = 2LL;
      v13 = L"iDigits";
    }
    else
    {
      v9 = v6 - 12;
      if ( !v9 )
      {
        if ( v7 <= 4 )
        {
          v13 = L"sList";
          goto LABEL_163;
        }
        goto LABEL_167;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( !v12 )
          {
            if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v13 = L"sThousand";
              goto LABEL_163;
            }
            goto LABEL_167;
          }
          if ( v12 == 1 )
          {
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v13 = L"sGrouping";
LABEL_163:
              v14 = (unsigned int)v7;
              goto LABEL_164;
            }
            goto LABEL_167;
          }
LABEL_147:
          v64 = 1004;
LABEL_168:
          SetLastError_0(v64);
          return 0LL;
        }
        if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v13 = L"sDecimal";
          goto LABEL_163;
        }
LABEL_167:
        v64 = 87;
        goto LABEL_168;
      }
      if ( v7 != 2 || (unsigned __int16)(*v8 - 48) > 1u )
        goto LABEL_167;
      v14 = 2LL;
      v13 = L"iMeasure";
    }
LABEL_164:
    v35 = a3;
    return (unsigned int)SetUserInfo(v13, v35, v14);
  }
  if ( v6 <= 0x1F )
  {
    if ( v6 == 31 )
    {
      if ( (unsigned int)(v7 - 2) > 0x4E )
        goto LABEL_167;
      if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
        goto LABEL_167;
      v36 = SetUserInfo(L"sShortDate", a3, (unsigned int)v7);
      v37 = GetLocaleInfoHelper(a1, 0x21u, &v68, 80);
      if ( !v37 )
        goto LABEL_167;
      v31 = SetUserInfo(L"iDate", &v68, v37) & v36;
      v38 = GetLocaleInfoHelper(a1, 0x1Du, &v68, 80);
      if ( !v38 )
        goto LABEL_167;
      v32 = v38;
      v33 = &v68;
      v39 = L"sDate";
      return (unsigned int)SetUserInfo(v39, v33, v32) & v31;
    }
    v26 = v6 - 25;
    if ( !v26 )
    {
      if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) && v66 <= 9 )
      {
        v13 = L"iCurrDigits";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    v27 = v26 - 2;
    if ( !v27 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) && v66 <= 3 )
      {
        v13 = L"iCurrency";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) && v66 <= 0xF )
      {
        v13 = L"iNegCurr";
        goto LABEL_163;
      }
      goto LABEL_167;
    }
    v29 = v28 - 1;
    if ( v29 )
    {
      if ( v29 != 1 )
        goto LABEL_147;
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_167;
      if ( !(unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v70, 0x200uLL, 1)
        || !ReplaceSeparators(v71, &v68, (const wchar_t *)a3, 0) )
      {
        return 0LL;
      }
      v30 = NlsStrLenW(&v68);
      v31 = SetUserInfo(L"sTimeFormat", &v68, (unsigned int)(v30 + 1));
      v32 = (unsigned int)v7;
      v33 = a3;
      goto LABEL_132;
    }
    memset_0(&v70, 0, 0x400uLL);
    if ( !IsValidSeparatorString(a3, 4u, 1) )
      goto LABEL_167;
    if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v70, 0x200uLL, 1)
      || !ReplaceSeparators(v71, &v68, (const wchar_t *)a3, 1) )
    {
      return 0LL;
    }
    v34 = NlsStrLenW(&v68);
    v35 = &v68;
    v13 = L"sShortDate";
    v14 = (unsigned int)(v34 + 1);
    return (unsigned int)SetUserInfo(v13, v35, v14);
  }
  v40 = v6 - 32;
  if ( !v40 )
  {
    if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"dMy") )
    {
      v13 = L"sLongDate";
      goto LABEL_163;
    }
    goto LABEL_167;
  }
  v41 = v40 - 3;
  if ( v41 )
  {
    v42 = v41 - 5;
    if ( v42 )
    {
      if ( v42 != 1 )
        goto LABEL_147;
      if ( v7 <= 15 )
      {
        v13 = L"s2359";
        goto LABEL_163;
      }
    }
    else if ( v7 <= 15 )
    {
      v13 = L"s1159";
      goto LABEL_163;
    }
    goto LABEL_167;
  }
  if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v66) )
    goto LABEL_167;
  v43 = v66;
  if ( v66 > 1 )
    goto LABEL_167;
  if ( (unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v68, 0x200uLL, 1) )
  {
    v44 = v69;
    if ( v43 )
    {
      if ( v69[0] )
      {
        do
        {
          if ( *v44 == 104 )
            *v44 = 72;
          ++v44;
        }
        while ( *v44 );
      }
    }
    else if ( v69[0] )
    {
      do
      {
        if ( *v44 == 72 )
          *v44 = 104;
        ++v44;
      }
      while ( *v44 );
    }
    v45 = NlsStrLenW(v69);
    v31 = SetUserInfo(L"sTimeFormat", v69, (unsigned int)(v45 + 1));
    v39 = L"iTime";
    v32 = (unsigned int)v7;
    v33 = a3;
    return (unsigned int)SetUserInfo(v39, v33, v32) & v31;
  }
  return 0LL;
}
