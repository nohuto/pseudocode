/*
 * XREFs of GetCalendarInfoWorker @ 0x1800179C8
 * Callers:
 *     GetCalendarInfoEx @ 0x180017950 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x180072CF0 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800A5444 (NlsSetSingleOverride.c)
 * Callees:
 *     GetStringFromArrayInPool @ 0x18000FFC0 (GetStringFromArrayInPool.c)
 *     NlsStrLenW @ 0x180016F20 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     StringCchCopyNW @ 0x180017818 (StringCchCopyNW.c)
 *     IsValidCalendarType @ 0x18001791C (IsValidCalendarType.c)
 *     GetCalendar @ 0x180017E50 (GetCalendar.c)
 *     GetTwoDigitYearInfo @ 0x18006B724 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     GetEraNameCountedString @ 0x1800A4CA0 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800A4F44 (GetPtrCalDataByEra.c)
 */

__int64 __fastcall GetCalendarInfoWorker(__int64 a1, int a2, __int64 a3, int a4, wchar_t *a5, int a6, ULONG *a7)
{
  unsigned int v7; // ebx
  unsigned int v9; // r13d
  wchar_t *StringFromArrayInPool; // rdi
  int v11; // ebp
  unsigned __int16 v12; // r12
  unsigned int v13; // esi
  unsigned __int16 valid; // ax
  unsigned int *Calendar; // rax
  __int64 v16; // r8
  unsigned int *v17; // r15
  unsigned int v18; // edx
  __int64 v19; // r8
  unsigned int v20; // edx
  unsigned int v21; // r8d
  __int64 v22; // r11
  ULONG v23; // r14d
  int v24; // esi
  int v25; // esi
  unsigned int v27; // edx
  __int64 v28; // r8
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  unsigned int v32; // edx
  __int64 v33; // r8
  __int64 v34; // rdx
  unsigned __int16 *v35; // r8
  __int64 v36; // rax
  _WORD *PtrCalDataByEra; // rax
  __int16 v38; // ax
  __int64 v39; // rcx
  __int64 v40; // rax
  _WORD *v41; // rax
  __int64 EraNameCountedString; // rax
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // edx
  DWORD v46; // ecx
  int v47; // r8d
  int i; // ecx
  __int64 j; // r9
  unsigned __int16 v50; // cx
  unsigned int v51; // edx
  BOOL v52; // [rsp+24h] [rbp-124h]
  BOOL v53; // [rsp+2Ch] [rbp-11Ch]
  BOOL v54; // [rsp+30h] [rbp-118h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v56[160]; // [rsp+60h] [rbp-E8h] BYREF

  v7 = 0;
  v9 = a2;
  StringFromArrayInPool = 0LL;
  v11 = 0;
  v12 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_157;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_157;
  }
  v54 = a4 >= 0;
  v53 = (a4 & 0x20000000) != 0;
  v13 = a4 & 0xFFFFFFF;
  v52 = (a4 & 0x10000000) != 0;
  if ( (a4 & 0xFFFFFFF) != 0x30 )
  {
    valid = IsValidCalendarType(a1, a2);
    v9 = valid;
    if ( !valid )
      goto LABEL_157;
  }
  Calendar = (unsigned int *)GetCalendar(a1, v9);
  v17 = Calendar;
  if ( !Calendar )
    goto LABEL_157;
  if ( v13 <= 0x2E )
  {
    if ( v13 >= 0x22 )
    {
      v27 = Calendar[9];
      if ( v27 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, v27, v13 - 34);
        if ( *StringFromArrayInPool )
          goto LABEL_21;
      }
      v28 = *(_QWORD *)(a1 + 32);
      v20 = *(_DWORD *)(v28 + 208);
      if ( v20 == 0 || !v52 )
        v20 = *(_DWORD *)(v28 + 200);
      v21 = v13 - 34;
      goto LABEL_20;
    }
    if ( v13 > 6 )
    {
      if ( v13 <= 0xC )
      {
        v30 = Calendar[6];
        if ( v30 )
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, v30, v13 - 6);
          if ( *StringFromArrayInPool )
            goto LABEL_21;
        }
        v21 = v13 - 6;
      }
      else
      {
        if ( v13 != 13 )
        {
          if ( v13 <= 0x13 )
          {
            v29 = Calendar[7];
            if ( v29 )
            {
              StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                   qword_1801C2340,
                                                   v29,
                                                   (unsigned __int16)(v13 - 13));
              if ( *StringFromArrayInPool )
                goto LABEL_21;
            }
            v21 = v13 - 13;
          }
          else
          {
            if ( v13 != 20 )
            {
              if ( v13 - 21 > 0xC )
                goto LABEL_143;
              v18 = Calendar[8];
              if ( v18 )
              {
                StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, v18, v13 - 21);
                if ( *StringFromArrayInPool )
                  goto LABEL_21;
              }
              v19 = *(_QWORD *)(a1 + 32);
              v20 = *(_DWORD *)(v19 + 204);
              if ( v20 == 0 || !v52 )
                v20 = *(_DWORD *)(v19 + 196);
              v21 = v13 - 21;
              goto LABEL_20;
            }
            v31 = Calendar[7];
            if ( v31 )
            {
              StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, v31, 0);
              if ( *StringFromArrayInPool )
                goto LABEL_21;
            }
            v21 = 0;
          }
          v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 192LL);
