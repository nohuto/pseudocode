/*
 * XREFs of GetCalendarInfoWorker @ 0x180030F30
 * Callers:
 *     GetCalendarInfoEx @ 0x180030EC0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x18007D010 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800B89B8 (NlsSetSingleOverride.c)
 * Callees:
 *     GetCalendar @ 0x180031850 (GetCalendar.c)
 *     GetStringFromArrayInPool @ 0x180031AD0 (GetStringFromArrayInPool.c)
 *     IsValidCalendarType @ 0x180031AF0 (IsValidCalendarType.c)
 *     NlsStrLenW @ 0x18003A464 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetTwoDigitYearInfo @ 0x180075054 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x180086670 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x1800B81B0 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800B845C (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800C29D0 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _WORD *a5,
        int a6,
        ULONG *a7)
{
  _WORD *v7; // r12
  const wchar_t *StringFromArrayInPool; // rbx
  int v11; // esi
  unsigned __int16 v12; // r13
  DWORD v13; // ecx
  unsigned int v15; // edi
  unsigned __int16 valid; // ax
  unsigned int *Calendar; // rax
  __int64 v18; // r8
  ULONG v19; // r11d
  unsigned int *v20; // r14
  __int64 v21; // r8
  __int64 v22; // rdx
  ULONG v23; // ebp
  unsigned __int16 v24; // ax
  _WORD *v25; // rax
  __int16 v26; // ax
  __int64 v27; // rdx
  unsigned __int16 *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int64 EraNameCountedString; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rax
  unsigned int v46; // r10d
  int v47; // edx
  int TwoDigitYearInfo; // eax
  __int64 v49; // r8
  int v50; // eax
  const WCHAR *v51; // rdx
  int v52; // ecx
  unsigned int v53; // r8d
  __int64 i; // r9
  unsigned __int16 v55; // cx
  int v56; // r9d
  int v57; // r9d
  __int64 v58; // rcx
  int v59; // edx
  signed __int64 v60; // rbx
  __int16 v61; // ax
  int v62; // [rsp+24h] [rbp-114h]
  BOOL v63; // [rsp+28h] [rbp-110h]
  int v64; // [rsp+2Ch] [rbp-10Ch]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v66[160]; // [rsp+50h] [rbp-E8h] BYREF

  v7 = a5;
  v64 = a4 & 0x20000000;
  StringFromArrayInPool = 0LL;
  v11 = 0;
  v12 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_5;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_5;
  }
  v63 = (a4 & 0x80000000) == 0;
  v15 = a4 & 0xFFFFFFF;
  v62 = (a4 >> 28) & 1;
  if ( (a4 & 0xFFFFFFF) != 0x30 )
  {
    valid = IsValidCalendarType(a1);
    a2 = valid;
    if ( !valid )
      goto LABEL_5;
  }
  Calendar = (unsigned int *)GetCalendar(a1, a2);
  v19 = 0;
  v20 = Calendar;
  if ( !Calendar )
    goto LABEL_5;
  if ( v15 > 0x2E )
  {
    if ( v15 == 47 )
    {
      StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, Calendar[2], 0LL);
      if ( *StringFromArrayInPool != (_WORD)v19 )
        goto LABEL_27;
      v22 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 100LL);
      goto LABEL_26;
    }
    if ( v15 == 48 )
    {
      v23 = 10;
      TwoDigitYearInfo = GetTwoDigitYearInfo(
                           a2,
                           v66,
                           v18,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax");
      v19 = 0;
      if ( TwoDigitYearInfo
        || v63
        && (v50 = GetTwoDigitYearInfo(a2, v66, v49, L"Control Panel\\International\\Calendars\\TwoDigitYearMax"),
            v19 = 0,
            v50) )
      {
        StringFromArrayInPool = (const wchar_t *)v66;
      }
      else
      {
        v12 = *((_WORD *)v20 + 1);
        v11 = 2;
      }
      goto LABEL_44;
    }
    if ( v15 <= 0x37 )
    {
      v46 = 613566757;
      if ( Calendar[13] )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(
                                                   qword_180233740,
                                                   Calendar[13],
                                                   (unsigned __int16)(v15 - 48) % 7u);
        if ( *StringFromArrayInPool != (_WORD)v19 )
          goto LABEL_27;
      }
      v47 = ((v15 - 48) * (unsigned __int64)v46) >> 32;
      v21 = v15 - 48 - 7 * ((v47 + ((v15 - 48 - v47) >> 1)) >> 2);
      v22 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 284LL);
      goto LABEL_26;
    }
    if ( v15 != 56 )
    {
      switch ( v15 )
      {
        case '9':
          goto LABEL_100;
        case ':':
          v11 = 1;
          if ( dword_180233724 < 4 )
            StringFromArrayInPool = (const wchar_t *)&unk_1801A4C2C;
          else
            StringFromArrayInPool = (const wchar_t *)(qword_180233740 + 2LL * Calendar[14]);
          if ( !*StringFromArrayInPool )
          {
            if ( *(_DWORD *)(a1 + 64) < 4u )
            {
              v11 = 0;
              StringFromArrayInPool = L"dddd, MMMM dd";
              v23 = 0;
              goto LABEL_44;
            }
            StringFromArrayInPool = (const wchar_t *)(*(_QWORD *)(a1 + 40)
                                                    + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL));
          }
          v23 = 0;
          break;
        case '=':
          if ( a2 != 3 )
            goto LABEL_5;
          InitJapaneseEraStruct();
          v19 = 0;
          StringFromArrayInPool = a1_0;
          v23 = 0;
          if ( !gPreferNumericInitialJapaneseEra )
            StringFromArrayInPool = (const wchar_t *)"CQt^";
          break;
        default:
          goto LABEL_135;
      }
      goto LABEL_44;
    }
    StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, Calendar[11], 0LL);
    if ( *StringFromArrayInPool != (_WORD)v19 )
      goto LABEL_27;
    v45 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 64) < 6u )
    {
      v29 = *(unsigned int *)(v45 + 260);
      v30 = *(_QWORD *)(a1 + 40);
LABEL_42:
      StringFromArrayInPool = (const wchar_t *)(v30 + 2 * v29);
      goto LABEL_27;
    }
    v22 = *(unsigned int *)(v45 + 320);
LABEL_26:
    StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), v22, v21);
LABEL_27:
    v23 = v19;
    v11 = 1;
    goto LABEL_44;
  }
  if ( v15 >= 0x22 )
  {
    v37 = Calendar[9];
    if ( (_DWORD)v37 )
    {
      StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, v37, v15 - 34);
      if ( *StringFromArrayInPool != (_WORD)v19 )
        goto LABEL_27;
    }
    v38 = *(_QWORD *)(a1 + 32);
    v22 = *(unsigned int *)(v38 + 208);
    if ( (*(_DWORD *)(v38 + 208) != 0 ? v62 : 0) == 0 )
      v22 = *(unsigned int *)(v38 + 200);
    v21 = v15 - 34;
    goto LABEL_26;
  }
  if ( v15 > 6 )
  {
    if ( v15 <= 0xC )
    {
      v36 = Calendar[6];
      if ( (_DWORD)v36 )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, v36, v15 - 6);
        if ( *StringFromArrayInPool != (_WORD)v19 )
          goto LABEL_27;
      }
      v21 = v15 - 6;
    }
    else
    {
      if ( v15 != 13 )
      {
        if ( v15 <= 0x13 )
        {
          v34 = Calendar[7];
          if ( (_DWORD)v34 )
          {
            StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(
                                                       qword_180233740,
                                                       v34,
                                                       (unsigned __int16)(v15 - 13));
            if ( *StringFromArrayInPool != (_WORD)v19 )
              goto LABEL_27;
          }
          v21 = v15 - 13;
        }
        else
        {
          if ( v15 != 20 )
          {
            if ( v15 - 21 > 0xC )
              goto LABEL_135;
            v31 = Calendar[8];
            if ( (_DWORD)v31 )
            {
              StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, v31, v15 - 21);
              if ( *StringFromArrayInPool != (_WORD)v19 )
                goto LABEL_27;
            }
            v32 = *(_QWORD *)(a1 + 32);
            v22 = *(unsigned int *)(v32 + 204);
            if ( (*(_DWORD *)(v32 + 204) != 0 ? v62 : 0) == 0 )
              v22 = *(unsigned int *)(v32 + 196);
            v21 = v15 - 21;
            goto LABEL_26;
          }
          v33 = Calendar[7];
          if ( (_DWORD)v33 )
          {
            StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, v33, 0LL);
            if ( *StringFromArrayInPool != (_WORD)v19 )
              goto LABEL_27;
          }
          v21 = 0LL;
        }
        v22 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL);
        goto LABEL_26;
      }
      v35 = Calendar[6];
      if ( (_DWORD)v35 )
      {
        StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, v35, 0LL);
        if ( *StringFromArrayInPool != (_WORD)v19 )
          goto LABEL_27;
      }
      v21 = 0LL;
    }
    v22 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 188LL);
    goto LABEL_26;
  }
  switch ( v15 )
  {
    case 6u:
      StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, Calendar[3], 0LL);
      if ( *StringFromArrayInPool != (_WORD)v19 )
        goto LABEL_27;
      v22 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 96LL);
      goto LABEL_26;
    case 1u:
      v23 = 10;
      v12 = a2;
      v11 = 2;
      goto LABEL_44;
    case 2u:
      v27 = *(_QWORD *)(a1 + 40);
      v28 = (unsigned __int16 *)(v27 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v28 < a2
        || (StringFromArrayInPool = (const wchar_t *)(v27 + 2LL * *(unsigned int *)&v28[2 * a2 - 1]),
            !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(const wchar_t **)(a1 + 40);
      }
      if ( *StringFromArrayInPool )
        goto LABEL_27;
      v29 = Calendar[10];
      v30 = qword_180233740;
      goto LABEL_42;
  }
  if ( v15 != 3 )
  {
    if ( v15 != 4 )
    {
      if ( v15 != 5 )
        goto LABEL_135;
      StringFromArrayInPool = (const wchar_t *)GetStringFromArrayInPool(qword_180233740, Calendar[1], 0LL);
      if ( *StringFromArrayInPool != (_WORD)v19 )
        goto LABEL_27;
      v22 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL);
      goto LABEL_26;
    }
LABEL_100:
    v12 = 0;
    if ( !Calendar[5] && a2 != 3 )
      goto LABEL_107;
    CurrentJaEraIndex = 0;
    if ( a2 == 3 )
      CurrentJaEraIndex = GetCurrentJaEraIndex();
    PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(a2, qword_180233740, v20[5], CurrentJaEraIndex);
    if ( *PtrCalDataByEra && (v12 = PtrCalDataByEra[1]) != 0 )
    {
      EraNameCountedString = GetEraNameCountedString(a2, v20, v12, v15);
    }
    else
    {
LABEL_107:
      if ( a2 == 1 )
      {
        v42 = *(_QWORD *)(a1 + 32);
        if ( v15 == 57 )
          v43 = *(unsigned int *)(v42 + 268);
        else
          v43 = *(unsigned int *)(v42 + 264);
        StringFromArrayInPool = (const wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v43);
        goto LABEL_117;
      }
      if ( v15 == 57 )
        v44 = v20[12];
      else
        v44 = v20[4];
      EraNameCountedString = GetStringFromArrayInPool(qword_180233740, v44, 0LL);
    }
    StringFromArrayInPool = (const wchar_t *)EraNameCountedString;
LABEL_117:
    v23 = 0;
    v11 = 1;
    v19 = 0;
    goto LABEL_44;
  }
  v23 = 10;
  v12 = 0;
  v11 = 2;
  if ( Calendar[5] || a2 == 3 )
  {
    v24 = 0;
    if ( a2 == 3 )
      v24 = GetCurrentJaEraIndex();
    v25 = (_WORD *)GetPtrCalDataByEra(a2, qword_180233740, v20[5], v24);
    v19 = 0;
    if ( *v25 )
    {
      v26 = v25[5];
      if ( v26 >= 0 )
        v12 = v26 + 1;
      else
        v12 = -v26;
    }
  }
LABEL_44:
  if ( v64 != v19 )
  {
    if ( !v23 )
      goto LABEL_135;
    if ( a7 )
    {
      if ( v11 == 2 )
      {
        *a7 = v12;
        return 2LL;
      }
      v51 = StringFromArrayInPool + 1;
      if ( v11 != 1 )
        v51 = StringFromArrayInPool;
      RtlInitUnicodeString(&DestinationString, v51);
      if ( !RtlUnicodeStringToInteger(&DestinationString, v23, a7) )
        return 2LL;
LABEL_135:
      v13 = 1004;
      goto LABEL_6;
    }
LABEL_5:
    v13 = 87;
LABEL_6:
    SetLastError_0(v13);
    return 0LL;
  }
  if ( v11 == 2 )
  {
    v52 = v12;
    v53 = 2;
    if ( v12 >= 0xAu )
    {
      do
      {
        ++v53;
        v52 /= 10;
      }
      while ( v52 >= 10 );
    }
    if ( !a6 )
      return v53;
    if ( a6 >= (int)v53 )
    {
      a5[v53 - 1] = v19;
      if ( v53 == 2 )
      {
        *a5 = v12 + 48;
        return 2LL;
      }
      for ( i = (int)(v53 - 2); i >= 0; a5[i--] = v55 - 10 * v12 + 48 )
      {
        v55 = v12;
        v12 /= 0xAu;
      }
      return v53;
    }
LABEL_142:
    v13 = 122;
    goto LABEL_6;
  }
  if ( v11 )
    v56 = *StringFromArrayInPool++;
  else
    v56 = NlsStrLenW(StringFromArrayInPool);
  v57 = v56 + 1;
  if ( a6 )
  {
    if ( a6 < v57 )
      goto LABEL_142;
    v58 = a6;
    v59 = v19;
    if ( (unsigned __int64)(a6 - 1LL) > 0x7FFFFFFE )
      v59 = -2147024809;
    if ( v59 >= 0 )
    {
      if ( (unsigned __int64)v57 > 0x7FFFFFFE )
      {
        *a5 = v19;
        return 0LL;
      }
      v59 = v19;
      v60 = (char *)StringFromArrayInPool - (char *)a5;
      do
      {
        if ( !(v57 - (__int64)a6 + v58) )
          break;
        v61 = *(_WORD *)((char *)v7 + v60);
        if ( !v61 )
          break;
        *v7++ = v61;
        --v58;
      }
      while ( v58 );
      if ( !v58 )
      {
        --v7;
        v59 = -2147024774;
      }
    }
    *v7 = v19;
    if ( v59 < 0 )
      return 0LL;
  }
  return (unsigned int)v57;
}
