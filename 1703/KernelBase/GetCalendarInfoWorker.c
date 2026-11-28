/*
 * XREFs of GetCalendarInfoWorker @ 0x18002F720
 * Callers:
 *     GetCalendarInfoEx @ 0x18002F6B0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x1800815D0 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800B63F8 (NlsSetSingleOverride.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x1800283F8 (StringCchCopyNW.c)
 *     NlsStrLenW @ 0x18002BC44 (NlsStrLenW.c)
 *     GetStringFromArrayInPool @ 0x18002F65C (GetStringFromArrayInPool.c)
 *     GetCalendar @ 0x18002FFA0 (GetCalendar.c)
 *     IsValidCalendarType @ 0x180030738 (IsValidCalendarType.c)
 *     GetTwoDigitYearInfo @ 0x18006F28C (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x180088CB8 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x1800B5C50 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800B5EAC (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800BFB74 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        wchar_t *a5,
        int a6,
        ULONG *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // r13d
  wchar_t *StringFromArrayInPool; // rdi
  int v11; // ebp
  unsigned __int16 v12; // r12
  DWORD v13; // ecx
  unsigned int v15; // esi
  unsigned __int16 valid; // ax
  unsigned int *Calendar; // rax
  __int64 v18; // r8
  unsigned int *v19; // r15
  int v20; // r8d
  unsigned int v21; // edx
  __int64 v22; // r11
  ULONG v23; // r14d
  unsigned __int16 v24; // ax
  _WORD *v25; // rax
  __int16 v26; // ax
  __int64 v27; // rdx
  unsigned __int16 *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // edx
  __int64 v32; // r8
  unsigned int v33; // edx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned int v36; // edx
  unsigned int v37; // edx
  __int64 v38; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int64 EraNameCountedString; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // edx
  __int64 v45; // rax
  unsigned int v46; // r10d
  int v47; // edx
  __int64 v48; // r8
  const WCHAR *v49; // rdx
  int v50; // ecx
  unsigned int v51; // r8d
  __int64 i; // r9
  unsigned __int16 v53; // cx
  int v54; // esi
  int v55; // esi
  int v56; // [rsp+24h] [rbp-124h]
  unsigned int v57; // [rsp+28h] [rbp-120h]
  int v58; // [rsp+2Ch] [rbp-11Ch]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v60[160]; // [rsp+60h] [rbp-E8h] BYREF

  v7 = 0;
  v8 = a2;
  v58 = a4 & 0x20000000;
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
  v57 = a4 & 0x80000000;
  v15 = a4 & 0xFFFFFFF;
  v56 = (a4 >> 28) & 1;
  if ( (a4 & 0xFFFFFFF) != 0x30 )
  {
    valid = IsValidCalendarType(a1, a2);
    v8 = valid;
    if ( !valid )
      goto LABEL_5;
  }
  Calendar = (unsigned int *)GetCalendar(a1, v8);
  v19 = Calendar;
  if ( !Calendar )
    goto LABEL_5;
  if ( v15 <= 0x2E )
  {
    if ( v15 >= 0x22 )
    {
      v37 = Calendar[9];
      if ( v37 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, v37, v15 - 34);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v38 = *(_QWORD *)(a1 + 32);
      v21 = *(_DWORD *)(v38 + 208);
      if ( (v21 != 0 ? v56 : 0) == 0 )
        v21 = *(_DWORD *)(v38 + 200);
      v20 = v15 - 34;
      goto LABEL_25;
    }
    if ( v15 <= 6 )
    {
      if ( v15 == 6 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, Calendar[3], 0);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 96LL);
        goto LABEL_25;
      }
      if ( v15 == 1 )
      {
        v11 = 2;
        v12 = v8;
        v23 = 10;
        goto LABEL_44;
      }
      if ( v15 != 2 )
      {
        if ( v15 != 3 )
        {
          if ( v15 != 4 )
          {
            if ( v15 != 5 )
              goto LABEL_135;
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, Calendar[1], 0);
            if ( *StringFromArrayInPool )
              goto LABEL_26;
            v21 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL);
            goto LABEL_25;
          }
LABEL_101:
          v12 = 0;
          if ( !Calendar[5] && v8 != 3 )
            goto LABEL_108;
          CurrentJaEraIndex = 0;
          if ( v8 == 3 )
            CurrentJaEraIndex = GetCurrentJaEraIndex();
          PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(v8, qword_18021A500, v19[5], CurrentJaEraIndex);
          if ( *PtrCalDataByEra && (v12 = PtrCalDataByEra[1]) != 0 )
          {
            EraNameCountedString = GetEraNameCountedString(v8, v19, v12, v15);
            v22 = 1LL;
          }
          else
          {
LABEL_108:
            v22 = 1LL;
            if ( v8 == 1 )
            {
              v42 = *(_QWORD *)(a1 + 32);
              if ( v15 == 57 )
                v43 = *(unsigned int *)(v42 + 268);
              else
                v43 = *(unsigned int *)(v42 + 264);
              StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v43);
              goto LABEL_27;
            }
            if ( v15 == 57 )
              v44 = v19[12];
            else
              v44 = v19[4];
            EraNameCountedString = GetStringFromArrayInPool(qword_18021A500, v44, 0);
          }
          StringFromArrayInPool = (wchar_t *)EraNameCountedString;
LABEL_27:
          v11 = v22;
          v23 = 0;
          goto LABEL_45;
        }
        v23 = 10;
        v12 = 0;
        v11 = 2;
        if ( Calendar[5] || v8 == 3 )
        {
          v24 = 0;
          if ( v8 == 3 )
            v24 = GetCurrentJaEraIndex();
          v25 = (_WORD *)GetPtrCalDataByEra(v8, qword_18021A500, v19[5], v24);
          if ( *v25 )
          {
            v26 = v25[5];
            v22 = 1LL;
            if ( v26 >= 0 )
              v12 = v26 + 1;
            else
              v12 = -v26;
            goto LABEL_45;
          }
        }
LABEL_44:
        v22 = 1LL;
        goto LABEL_45;
      }
      v27 = *(_QWORD *)(a1 + 40);
      v28 = (unsigned __int16 *)(v27 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v28 < v8
        || (StringFromArrayInPool = (wchar_t *)(v27 + 2LL * *(unsigned int *)&v28[2 * v8 - 1]), !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
      }
      if ( *StringFromArrayInPool )
        goto LABEL_26;
      v29 = Calendar[10];
      v30 = qword_18021A500;
LABEL_42:
      StringFromArrayInPool = (wchar_t *)(v30 + 2 * v29);
      goto LABEL_26;
    }
    if ( v15 <= 0xC )
    {
      v36 = Calendar[6];
      if ( v36 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, v36, v15 - 6);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v20 = v15 - 6;
    }
    else
    {
      if ( v15 != 13 )
      {
        if ( v15 <= 0x13 )
        {
          v34 = Calendar[7];
          if ( v34 )
          {
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_18021A500,
                                                 v34,
                                                 (unsigned __int16)(v15 - 13));
            if ( *StringFromArrayInPool )
              goto LABEL_26;
          }
          v20 = v15 - 13;
        }
        else
        {
          if ( v15 != 20 )
          {
            if ( v15 - 21 > 0xC )
              goto LABEL_135;
            v31 = Calendar[8];
            if ( v31 )
            {
              StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, v31, v15 - 21);
              if ( *StringFromArrayInPool )
                goto LABEL_26;
            }
            v32 = *(_QWORD *)(a1 + 32);
            v21 = *(_DWORD *)(v32 + 204);
            if ( (v21 != 0 ? v56 : 0) == 0 )
              v21 = *(_DWORD *)(v32 + 196);
            v20 = v15 - 21;
            goto LABEL_25;
          }
          v33 = Calendar[7];
          if ( v33 )
          {
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, v33, 0);
            if ( *StringFromArrayInPool )
              goto LABEL_26;
          }
          v20 = 0;
        }
        v21 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 192LL);
        goto LABEL_25;
      }
      v35 = Calendar[6];
      if ( v35 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, v35, 0);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v20 = 0;
    }
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 188LL);
    goto LABEL_25;
  }
  if ( v15 == 47 )
  {
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, Calendar[2], 0);
    if ( *StringFromArrayInPool )
      goto LABEL_26;
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 100LL);
    goto LABEL_25;
  }
  if ( v15 == 48 )
  {
    v23 = 10;
    if ( (unsigned int)GetTwoDigitYearInfo(
                         v8,
                         v60,
                         v18,
                         L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
      || !v57
      && (unsigned int)GetTwoDigitYearInfo(v8, v60, v48, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
    {
      StringFromArrayInPool = (wchar_t *)v60;
    }
    else
    {
      v12 = *((_WORD *)v19 + 1);
      v11 = 2;
    }
    goto LABEL_44;
  }
  if ( v15 <= 0x37 )
  {
    v46 = 613566757;
    if ( Calendar[13] )
    {
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                           qword_18021A500,
                                           Calendar[13],
                                           (unsigned __int16)(v15 - 48) % 7u);
      if ( *StringFromArrayInPool )
        goto LABEL_26;
    }
    v47 = ((v15 - 48) * (unsigned __int64)v46) >> 32;
    v20 = v15 - 48 - 7 * ((v47 + ((v15 - 48 - v47) >> 1)) >> 2);
    v21 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 284LL);
    goto LABEL_25;
  }
  if ( v15 == 56 )
  {
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18021A500, Calendar[11], 0);
    if ( *StringFromArrayInPool )
      goto LABEL_26;
    v45 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 64) < 6u )
    {
      v29 = *(unsigned int *)(v45 + 260);
      v30 = *(_QWORD *)(a1 + 40);
      goto LABEL_42;
    }
    v21 = *(_DWORD *)(v45 + 320);
LABEL_25:
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), v21, v20);
LABEL_26:
    v22 = 1LL;
    goto LABEL_27;
  }
  if ( v15 == 57 )
    goto LABEL_101;
  if ( v15 != 58 )
  {
    if ( v15 != 61 )
      goto LABEL_135;
    if ( v8 != 3 )
      goto LABEL_5;
    InitJapaneseEraStruct();
    StringFromArrayInPool = a1_0;
    v23 = 0;
    if ( !gPreferNumericInitialJapaneseEra )
      StringFromArrayInPool = (wchar_t *)"CQt^";
    goto LABEL_44;
  }
  v22 = 1LL;
  v11 = 1;
  if ( dword_18021A4E4 < 4 )
    StringFromArrayInPool = (wchar_t *)&unk_1801902BC;
  else
    StringFromArrayInPool = (wchar_t *)(qword_18021A500 + 2LL * Calendar[14]);
  if ( !*StringFromArrayInPool )
  {
    if ( *(_DWORD *)(a1 + 64) >= 4u )
    {
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL));
    }
    else
    {
      v11 = 0;
      StringFromArrayInPool = L"dddd, MMMM dd";
    }
  }
  v23 = 0;
LABEL_45:
  if ( v58 )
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
      v49 = StringFromArrayInPool + 1;
      if ( v11 != (_DWORD)v22 )
        v49 = StringFromArrayInPool;
      RtlInitUnicodeString(&DestinationString, v49);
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
    v50 = v12;
    v51 = 2;
    if ( v12 >= 0xAu )
    {
      do
      {
        v51 += v22;
        v50 /= 10;
      }
      while ( v50 >= 10 );
    }
    if ( !a6 )
      return v51;
    if ( a6 >= (int)v51 )
    {
      a5[v51 - 1] = 0;
      if ( v51 == 2 )
      {
        *a5 = v12 + 48;
        return 2LL;
      }
      for ( i = (int)(v51 - 2); i >= 0; i -= v22 )
      {
        v53 = v12;
        v12 /= 0xAu;
        a5[i] = v53 - 10 * v12 + 48;
      }
      return v51;
    }
LABEL_142:
    v13 = 122;
    goto LABEL_6;
  }
  if ( v11 )
  {
    if ( v11 == (_DWORD)v22 )
      v54 = *StringFromArrayInPool++;
    else
      v54 = 0;
  }
  else
  {
    v54 = NlsStrLenW(StringFromArrayInPool);
  }
  v55 = v22 + v54;
  if ( !a6 )
    return (unsigned int)v55;
  if ( a6 < v55 )
    goto LABEL_142;
  if ( StringCchCopyNW(a5, a6, StringFromArrayInPool, v55) >= 0 )
    return (unsigned int)v55;
  return v7;
}