LABEL_20:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), v20, v21);
LABEL_21:
          v22 = 1LL;
          goto LABEL_22;
        }
        v32 = Calendar[6];
        if ( v32 )
        {
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, v32, 0);
          if ( *StringFromArrayInPool )
            goto LABEL_21;
        }
        v21 = 0;
      }
      v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 188LL);
      goto LABEL_20;
    }
    switch ( v13 )
    {
      case 6u:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, Calendar[3], 0);
        if ( *StringFromArrayInPool )
          goto LABEL_21;
        v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 96LL);
        goto LABEL_20;
      case 1u:
        v11 = 2;
        v12 = v9;
        v23 = 10;
        break;
      case 2u:
        v34 = *(_QWORD *)(a1 + 40);
        v35 = (unsigned __int16 *)(v34 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
        if ( *v35 < v9
          || (StringFromArrayInPool = (wchar_t *)(v34 + 2LL * *(unsigned int *)&v35[2 * v9 - 1]), !*StringFromArrayInPool)
          || *StringFromArrayInPool == 0xFEFF )
        {
          StringFromArrayInPool = *(wchar_t **)(a1 + 40);
        }
        if ( *StringFromArrayInPool )
          goto LABEL_21;
        v39 = Calendar[10];
        v40 = qword_1801C2340;
        goto LABEL_94;
      case 3u:
        v23 = 10;
        v12 = 0;
        v11 = 2;
        if ( Calendar[5] || v9 == 3 )
        {
          PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(v9, qword_1801C2340);
          if ( *PtrCalDataByEra )
          {
            v38 = PtrCalDataByEra[5];
            v22 = 1LL;
            if ( v38 >= 0 )
              v12 = v38 + 1;
            else
              v12 = -v38;
            goto LABEL_23;
          }
        }
        break;
      case 4u:
        goto LABEL_120;
      case 5u:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, Calendar[1], 0);
        if ( *StringFromArrayInPool )
          goto LABEL_21;
        v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 92LL);
        goto LABEL_20;
      default:
        goto LABEL_143;
    }
