/*
 * XREFs of GetCalendarInfoWorker @ 0x18003E078
 * Callers:
 *     GetCalendarInfoEx @ 0x18003E000 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x180075640 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800A4344 (NlsSetSingleOverride.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003A0B0 (NlsStrLenW.c)
 *     GetStringFromArrayInPool @ 0x18003DE54 (GetStringFromArrayInPool.c)
 *     GetCalendar @ 0x18003E910 (GetCalendar.c)
 *     IsValidCalendarType @ 0x18003E96C (IsValidCalendarType.c)
 *     StringCchCopyNW @ 0x18003E9A0 (StringCchCopyNW.c)
 *     GetTwoDigitYearInfo @ 0x180040EDC (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x1800A3BA8 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x1800A3C20 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800A3E40 (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800ACEC8 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        wchar_t *a5,
        int a6,
        ULONG *a7)
{
  wchar_t *v7; // r8
  unsigned int v8; // ebx
  unsigned int v11; // r13d
  __int64 v13; // r9
  wchar_t *StringFromArrayInPool; // rdi
  int v15; // ebp
  unsigned __int16 v16; // r12
  int v17; // eax
  DWORD v18; // ecx
  BOOL v20; // eax
  unsigned int v21; // esi
  unsigned __int16 valid; // ax
  unsigned int *Calendar; // rax
  __int64 v24; // r8
  unsigned int *v25; // r15
  unsigned int v26; // r8d
  unsigned int v27; // edx
  __int64 v28; // r11
  ULONG v29; // r14d
  unsigned __int16 v30; // ax
  _WORD *v31; // rax
  __int16 v32; // ax
  __int64 v33; // rdx
  unsigned __int16 *v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // edx
  __int64 v38; // r8
  unsigned int v39; // edx
  unsigned int v40; // edx
  unsigned int v41; // edx
  unsigned int v42; // edx
  unsigned int v43; // edx
  __int64 v44; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int64 EraNameCountedString; // rax
  __int64 v48; // rax
  __int64 v49; // rcx
  unsigned int v50; // edx
  __int64 v51; // rax
  __int64 v52; // r8
  unsigned int v53; // r8d
  int i; // ecx
  __int64 j; // r9
  unsigned __int16 v56; // cx
  unsigned int v57; // edx
  int v58; // esi
  int v59; // esi
  BOOL v60; // [rsp+24h] [rbp-124h]
  BOOL v61; // [rsp+28h] [rbp-120h]
  BOOL v62; // [rsp+2Ch] [rbp-11Ch]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v64[160]; // [rsp+60h] [rbp-E8h] BYREF

  v7 = a5;
  v8 = 0;
  v11 = a2;
  v13 = 1LL;
  StringFromArrayInPool = 0LL;
  v15 = 0;
  v16 = 0;
  v17 = a4 & 0x20000000;
  if ( v17 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_5;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_5;
  }
  v61 = a4 >= 0;
  v62 = v17 != 0;
  v20 = (a4 & 0x10000000) != 0;
  v21 = a4 & 0xFFFFFFF;
  v60 = v20;
  if ( v21 != 48 )
  {
    valid = IsValidCalendarType(a1, a2, a5, 1LL);
    v11 = valid;
    if ( !valid )
      goto LABEL_5;
  }
  Calendar = (unsigned int *)GetCalendar(a1, v11, v7, v13);
  v25 = Calendar;
  if ( !Calendar )
    goto LABEL_5;
  if ( v21 <= 0x2E )
  {
    if ( v21 >= 0x22 )
    {
      v43 = Calendar[9];
      if ( v43 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, v43, v21 - 34);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v44 = *(_QWORD *)(a1 + 32);
      v27 = *(_DWORD *)(v44 + 208);
      if ( v27 == 0 || !v60 )
        v27 = *(_DWORD *)(v44 + 200);
      v26 = v21 - 34;
      goto LABEL_25;
    }
    if ( v21 <= 6 )
    {
      if ( v21 == 6 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, Calendar[3], 0);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
        v27 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 96LL);
        goto LABEL_25;
      }
      if ( v21 == 1 )
      {
        v15 = 2;
        v16 = v11;
        v29 = 10;
        goto LABEL_44;
      }
      if ( v21 != 2 )
      {
        if ( v21 != 3 )
        {
          if ( v21 != 4 )
          {
            if ( v21 != 5 )
              goto LABEL_135;
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, Calendar[1], 0);
            if ( *StringFromArrayInPool )
              goto LABEL_26;
            v27 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL);
            goto LABEL_25;
          }
LABEL_101:
          v16 = 0;
          if ( !Calendar[5] && v11 != 3 )
            goto LABEL_108;
          CurrentJaEraIndex = 0;
          if ( v11 == 3 )
            CurrentJaEraIndex = GetCurrentJaEraIndex();
          PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(v11, qword_1801F3360, v25[5], CurrentJaEraIndex);
          if ( *PtrCalDataByEra && (v16 = PtrCalDataByEra[1]) != 0 )
          {
            EraNameCountedString = GetEraNameCountedString(v11, v25, v16, v21 == 57);
            v28 = 1LL;
          }
          else
          {
LABEL_108:
            v28 = 1LL;
            if ( v11 == 1 )
            {
              v48 = *(_QWORD *)(a1 + 32);
              if ( v21 == 57 )
                v49 = *(unsigned int *)(v48 + 268);
              else
                v49 = *(unsigned int *)(v48 + 264);
              StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v49);
              goto LABEL_27;
            }
            if ( v21 == 57 )
              v50 = v25[12];
            else
              v50 = v25[4];
            EraNameCountedString = GetStringFromArrayInPool(qword_1801F3360, v50, 0);
          }
          StringFromArrayInPool = (wchar_t *)EraNameCountedString;
LABEL_27:
          v15 = v28;
          v29 = 0;
          goto LABEL_45;
        }
        v29 = 10;
        v16 = 0;
        v15 = 2;
        if ( Calendar[5] || v11 == 3 )
        {
          v30 = 0;
          if ( v11 == 3 )
            v30 = GetCurrentJaEraIndex();
          v31 = (_WORD *)GetPtrCalDataByEra(v11, qword_1801F3360, v25[5], v30);
          if ( *v31 )
          {
            v32 = v31[5];
            v28 = 1LL;
            if ( v32 >= 0 )
              v16 = v32 + 1;
            else
              v16 = -v32;
            goto LABEL_45;
          }
        }
LABEL_44:
        v28 = 1LL;
        goto LABEL_45;
      }
      v33 = *(_QWORD *)(a1 + 40);
      v34 = (unsigned __int16 *)(v33 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v34 < v11
        || (StringFromArrayInPool = (wchar_t *)(v33 + 2LL * *(unsigned int *)&v34[2 * v11 - 1]), !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
      }
      if ( *StringFromArrayInPool )
        goto LABEL_26;
      v35 = Calendar[10];
      v36 = qword_1801F3360;
LABEL_42:
      StringFromArrayInPool = (wchar_t *)(v36 + 2 * v35);
      goto LABEL_26;
    }
    if ( v21 <= 0xC )
    {
      v42 = Calendar[6];
      if ( v42 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, v42, v21 - 6);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v26 = v21 - 6;
    }
    else
    {
      if ( v21 != 13 )
      {
        if ( v21 <= 0x13 )
        {
          v40 = Calendar[7];
          if ( v40 )
          {
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_1801F3360,
                                                 v40,
                                                 (unsigned __int16)(v21 - 13));
            if ( *StringFromArrayInPool )
              goto LABEL_26;
          }
          v26 = v21 - 13;
        }
        else
        {
          if ( v21 != 20 )
          {
            if ( v21 - 21 > 0xC )
              goto LABEL_135;
            v37 = Calendar[8];
            if ( v37 )
            {
              StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, v37, v21 - 21);
              if ( *StringFromArrayInPool )
                goto LABEL_26;
            }
            v38 = *(_QWORD *)(a1 + 32);
            v27 = *(_DWORD *)(v38 + 204);
            if ( v27 == 0 || !v60 )
              v27 = *(_DWORD *)(v38 + 196);
            v26 = v21 - 21;
            goto LABEL_25;
          }
          v39 = Calendar[7];
          if ( v39 )
          {
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, v39, 0);
            if ( *StringFromArrayInPool )
              goto LABEL_26;
          }
          v26 = 0;
        }
        v27 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 192LL);
        goto LABEL_25;
      }
      v41 = Calendar[6];
      if ( v41 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, v41, 0);
        if ( *StringFromArrayInPool )
          goto LABEL_26;
      }
      v26 = 0;
    }
    v27 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 188LL);
    goto LABEL_25;
  }
  if ( v21 == 47 )
  {
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, Calendar[2], 0);
    if ( *StringFromArrayInPool )
      goto LABEL_26;
    v27 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 100LL);
    goto LABEL_25;
  }
  if ( v21 == 48 )
  {
    v29 = 10;
    if ( (unsigned int)GetTwoDigitYearInfo(
                         v11,
                         v64,
                         v24,
                         L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
      || v61
      && (unsigned int)GetTwoDigitYearInfo(v11, v64, v52, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
    {
      StringFromArrayInPool = (wchar_t *)v64;
    }
    else
    {
      v16 = *((_WORD *)v25 + 1);
      v15 = 2;
    }
    goto LABEL_44;
  }
  if ( v21 <= 0x37 )
  {
    if ( Calendar[13] )
    {
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                           qword_1801F3360,
                                           Calendar[13],
                                           (unsigned __int16)(v21 - 48) % 7);
      if ( *StringFromArrayInPool )
        goto LABEL_26;
    }
    v26 = (v21 - 48) % 7;
    v27 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 284LL);
    goto LABEL_25;
  }
  if ( v21 == 56 )
  {
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801F3360, Calendar[11], 0);
    if ( *StringFromArrayInPool )
      goto LABEL_26;
    v51 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 64) < 6u )
    {
      v35 = *(unsigned int *)(v51 + 260);
      v36 = *(_QWORD *)(a1 + 40);
      goto LABEL_42;
    }
    v27 = *(_DWORD *)(v51 + 320);
LABEL_25:
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), v27, v26);
LABEL_26:
    v28 = 1LL;
    goto LABEL_27;
  }
  if ( v21 == 57 )
    goto LABEL_101;
  if ( v21 != 58 )
  {
    if ( v21 != 61 )
      goto LABEL_135;
    if ( v11 != 3 )
      goto LABEL_5;
    InitJapaneseEraStruct();
    StringFromArrayInPool = a1_0;
    v29 = 0;
    if ( !gPreferNumericInitialJapaneseEra )
      StringFromArrayInPool = (wchar_t *)"CQt^";
    goto LABEL_44;
  }
  v28 = 1LL;
  v15 = 1;
  if ( dword_1801F3344 < 4 )
    StringFromArrayInPool = (wchar_t *)&unk_1801703FC;
  else
    StringFromArrayInPool = (wchar_t *)(qword_1801F3360 + 2LL * Calendar[14]);
  if ( !*StringFromArrayInPool )
  {
    if ( *(_DWORD *)(a1 + 64) >= 4u )
    {
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL));
    }
    else
    {
      v15 = 0;
      StringFromArrayInPool = L"dddd, MMMM dd";
    }
  }
  v29 = 0;
LABEL_45:
  if ( v62 )
  {
    if ( !v29 )
      goto LABEL_135;
    if ( a7 )
    {
      if ( v15 == 2 )
      {
        *a7 = v16;
        return 2LL;
      }
      if ( v15 == (_DWORD)v28 )
        ++StringFromArrayInPool;
      RtlInitUnicodeString(&DestinationString, StringFromArrayInPool);
      if ( !RtlUnicodeStringToInteger(&DestinationString, v29, a7) )
        return 2LL;
LABEL_135:
      v18 = 1004;
      goto LABEL_6;
    }
LABEL_5:
    v18 = 87;
LABEL_6:
    SetLastError_0(v18);
    return 0LL;
  }
  if ( v15 == 2 )
  {
    v53 = 2;
    for ( i = v16; i >= 10; i /= 10 )
      v53 += v28;
    if ( !a6 )
      return v53;
    if ( a6 >= (int)v53 )
    {
      a5[v53 - 1] = 0;
      if ( v53 == 2 )
      {
        *a5 = v16 + 48;
        return 2LL;
      }
      for ( j = (int)(v53 - 2); j >= 0; j -= v28 )
      {
        v56 = v16;
        v57 = ((unsigned int)((1717986919 * (unsigned __int64)v16) >> 32) >> 31) + v16 / 10;
        v16 = ((unsigned int)((1717986919 * (unsigned __int64)v16) >> 32) >> 31) + v16 / 10;
        a5[j] = v56 - 10 * v57 + 48;
      }
      return v53;
    }
LABEL_143:
    v18 = 122;
    goto LABEL_6;
  }
  if ( v15 )
  {
    if ( v15 == (_DWORD)v28 )
      v58 = *StringFromArrayInPool++;
    else
      v58 = 0;
  }
  else
  {
    v58 = NlsStrLenW(StringFromArrayInPool);
  }
  v59 = v28 + v58;
  if ( !a6 )
    return (unsigned int)v59;
  if ( a6 < v59 )
    goto LABEL_143;
  if ( StringCchCopyNW(a5, a6, StringFromArrayInPool, v59) >= 0 )
    return (unsigned int)v59;
  return v8;
}
