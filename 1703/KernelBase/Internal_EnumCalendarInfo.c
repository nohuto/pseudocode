/*
 * XREFs of Internal_EnumCalendarInfo @ 0x1800613D0
 * Callers:
 *     EnumCalendarInfoExEx @ 0x180061360 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800B85E0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800B8650 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005C2C (GetLocaleNullStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetCalendar @ 0x18002FFA0 (GetCalendar.c)
 *     IsValidCalendarType @ 0x180030738 (IsValidCalendarType.c)
 *     ParseUIntDownTempBuffer @ 0x180061A14 (ParseUIntDownTempBuffer.c)
 *     GetTwoDigitYearInfo @ 0x18006F28C (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1800B5C50 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800B5E20 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800B5E50 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B8D50 (NlsDispatchAnsiEnumProc.c)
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
  unsigned __int16 *v17; // r12
  int v18; // r10d
  unsigned int v19; // esi
  unsigned int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int16 v24; // r8
  __int64 v25; // r15
  const WCHAR *v26; // rbx
  const wchar_t *LocaleNullStringFromArrayInPool; // rdx
  __int16 v28; // cx
  __int64 v29; // r9
  __int16 v30; // ax
  __int64 v31; // r12
  unsigned int v32; // r10d
  _DWORD *v33; // r15
  unsigned __int64 v34; // rbx
  _WORD *v35; // rcx
  int v36; // eax
  int v37; // eax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rdx
  int v43; // r10d
  __int64 v44; // rax
  unsigned int v45; // edx
  __int64 v46; // r8
  unsigned int v47; // ebx
  __int64 v48; // rax
  int v49; // eax
  __int64 v50; // rax
  unsigned __int16 *v51; // r14
  unsigned int v52; // ebx
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rax
  bool v56; // zf
  _BYTE *v57; // rcx
  int v58; // eax
  _BYTE *v59; // rcx
  __int64 v60; // r8
  const WCHAR *v61; // rcx
  unsigned __int16 v62; // r12
  __int64 PtrCalData; // rax
  __int64 v64; // r8
  __int16 v65; // ax
  unsigned __int16 v66; // ax
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdx
  int v71; // r10d
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // rcx
  __int64 PtrCalDataArray; // rax
  unsigned int v77; // eax
  __int64 v78; // rcx
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // eax
  DWORD v82; // ecx
  unsigned int v83; // esi
  _WORD *v84; // rbx
  __int64 v85; // rcx
  __int64 v86; // rdx
  __int64 Calendar; // rax
  int v88; // eax
  __int16 v89; // [rsp+50h] [rbp-B0h]
  __int16 v90; // [rsp+54h] [rbp-ACh]
  unsigned int v91; // [rsp+58h] [rbp-A8h]
  int v92; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v93; // [rsp+60h] [rbp-A0h]
  int v94; // [rsp+68h] [rbp-98h]
  __int16 v95; // [rsp+6Ch] [rbp-94h] BYREF
  char v96; // [rsp+6Eh] [rbp-92h] BYREF
  int v97; // [rsp+70h] [rbp-90h]
  unsigned int v98; // [rsp+74h] [rbp-8Ch]
  int v99; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v100; // [rsp+80h] [rbp-80h]
  __int64 v101; // [rsp+88h] [rbp-78h]
  _BYTE v102[160]; // [rsp+90h] [rbp-70h] BYREF

  v10 = 0LL;
  v93 = 0LL;
  v94 = 0;
  v90 = 0;
  v89 = 0;
  v13 = 1;
  v99 = 1;
  if ( !a2 || !a1 )
    goto LABEL_200;
  v97 = (a4 >> 28) & 1;
  if ( a3 == -1 )
  {
    v50 = *((_QWORD *)a2 + 4);
    v101 = 1LL;
    v51 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v50 + 124));
    v17 = &v51[*v51 + 1];
    v16 = v51 + 1;
    goto LABEL_6;
  }
  valid = IsValidCalendarType((__int64)a2, a3);
  v10 = 0LL;
  if ( !valid )
  {
LABEL_200:
    v82 = 87;
LABEL_201:
    SetLastError_0(v82);
    return 0LL;
  }
  v95 = v15;
  v16 = (unsigned __int16 *)&v95;
  v17 = (unsigned __int16 *)&v96;
  v101 = 0LL;
LABEL_6:
  v18 = a4;
  v92 = a4;
  v19 = a4 & 0xFFFFFFF;
  v100 = v17;
  if ( v19 == v13 )
  {
    for ( ; v16 < v17; ++v16 )
    {
      v47 = *v16;
      v48 = ParseUIntDownTempBuffer(*v16, v102, v10);
      if ( a7 )
      {
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v48, v47, 0LL, a8);
      }
      else if ( a5 )
      {
        if ( a6 == 1 )
          v49 = a1(v48, v47);
        else
          v49 = ((__int64 (__fastcall *)(__int64))a1)(v48);
      }
      else
      {
        v49 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v92, v48, 0LL, v47, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v49 != 1 )
        break;
    }
    return v13;
  }
  v20 = v19 - v13 - v13;
  if ( !v20 )
  {
    if ( v16 < v17 )
    {
      while ( 1 )
      {
        v83 = *v16;
        v84 = (_WORD *)*((_QWORD *)a2 + 5);
        v85 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL);
        v86 = v83 - 1;
        if ( (_DWORD)v85 && (unsigned int)v86 < (unsigned __int16)v84[v85] )
        {
          _mm_lfence();
          v84 += *(unsigned int *)&v84[2 * v86 + 1 + v85] + 1;
        }
        if ( !*v84 )
        {
          Calendar = GetCalendar((__int64)a2, *v16);
          v18 = v92;
          v13 = 1;
          if ( Calendar )
            v84 = (_WORD *)(qword_18021A500 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v88 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v84, v83, 0LL, a8);
        }
        else if ( a5 )
        {
          v88 = a6 == v13
              ? ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD))a1)(v84, v83, 0LL)
              : ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD))a1)(v84, v86, 0LL);
        }
        else
        {
          v88 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v18, (_DWORD)v84, 0LL, v83, 0, 0LL, a6);
        }
        v13 = 1;
        if ( v88 != 1 )
          break;
        if ( ++v16 >= v17 )
          break;
        v18 = v92;
      }
    }
    return v13;
  }
  if ( v20 == 46 && v18 >= 0 )
  {
    if ( v16 >= v17 )
      return v13;
    while ( 1 )
    {
      v52 = *v16;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v16,
                           v102,
                           v10,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v52,
                           v102,
                           v53,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v54 = GetCalendar((__int64)a2, v52);
      if ( v54 && *(_WORD *)(v54 + 2) )
      {
        v55 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v54 + 2), v102, v10);
        if ( !a7 )
        {
          if ( a5 )
          {
            v56 = a6 == 1;
            v57 = (_BYTE *)v55;
LABEL_99:
            if ( v56 )
              v58 = a1(v57, v52);
            else
              v58 = ((__int64 (__fastcall *)(_BYTE *))a1)(v57);
          }
          else
          {
            v58 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v92, v55, 0LL, v52, 0, 0LL, a6);
          }
          goto LABEL_109;
        }
        v59 = (_BYTE *)v55;
        goto LABEL_105;
      }
      v13 = 1;
LABEL_112:
      if ( ++v16 >= v100 )
        return v13;
    }
    if ( !a7 )
    {
      if ( a5 )
      {
        v57 = v102;
        v56 = a6 == 1;
        goto LABEL_99;
      }
      v58 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v92, (unsigned int)v102, 0LL, v52, 0, 0LL, a6);
LABEL_109:
      v13 = 1;
      if ( v58 != 1 )
        return v13;
      goto LABEL_112;
    }
    v59 = v102;
LABEL_105:
    v58 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v59, v52, 0LL, a8);
    goto LABEL_109;
  }
  if ( v16 >= v17 )
    return v13;
  while ( 1 )
  {
    v21 = *v16;
    v98 = 0;
    v22 = 0;
    v91 = v21;
    v23 = GetCalendar((__int64)a2, v21);
    v24 = 0;
    v25 = v23;
    if ( !v23 )
    {
      v13 = 1;
      goto LABEL_39;
    }
    if ( v19 <= 0x2E )
      break;
    if ( v19 == 47 )
    {
      v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(v23 + 8));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v28 = 2;
      v93 = LocaleNullStringFromArrayInPool;
      v24 = 2;
      v89 = 2;
      v90 = 2;
      goto LABEL_60;
    }
    if ( v19 == 48 )
    {
      v79 = *(unsigned __int16 *)(v23 + 2);
      v99 = 0;
      v26 = (const WCHAR *)ParseUIntDownTempBuffer(v79, v102, 0LL);
      v24 = 0;
      v28 = 0;
      LocaleNullStringFromArrayInPool = v93;
      v90 = 0;
      goto LABEL_20;
    }
    if ( v19 <= 0x37 )
    {
      v26 = (const WCHAR *)qword_18021A500;
      v94 = 1;
      v46 = (v19 - 48) % 7;
      if ( *(_DWORD *)(v23 + 52) )
      {
        v78 = *(unsigned int *)(v23 + 52);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_18021A500 + 2 * v78) )
        {
          _mm_lfence();
          v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(qword_18021A500 + 2 * (v78 + 2 * v46) + 2) + 2);
        }
      }
      v45 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 284LL);
      goto LABEL_75;
    }
    if ( v19 == 56 )
    {
      v24 = 2;
      v90 = 2;
      v13 = 1;
      v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(v23 + 44));
      v41 = *((_QWORD *)a2 + 4);
      if ( a2[16] < 6u )
      {
        LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                          + 2 * (*(unsigned int *)(v41 + 260) + 1LL));
        v28 = 0;
      }
      else
      {
        LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v41 + 320));
        v28 = 2;
      }
      v93 = LocaleNullStringFromArrayInPool;
      goto LABEL_21;
    }
    if ( v19 != 57 )
    {
      if ( v19 == 58 )
      {
        if ( dword_18021A4E4 < 4 )
          v26 = (const WCHAR *)&unk_1801902BC;
        else
          v26 = (const WCHAR *)(qword_18021A500 + 2 + 2LL * *(unsigned int *)(v23 + 56));
        if ( a2[16] < 4u )
          LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
        else
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL));
        v28 = 0;
LABEL_53:
        v90 = v24;
        goto LABEL_19;
      }
      if ( v19 > 0x3C || v21 != 3 )
      {
LABEL_177:
        v82 = 1004;
        goto LABEL_201;
      }
      v74 = *(unsigned int *)(v23 + 20);
      v75 = 3LL;
LABEL_137:
      v22 = v19;
      v98 = v19;
      PtrCalDataArray = GetPtrCalDataArray(v75, qword_18021A500, v74);
      LocaleNullStringFromArrayInPool = v93;
      v26 = (const WCHAR *)PtrCalDataArray;
      v28 = v89;
      v24 = v90;
LABEL_60:
      v13 = 1;
      goto LABEL_61;
    }
LABEL_54:
    v13 = 1;
    if ( v21 == 1 )
    {
      v39 = *((_QWORD *)a2 + 4);
      v26 = &pszBase;
      if ( v19 == 57 )
        v40 = *(unsigned int *)(v39 + 268);
      else
        v40 = *(unsigned int *)(v39 + 264);
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL + 2 * v40);
      v93 = LocaleNullStringFromArrayInPool;
LABEL_58:
      v28 = 0;
      v90 = 0;
LABEL_21:
      v89 = v28;
      v29 = 0LL;
      goto LABEL_22;
    }
    v74 = *(unsigned int *)(v23 + 20);
    if ( (_DWORD)v74 || v21 == 3 )
    {
      v75 = v21;
      goto LABEL_137;
    }
    v93 = 0LL;
    LocaleNullStringFromArrayInPool = 0LL;
    if ( v19 == 57 )
      v77 = *(_DWORD *)(v23 + 48);
    else
      v77 = *(_DWORD *)(v23 + 16);
    v26 = (const WCHAR *)(qword_18021A500 + 2LL * v77);
    v28 = 2;
    v24 = 2;
    v89 = 2;
    v90 = 2;
LABEL_61:
    v29 = 0LL;
    if ( v22 )
      goto LABEL_115;
LABEL_22:
    v30 = v24;
    v31 = 0LL;
    if ( !v94 || *v26 )
    {
      v31 = qword_18021A500;
      if ( *v26 )
      {
        v32 = v91;
        goto LABEL_27;
      }
    }
    else
    {
      v26 = &pszBase;
    }
    v32 = v91;
    if ( v99 && (v91 == v13 || !v101) )
    {
      v31 = *((_QWORD *)a2 + 5);
      v26 = LocaleNullStringFromArrayInPool;
      v30 = v28;
    }
LABEL_27:
    if ( v30 )
    {
      v33 = v26 + 1;
      v93 = v26;
      v34 = (unsigned __int64)&v26[2 * *v26 + 1];
      while ( (unsigned __int64)v33 < v34 )
      {
        v35 = (_WORD *)(v31 + 2 * ((unsigned int)*v33 + 1LL));
        if ( *v35 )
        {
          if ( a7 )
          {
            v36 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v35, v32, 0LL, a8);
          }
          else if ( a5 )
          {
            v36 = a6 == v13
                ? ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v35, v32, 0LL, v29)
                : ((__int64 (__fastcall *)(_WORD *, const wchar_t *, _QWORD, __int64))a1)(
                    v35,
                    LocaleNullStringFromArrayInPool,
                    0LL,
                    v29);
          }
          else
          {
            v36 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v92, (int)v31 + 2 * (*v33 + 1), 0LL, v32, 0, 0LL, a6);
          }
          v13 = 1;
          if ( v36 != 1 )
            return v13;
        }
        v32 = v91;
        ++v33;
      }
    }
    else if ( *v26 )
    {
      if ( a7 )
      {
        v37 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v26, v32, 0LL, a8);
      }
      else if ( a5 )
      {
        v37 = a6 == v13
            ? ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, _QWORD))a1)(v26, v32, 0LL, 0LL)
            : ((__int64 (__fastcall *)(const WCHAR *, const wchar_t *, _QWORD, _QWORD))a1)(
                v26,
                LocaleNullStringFromArrayInPool,
                0LL,
                0LL);
      }
      else
      {
        v37 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v92, (_DWORD)v26, 0LL, v32, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v37 != 1 )
        return v13;
    }
LABEL_39:
    if ( ++v16 >= v100 )
      return v13;
  }
  if ( v19 >= 0x22 )
  {
    v70 = v19 - 34;
    v26 = (const WCHAR *)qword_18021A500;
    v94 = 1;
    v71 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 208LL) != 0 ? v97 : 0;
    v97 = v71;
    if ( *(_DWORD *)(v23 + 36) )
    {
      v72 = *(unsigned int *)(v23 + 36);
      if ( (unsigned int)v70 < *(unsigned __int16 *)(qword_18021A500 + 2 * v72) )
      {
        _mm_lfence();
        v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(qword_18021A500 + 2 * (v72 + 2 * v70) + 2) + 2);
      }
    }
    v73 = *((_QWORD *)a2 + 4);
    if ( v71 )
      v45 = *(_DWORD *)(v73 + 208);
    else
      v45 = *(_DWORD *)(v73 + 200);
    LODWORD(v46) = v19 - 34;
    goto LABEL_75;
  }
  if ( v19 == 6 )
  {
    v24 = 2;
    v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(v23 + 12));
    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                      + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL));
    v28 = 2;
    goto LABEL_53;
  }
  if ( v19 > 6 )
  {
    if ( v19 <= 0xD )
    {
      v26 = (const WCHAR *)qword_18021A500;
      v94 = 1;
      v46 = (v19 - 6) % 7;
      if ( *(_DWORD *)(v23 + 24) )
      {
        v69 = *(unsigned int *)(v23 + 24);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_18021A500 + 2 * v69) )
        {
          _mm_lfence();
          v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(qword_18021A500 + 2 * (v69 + 2 * v46) + 2) + 2);
        }
      }
      v45 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 188LL);
    }
    else if ( v19 <= 0x14 )
    {
      v26 = (const WCHAR *)qword_18021A500;
      v94 = 1;
      v46 = (v19 - 13) % 7;
      if ( *(_DWORD *)(v23 + 28) )
      {
        v68 = *(unsigned int *)(v23 + 28);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_18021A500 + 2 * v68) )
        {
          _mm_lfence();
          v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(qword_18021A500 + 2 * (v68 + 2 * v46) + 2) + 2);
        }
      }
      v45 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 192LL);
    }
    else
    {
      v42 = v19 - 21;
      v26 = (const WCHAR *)qword_18021A500;
      v94 = 1;
      v43 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 204LL) != 0 ? v97 : 0;
      v97 = v43;
      if ( *(_DWORD *)(v23 + 32) )
      {
        v67 = *(unsigned int *)(v23 + 32);
        if ( (unsigned int)v42 < *(unsigned __int16 *)(qword_18021A500 + 2 * v67) )
        {
          _mm_lfence();
          v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(qword_18021A500 + 2 * (v67 + 2 * v42) + 2) + 2);
        }
      }
      v44 = *((_QWORD *)a2 + 4);
      if ( v43 )
        v45 = *(_DWORD *)(v44 + 204);
      else
        v45 = *(_DWORD *)(v44 + 196);
      LODWORD(v46) = v19 - 21;
    }
LABEL_75:
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v45, v46);
    v93 = LocaleNullStringFromArrayInPool;
    v24 = 0;
    goto LABEL_58;
  }
  if ( v19 != 3 )
  {
    if ( v19 != 4 )
    {
      if ( v19 != 5 )
        goto LABEL_177;
      v24 = 2;
      v90 = 2;
      v26 = (const WCHAR *)(qword_18021A500 + 2LL * *(unsigned int *)(v23 + 4));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL));
      v28 = 2;
LABEL_19:
      v93 = LocaleNullStringFromArrayInPool;
LABEL_20:
      v13 = 1;
      goto LABEL_21;
    }
    goto LABEL_54;
  }
  v60 = *(unsigned int *)(v23 + 20);
  v98 = 3;
  v26 = (const WCHAR *)GetPtrCalDataArray(v21, qword_18021A500, v60);
  v13 = 1;
LABEL_115:
  v61 = v26 + 1;
  v62 = 1;
  if ( (unsigned int)*v26 + 1 <= 1 )
    goto LABEL_39;
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v91, qword_18021A500, v61, v62);
    if ( v98 == 3 )
    {
      v65 = *(_WORD *)(PtrCalData + 10);
      v66 = v65 >= 0 ? v65 + 1 : -v65;
      v80 = ParseUIntDownTempBuffer(v66, v102, v64);
    }
    else
    {
      v80 = GetEraNameCountedString(v91, v25, *(unsigned __int16 *)(PtrCalData + 2), v98) + 2;
    }
    if ( a7 )
    {
      v81 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v80, v91, 0LL, a8);
    }
    else if ( a5 )
    {
      v81 = a6 == 1 ? a1(v80, v91) : ((__int64 (__fastcall *)(__int64))a1)(v80);
    }
    else
    {
      v81 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v92, v80, 0LL, v91, 0, 0LL, a6);
    }
    v13 = 1;
    if ( v81 != 1 )
      return v13;
    ++v62;
    v61 = v26 + 1;
    if ( v62 >= (unsigned int)*v26 + 1 )
      goto LABEL_39;
  }
}