LABEL_63:
    v22 = 1LL;
    goto LABEL_23;
  }
  if ( v13 == 47 )
  {
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, Calendar[2], 0);
    if ( *StringFromArrayInPool )
      goto LABEL_21;
    v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 100LL);
    goto LABEL_20;
  }
  if ( v13 == 48 )
  {
    v23 = 10;
    if ( (unsigned int)GetTwoDigitYearInfo(
                         v9,
                         v56,
                         v16,
                         L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
      || v54
      && (unsigned int)GetTwoDigitYearInfo(v9, v56, v33, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
    {
      StringFromArrayInPool = (wchar_t *)v56;
    }
    else
    {
      v12 = *((_WORD *)v17 + 1);
      v11 = 2;
    }
    goto LABEL_63;
  }
  if ( v13 <= 0x37 )
  {
    if ( Calendar[13] )
    {
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                           qword_1801C2340,
                                           Calendar[13],
                                           (unsigned __int16)(v13 - 48) % 7);
      if ( *StringFromArrayInPool )
        goto LABEL_21;
    }
    v21 = (v13 - 48) % 7;
    v20 = *(_DWORD *)(*(_QWORD *)(a1 + 32) + 284LL);
    goto LABEL_20;
  }
  if ( v13 == 56 )
  {
    StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1801C2340, Calendar[11], 0);
    if ( *StringFromArrayInPool )
      goto LABEL_21;
    v36 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(a1 + 64) >= 6u )
    {
      v20 = *(_DWORD *)(v36 + 320);
      goto LABEL_20;
    }
    v39 = *(unsigned int *)(v36 + 260);
    v40 = *(_QWORD *)(a1 + 40);
LABEL_94:
    StringFromArrayInPool = (wchar_t *)(v40 + 2 * v39);
    goto LABEL_21;
  }
  if ( v13 == 57 )
  {
LABEL_120:
    v12 = 0;
    if ( (Calendar[5] || v9 == 3)
      && (v41 = (_WORD *)GetPtrCalDataByEra(v9, qword_1801C2340), *v41)
      && (v12 = v41[1]) != 0 )
    {
      EraNameCountedString = GetEraNameCountedString(v9, v17, v12, v13 == 57);
      v22 = 1LL;
    }
    else
    {
      v22 = 1LL;
      if ( v9 == 1 )
      {
        v43 = *(_QWORD *)(a1 + 32);
        if ( v13 == 57 )
          v44 = *(unsigned int *)(v43 + 268);
        else
          v44 = *(unsigned int *)(v43 + 264);
        StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v44);
        goto LABEL_22;
      }
      if ( v13 == 57 )
        v45 = v17[12];
      else
        v45 = v17[4];
      EraNameCountedString = GetStringFromArrayInPool(qword_1801C2340, v45, 0);
    }
    StringFromArrayInPool = (wchar_t *)EraNameCountedString;
LABEL_22:
    v11 = v22;
    v23 = 0;
    goto LABEL_23;
  }
  if ( v13 != 58 )
    goto LABEL_143;
  v22 = 1LL;
  v11 = 1;
  if ( dword_1801C2324 < 4 )
    StringFromArrayInPool = (wchar_t *)&unk_18010A8D8;
  else
    StringFromArrayInPool = (wchar_t *)(qword_1801C2340 + 2LL * Calendar[14]);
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
LABEL_23:
  if ( v53 )
  {
    if ( v23 )
    {
      if ( !a7 )
      {
LABEL_157:
        v46 = 87;
        goto LABEL_158;
      }
      if ( v11 == 2 )
      {
        *a7 = v12;
        return 2LL;
      }
      if ( v11 == (_DWORD)v22 )
        ++StringFromArrayInPool;
      RtlInitUnicodeString(&DestinationString, StringFromArrayInPool);
      if ( !RtlUnicodeStringToInteger(&DestinationString, v23, a7) )
        return 2LL;
    }
LABEL_143:
    v46 = 1004;
LABEL_158:
    SetLastError_0(v46);
    return 0LL;
  }
  if ( v11 == 2 )
  {
    v47 = 2;
    for ( i = v12; i >= 10; i /= 10 )
      v47 += v22;
    if ( a6 )
    {
      if ( a6 < v47 )
      {
LABEL_151:
        v46 = 122;
        goto LABEL_158;
      }
      a5[v47 - 1] = 0;
      if ( v47 == 2 )
      {
        *a5 = v12 + 48;
        return 2LL;
      }
      for ( j = v47 - 2; j >= 0; j -= v22 )
      {
        v50 = v12;
        v51 = ((unsigned int)((1717986919 * (unsigned __int64)v12) >> 32) >> 31) + v12 / 10;
        v12 = ((unsigned int)((1717986919 * (unsigned __int64)v12) >> 32) >> 31) + v12 / 10;
        a5[j] = v50 - 10 * v51 + 48;
      }
    }
    return (unsigned int)v47;
  }
  if ( v11 )
  {
    if ( v11 == (_DWORD)v22 )
      v24 = *StringFromArrayInPool++;
    else
      v24 = 0;
  }
  else
  {
    v24 = NlsStrLenW(StringFromArrayInPool);
  }
  v25 = v22 + v24;
  if ( !a6 )
    return (unsigned int)v25;
  if ( a6 < v25 )
    goto LABEL_151;
  if ( StringCchCopyNW(a5, a6, StringFromArrayInPool, v25) >= 0 )
    return (unsigned int)v25;
  return v7;
}
