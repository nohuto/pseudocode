/*
 * XREFs of Internal_EnumCalendarInfo @ 0x180067910
 * Callers:
 *     EnumCalendarInfoExEx @ 0x1800678A0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800BABC0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800BAC30 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180008024 (GetLocaleNullStringFromArrayInPool.c)
 *     GetCalendar @ 0x180031850 (GetCalendar.c)
 *     IsValidCalendarType @ 0x180031AF0 (IsValidCalendarType.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     ParseUIntDownTempBuffer @ 0x180067F08 (ParseUIntDownTempBuffer.c)
 *     GetTwoDigitYearInfo @ 0x180075054 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1800B81B0 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800B83D0 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800B8400 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800BB3F0 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        _DWORD *a2,
        int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v10; // r8
  unsigned int v13; // r11d
  __int16 valid; // ax
  __int16 v15; // r10
  unsigned __int16 *v16; // r14
  unsigned __int16 *v17; // rcx
  int v18; // r10d
  unsigned int v19; // esi
  unsigned __int16 *v20; // r12
  unsigned int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r12d
  __int64 v24; // rax
  __int16 v25; // r8
  __int64 v26; // r15
  const WCHAR *v27; // rbx
  const wchar_t *LocaleNullStringFromArrayInPool; // rdx
  __int16 v29; // cx
  __int64 v30; // r9
  __int16 v31; // ax
  __int64 v32; // r12
  unsigned int v33; // r10d
  _DWORD *v34; // r15
  unsigned __int64 v35; // rbx
  _WORD *v36; // rcx
  int v37; // eax
  int v38; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  unsigned int v43; // ebx
  __int64 v44; // rax
  int v45; // eax
  __int64 v46; // rax
  unsigned __int16 *v47; // r14
  __int64 v48; // r8
  unsigned int v49; // edx
  __int64 v50; // rdx
  int v51; // r10d
  __int64 v52; // rax
  unsigned int v53; // ebx
  __int64 v54; // r8
  __int64 v55; // rax
  __int64 v56; // rax
  bool v57; // zf
  _BYTE *v58; // rcx
  int v59; // eax
  _BYTE *v60; // rcx
  __int64 v61; // r8
  const WCHAR *v62; // rcx
  unsigned __int16 v63; // r12
  __int64 PtrCalData; // rax
  __int64 v65; // r8
  __int16 v66; // ax
  unsigned __int16 v67; // ax
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdx
  int v72; // r10d
  __int64 v73; // rcx
  __int64 v74; // rax
  __int64 v75; // r8
  __int64 v76; // rcx
  __int64 PtrCalDataArray; // rax
  unsigned int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rax
  int v82; // eax
  DWORD v83; // ecx
  unsigned int v84; // esi
  _WORD *v85; // rbx
  __int64 v86; // rcx
  __int64 v87; // rdx
  __int64 Calendar; // rax
  int v89; // eax
  __int16 v90; // [rsp+50h] [rbp-B0h]
  __int16 v91; // [rsp+54h] [rbp-ACh]
  unsigned int v92; // [rsp+58h] [rbp-A8h]
  int v93; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v94; // [rsp+60h] [rbp-A0h]
  int v95; // [rsp+68h] [rbp-98h]
  _WORD v96[2]; // [rsp+6Ch] [rbp-94h] BYREF
  int v97; // [rsp+70h] [rbp-90h]
  unsigned int v98; // [rsp+74h] [rbp-8Ch]
  int v99; // [rsp+78h] [rbp-88h]
  __int64 v100; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v101; // [rsp+88h] [rbp-78h]
  _BYTE v102[160]; // [rsp+90h] [rbp-70h] BYREF

  v10 = 0LL;
  v94 = 0LL;
  v95 = 0;
  v91 = 0;
  v90 = 0;
  v13 = 1;
  v99 = 1;
  if ( !a2 || !a1 )
    goto LABEL_200;
  v97 = (a4 >> 28) & 1;
  if ( a3 == -1 )
  {
    v46 = *((_QWORD *)a2 + 4);
    v100 = 1LL;
    v47 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v46 + 124));
    v17 = &v47[*v47];
    v16 = v47 + 1;
    goto LABEL_6;
  }
  valid = IsValidCalendarType((__int64)a2, a3);
  v10 = 0LL;
  if ( !valid )
  {
LABEL_200:
    v83 = 87;
LABEL_201:
    SetLastError_0(v83);
    return 0LL;
  }
  v96[0] = v15;
  v16 = v96;
  v17 = v96;
  v100 = 0LL;
LABEL_6:
  v18 = a4;
  v93 = a4;
  v19 = a4 & 0xFFFFFFF;
  v20 = v17 + 1;
  v101 = v17 + 1;
  if ( v19 == v13 )
  {
    for ( ; v16 < v20; ++v16 )
    {
      v43 = *v16;
      v44 = ParseUIntDownTempBuffer(*v16, v102, v10);
      if ( a7 )
      {
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v44, v43, 0LL, a8);
      }
      else if ( a5 )
      {
        if ( a6 == 1 )
          v45 = a1(v44, v43);
        else
          v45 = ((__int64 (__fastcall *)(__int64))a1)(v44);
      }
      else
      {
        v45 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v93, v44, 0LL, v43, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v45 != 1 )
        break;
    }
    return v13;
  }
  v21 = v19 - v13 - v13;
  if ( !v21 )
  {
    if ( v16 < v20 )
    {
      while ( 1 )
      {
        v84 = *v16;
        v85 = (_WORD *)*((_QWORD *)a2 + 5);
        v86 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL);
        v87 = v84 - 1;
        if ( (_DWORD)v86 && (unsigned int)v87 < (unsigned __int16)v85[v86] )
        {
          _mm_lfence();
          v85 += *(unsigned int *)&v85[2 * v87 + 1 + v86] + 1;
        }
        if ( !*v85 )
        {
          Calendar = GetCalendar((__int64)a2, *v16);
          v18 = v93;
          v13 = 1;
          if ( Calendar )
            v85 = (_WORD *)(qword_180233740 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v89 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v85, v84, 0LL, a8);
        }
        else if ( a5 )
        {
          v89 = a6 == v13
              ? ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD))a1)(v85, v84, 0LL)
              : ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD))a1)(v85, v87, 0LL);
        }
        else
        {
          v89 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v18, (_DWORD)v85, 0LL, v84, 0, 0LL, a6);
        }
        v13 = 1;
        if ( v89 != 1 )
          break;
        if ( ++v16 >= v20 )
          break;
        v18 = v93;
      }
    }
    return v13;
  }
  if ( v21 == 46 && v18 >= 0 )
  {
    if ( v16 >= v20 )
      return v13;
    while ( 1 )
    {
      v53 = *v16;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v16,
                           v102,
                           v10,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v53,
                           v102,
                           v54,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v55 = GetCalendar((__int64)a2, v53);
      if ( v55 && *(_WORD *)(v55 + 2) )
      {
        v56 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v55 + 2), v102, v10);
        if ( !a7 )
        {
          if ( a5 )
          {
            v57 = a6 == 1;
            v58 = (_BYTE *)v56;
LABEL_98:
            if ( v57 )
              v59 = a1(v58, v53);
            else
              v59 = ((__int64 (__fastcall *)(_BYTE *))a1)(v58);
          }
          else
          {
            v59 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v93, v56, 0LL, v53, 0, 0LL, a6);
          }
          goto LABEL_108;
        }
        v60 = (_BYTE *)v56;
        goto LABEL_104;
      }
      v13 = 1;
LABEL_111:
      if ( ++v16 >= v101 )
        return v13;
    }
    if ( !a7 )
    {
      if ( a5 )
      {
        v58 = v102;
        v57 = a6 == 1;
        goto LABEL_98;
      }
      v59 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v93, (unsigned int)v102, 0LL, v53, 0, 0LL, a6);
LABEL_108:
      v13 = 1;
      if ( v59 != 1 )
        return v13;
      goto LABEL_111;
    }
    v60 = v102;
LABEL_104:
    v59 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v60, v53, 0LL, a8);
    goto LABEL_108;
  }
  if ( v16 >= v20 )
    return v13;
  while ( 1 )
  {
    v22 = *v16;
    v98 = 0;
    v23 = 0;
    v92 = v22;
    v24 = GetCalendar((__int64)a2, v22);
    v25 = 0;
    v26 = v24;
    if ( !v24 )
    {
      v13 = 1;
      goto LABEL_39;
    }
    if ( v19 <= 0x2E )
      break;
    if ( v19 == 47 )
    {
      v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(v24 + 8));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v29 = 2;
      v94 = LocaleNullStringFromArrayInPool;
      v25 = 2;
      v90 = 2;
      v91 = 2;
      goto LABEL_53;
    }
    if ( v19 == 48 )
    {
      v80 = *(unsigned __int16 *)(v24 + 2);
      v99 = 0;
      v27 = (const WCHAR *)ParseUIntDownTempBuffer(v80, v102, 0LL);
      v25 = 0;
      v29 = 0;
      LocaleNullStringFromArrayInPool = v94;
      v91 = 0;
      goto LABEL_20;
    }
    if ( v19 <= 0x37 )
    {
      v27 = (const WCHAR *)qword_180233740;
      v95 = 1;
      v48 = (v19 - 48) % 7;
      if ( *(_DWORD *)(v24 + 52) )
      {
        v79 = *(unsigned int *)(v24 + 52);
        if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180233740 + 2 * v79) )
        {
          _mm_lfence();
          v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(qword_180233740 + 2 * (v79 + 2 * v48) + 2) + 2);
        }
      }
      v49 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 284LL);
LABEL_79:
      LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(
                                                           *((_QWORD *)a2 + 5),
                                                           v49,
                                                           v48);
      v94 = LocaleNullStringFromArrayInPool;
      v25 = 0;
      goto LABEL_49;
    }
    if ( v19 != 57 )
    {
      if ( v19 == 56 )
      {
        v25 = 2;
        v91 = 2;
        v13 = 1;
        v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(v24 + 44));
        v42 = *((_QWORD *)a2 + 4);
        if ( a2[16] < 6u )
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2 * (*(unsigned int *)(v42 + 260) + 1LL));
          v29 = 0;
        }
        else
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v42 + 320));
          v29 = 2;
        }
        v94 = LocaleNullStringFromArrayInPool;
        goto LABEL_21;
      }
      if ( v19 == 58 )
      {
        if ( dword_180233724 < 4 )
          v27 = (const WCHAR *)&unk_1801A4C2C;
        else
          v27 = (const WCHAR *)(qword_180233740 + 2 + 2LL * *(unsigned int *)(v24 + 56));
        if ( a2[16] < 4u )
          LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
        else
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL));
        v29 = 0;
LABEL_51:
        v91 = v25;
LABEL_19:
        v94 = LocaleNullStringFromArrayInPool;
LABEL_20:
        v13 = 1;
LABEL_21:
        v90 = v29;
        v30 = 0LL;
        goto LABEL_22;
      }
      if ( v19 > 0x3C || v22 != 3 )
      {
LABEL_177:
        v83 = 1004;
        goto LABEL_201;
      }
      v75 = *(unsigned int *)(v24 + 20);
      v76 = 3LL;
LABEL_137:
      v23 = v19;
      v98 = v19;
      PtrCalDataArray = GetPtrCalDataArray(v76, qword_180233740, v75);
      LocaleNullStringFromArrayInPool = v94;
      v27 = (const WCHAR *)PtrCalDataArray;
      v29 = v90;
      v25 = v91;
LABEL_53:
      v13 = 1;
      goto LABEL_54;
    }
LABEL_45:
    v13 = 1;
    if ( v22 == 1 )
    {
      v40 = *((_QWORD *)a2 + 4);
      v27 = &word_18017DD84;
      if ( v19 == 57 )
        v41 = *(unsigned int *)(v40 + 268);
      else
        v41 = *(unsigned int *)(v40 + 264);
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL + 2 * v41);
      v94 = LocaleNullStringFromArrayInPool;
LABEL_49:
      v29 = 0;
      v91 = 0;
      goto LABEL_21;
    }
    v75 = *(unsigned int *)(v24 + 20);
    if ( (_DWORD)v75 || v22 == 3 )
    {
      v76 = v22;
      goto LABEL_137;
    }
    v94 = 0LL;
    LocaleNullStringFromArrayInPool = 0LL;
    if ( v19 == 57 )
      v78 = *(_DWORD *)(v24 + 48);
    else
      v78 = *(_DWORD *)(v24 + 16);
    v27 = (const WCHAR *)(qword_180233740 + 2LL * v78);
    v29 = 2;
    v25 = 2;
    v90 = 2;
    v91 = 2;
LABEL_54:
    v30 = 0LL;
    if ( v23 )
      goto LABEL_114;
LABEL_22:
    v31 = v25;
    v32 = 0LL;
    if ( !v95 || *v27 )
    {
      v32 = qword_180233740;
      if ( *v27 )
      {
        v33 = v92;
        goto LABEL_27;
      }
    }
    else
    {
      v27 = &word_18017DD84;
    }
    v33 = v92;
    if ( v99 && (v92 == v13 || !v100) )
    {
      v32 = *((_QWORD *)a2 + 5);
      v27 = LocaleNullStringFromArrayInPool;
      v31 = v29;
    }
LABEL_27:
    if ( v31 )
    {
      v34 = v27 + 1;
      v94 = v27;
      v35 = (unsigned __int64)&v27[2 * *v27 + 1];
      while ( (unsigned __int64)v34 < v35 )
      {
        v36 = (_WORD *)(v32 + 2 * ((unsigned int)*v34 + 1LL));
        if ( *v36 )
        {
          if ( a7 )
          {
            v37 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v36, v33, 0LL, a8);
          }
          else if ( a5 )
          {
            v37 = a6 == v13
                ? ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v36, v33, 0LL, v30)
                : ((__int64 (__fastcall *)(_WORD *, const wchar_t *, _QWORD, __int64))a1)(
                    v36,
                    LocaleNullStringFromArrayInPool,
                    0LL,
                    v30);
          }
          else
          {
            v37 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v93, (int)v32 + 2 * (*v34 + 1), 0LL, v33, 0, 0LL, a6);
          }
          v13 = 1;
          if ( v37 != 1 )
            return v13;
        }
        v33 = v92;
        ++v34;
      }
    }
    else if ( *v27 )
    {
      if ( a7 )
      {
        v38 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v27, v33, 0LL, a8);
      }
      else if ( a5 )
      {
        v38 = a6 == v13
            ? ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, _QWORD))a1)(v27, v33, 0LL, 0LL)
            : ((__int64 (__fastcall *)(const WCHAR *, const wchar_t *, _QWORD, _QWORD))a1)(
                v27,
                LocaleNullStringFromArrayInPool,
                0LL,
                0LL);
      }
      else
      {
        v38 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v93, (_DWORD)v27, 0LL, v33, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v38 != 1 )
        return v13;
    }
LABEL_39:
    if ( ++v16 >= v101 )
      return v13;
  }
  if ( v19 >= 0x22 )
  {
    v71 = v19 - 34;
    v27 = (const WCHAR *)qword_180233740;
    v95 = 1;
    v72 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 208LL) != 0 ? v97 : 0;
    v97 = v72;
    if ( *(_DWORD *)(v24 + 36) )
    {
      v73 = *(unsigned int *)(v24 + 36);
      if ( (unsigned int)v71 < *(unsigned __int16 *)(qword_180233740 + 2 * v73) )
      {
        _mm_lfence();
        v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(qword_180233740 + 2 * (v73 + 2 * v71) + 2) + 2);
      }
    }
    v74 = *((_QWORD *)a2 + 4);
    if ( v72 )
      v49 = *(_DWORD *)(v74 + 208);
    else
      v49 = *(_DWORD *)(v74 + 200);
    LODWORD(v48) = v19 - 34;
    goto LABEL_79;
  }
  if ( v19 == 6 )
  {
    v25 = 2;
    v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(v24 + 12));
    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                      + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL));
    v29 = 2;
    goto LABEL_51;
  }
  if ( v19 > 6 )
  {
    if ( v19 > 0xD )
    {
      if ( v19 <= 0x14 )
      {
        v27 = (const WCHAR *)qword_180233740;
        v95 = 1;
        v48 = (v19 - 13) % 7;
        if ( *(_DWORD *)(v24 + 28) )
        {
          v69 = *(unsigned int *)(v24 + 28);
          if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180233740 + 2 * v69) )
          {
            _mm_lfence();
            v27 = (const WCHAR *)(qword_180233740
                                + 2LL * *(unsigned int *)(qword_180233740 + 2 * (v69 + 2 * v48) + 2)
                                + 2);
          }
        }
        v49 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 192LL);
      }
      else
      {
        v50 = v19 - 21;
        v27 = (const WCHAR *)qword_180233740;
        v95 = 1;
        v51 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 204LL) != 0 ? v97 : 0;
        v97 = v51;
        if ( *(_DWORD *)(v24 + 32) )
        {
          v68 = *(unsigned int *)(v24 + 32);
          if ( (unsigned int)v50 < *(unsigned __int16 *)(qword_180233740 + 2 * v68) )
          {
            _mm_lfence();
            v27 = (const WCHAR *)(qword_180233740
                                + 2LL * *(unsigned int *)(qword_180233740 + 2 * (v68 + 2 * v50) + 2)
                                + 2);
          }
        }
        v52 = *((_QWORD *)a2 + 4);
        if ( v51 )
          v49 = *(_DWORD *)(v52 + 204);
        else
          v49 = *(_DWORD *)(v52 + 196);
        LODWORD(v48) = v19 - 21;
      }
    }
    else
    {
      v27 = (const WCHAR *)qword_180233740;
      v95 = 1;
      v48 = (v19 - 6) % 7;
      if ( *(_DWORD *)(v24 + 24) )
      {
        v70 = *(unsigned int *)(v24 + 24);
        if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_180233740 + 2 * v70) )
        {
          _mm_lfence();
          v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(qword_180233740 + 2 * (v70 + 2 * v48) + 2) + 2);
        }
      }
      v49 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 188LL);
    }
    goto LABEL_79;
  }
  if ( v19 != 3 )
  {
    if ( v19 != 4 )
    {
      if ( v19 != 5 )
        goto LABEL_177;
      v25 = 2;
      v91 = 2;
      v27 = (const WCHAR *)(qword_180233740 + 2LL * *(unsigned int *)(v24 + 4));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL));
      v29 = 2;
      goto LABEL_19;
    }
    goto LABEL_45;
  }
  v61 = *(unsigned int *)(v24 + 20);
  v98 = 3;
  v27 = (const WCHAR *)GetPtrCalDataArray(v22, qword_180233740, v61);
  v13 = 1;
LABEL_114:
  v62 = v27 + 1;
  v63 = 1;
  if ( (unsigned int)*v27 + 1 <= 1 )
    goto LABEL_39;
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v92, qword_180233740, v62, v63);
    if ( v98 == 3 )
    {
      v66 = *(_WORD *)(PtrCalData + 10);
      v67 = v66 >= 0 ? v66 + 1 : -v66;
      v81 = ParseUIntDownTempBuffer(v67, v102, v65);
    }
    else
    {
      v81 = GetEraNameCountedString(v92, v26, *(unsigned __int16 *)(PtrCalData + 2), v98) + 2;
    }
    if ( a7 )
    {
      v82 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v81, v92, 0LL, a8);
    }
    else if ( a5 )
    {
      v82 = a6 == 1 ? a1(v81, v92) : ((__int64 (__fastcall *)(__int64))a1)(v81);
    }
    else
    {
      v82 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v93, v81, 0LL, v92, 0, 0LL, a6);
    }
    v13 = 1;
    if ( v82 != 1 )
      return v13;
    ++v63;
    v62 = v27 + 1;
    if ( v63 >= (unsigned int)*v27 + 1 )
      goto LABEL_39;
  }
}
