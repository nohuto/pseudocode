/*
 * XREFs of Internal_EnumCalendarInfo @ 0x18005D910
 * Callers:
 *     EnumCalendarInfoExEx @ 0x18005D8A0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800A70E0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800A7150 (EnumCalendarInfoW.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005FAC (GetLocaleNullStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     IsValidCalendarType @ 0x18001791C (IsValidCalendarType.c)
 *     GetCalendar @ 0x180017E50 (GetCalendar.c)
 *     ParseUIntDownTempBuffer @ 0x18005DF54 (ParseUIntDownTempBuffer.c)
 *     GetTwoDigitYearInfo @ 0x18006B724 (GetTwoDigitYearInfo.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     GetEraNameCountedString @ 0x1800A4CA0 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800A4E80 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800A4EC0 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A78C0 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall Internal_EnumCalendarInfo(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        _DWORD *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 a8)
{
  __int64 v10; // r8
  unsigned int v13; // r11d
  __int16 valid; // ax
  __int64 v15; // r9
  __int16 v16; // r10
  unsigned __int16 *v17; // r12
  unsigned __int16 *v18; // r13
  int v19; // r10d
  unsigned int v20; // r14d
  unsigned int v21; // eax
  unsigned int v22; // ebx
  int v23; // r13d
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r10
  __int64 v27; // r15
  __int64 v28; // r8
  const wchar_t *v29; // rbx
  __int64 v30; // rcx
  const wchar_t *v31; // rdx
  int v32; // r13d
  __int64 v33; // rcx
  __int16 v34; // ax
  unsigned int v35; // r15d
  _DWORD *v36; // r15
  unsigned __int64 v37; // r13
  _WORD *v38; // rbx
  int v39; // eax
  int v40; // eax
  __int64 v42; // rax
  unsigned int v43; // ecx
  __int64 v44; // rax
  unsigned int v45; // ebx
  __int64 v46; // r14
  int v47; // eax
  unsigned __int16 *v48; // r12
  __int64 v49; // r8
  unsigned int v50; // edx
  __int64 LocaleNullStringFromArrayInPool; // rax
  __int64 v52; // rdx
  BOOL v53; // r10d
  __int64 v54; // rax
  unsigned int v55; // edx
  int v56; // r8d
  unsigned int v57; // ebx
  __int64 v58; // r8
  __int64 v59; // rax
  __int64 v60; // r14
  int v61; // eax
  int v62; // eax
  __int64 v63; // r8
  const wchar_t *v64; // rcx
  int v65; // eax
  unsigned __int16 v66; // dx
  __int64 PtrCalData; // rax
  __int64 v68; // r8
  __int16 v69; // ax
  unsigned __int16 v70; // ax
  __int64 v71; // rcx
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rdx
  BOOL v75; // r10d
  __int64 v76; // rcx
  __int64 v77; // rax
  __int64 v78; // r8
  unsigned int v79; // eax
  __int64 PtrCalDataArray; // rax
  __int64 v81; // rcx
  __int64 v82; // rax
  __int64 v83; // r13
  int v84; // eax
  bool v85; // cc
  DWORD v86; // ecx
  unsigned int v87; // r14d
  _WORD *v88; // rbx
  __int64 v89; // rcx
  __int64 v90; // rdx
  __int64 Calendar; // rax
  int v92; // eax
  unsigned int v93; // [rsp+50h] [rbp-B0h]
  __int16 v94; // [rsp+54h] [rbp-ACh]
  int v95; // [rsp+58h] [rbp-A8h]
  unsigned int v96; // [rsp+5Ch] [rbp-A4h]
  int v97; // [rsp+60h] [rbp-A0h]
  const wchar_t *v98; // [rsp+68h] [rbp-98h]
  int v99; // [rsp+70h] [rbp-90h]
  __int16 v100; // [rsp+74h] [rbp-8Ch] BYREF
  char v101; // [rsp+76h] [rbp-8Ah] BYREF
  __int16 v102; // [rsp+78h] [rbp-88h]
  __int64 v103; // [rsp+80h] [rbp-80h]
  BOOL v104; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v105; // [rsp+90h] [rbp-70h]
  __int64 v106; // [rsp+98h] [rbp-68h]
  _BYTE v107[160]; // [rsp+A0h] [rbp-60h] BYREF

  v10 = 0LL;
  v98 = 0LL;
  v99 = 0;
  v94 = 0;
  LOWORD(v93) = 0;
  v13 = 1;
  v95 = 1;
  if ( !a2 || !a1 )
    goto LABEL_202;
  v104 = (a4 & 0x10000000) != 0;
  if ( a3 == -1 )
  {
    v15 = 1LL;
    v48 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 124LL));
    v18 = &v48[*v48 + 1];
    v17 = v48 + 1;
    goto LABEL_6;
  }
  valid = IsValidCalendarType((__int64)a2, a3);
  v10 = 0LL;
  if ( !valid )
  {
LABEL_202:
    v86 = 87;
LABEL_203:
    SetLastError_0(v86);
    return 0LL;
  }
  v100 = v16;
  v17 = (unsigned __int16 *)&v100;
  v18 = (unsigned __int16 *)&v101;
LABEL_6:
  v19 = a4;
  v97 = a4;
  v20 = a4 & 0xFFFFFFF;
  v105 = v18;
  if ( v20 == v13 )
  {
    for ( ; v17 < v18; ++v17 )
    {
      v45 = *v17;
      v46 = ParseUIntDownTempBuffer(*v17, v107, v10);
      if ( a7 )
      {
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v46, v45, 0LL, a8);
      }
      else if ( a5 )
      {
        if ( a6 == 1 )
          v47 = a1(v46, v45);
        else
          v47 = ((__int64 (__fastcall *)(__int64))a1)(v46);
      }
      else
      {
        v47 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v97, v46, 0LL, v45, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v47 != 1 )
        break;
    }
    return v13;
  }
  v21 = v20 - v13 - v13;
  if ( !v21 )
  {
    if ( v17 < v18 )
    {
      while ( 1 )
      {
        v87 = *v17;
        v88 = (_WORD *)*((_QWORD *)a2 + 5);
        v89 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL);
        v90 = v87 - 1;
        if ( (_DWORD)v89 && (unsigned int)v90 < (unsigned __int16)v88[v89] )
        {
          _mm_lfence();
          v88 += *(unsigned int *)&v88[2 * v90 + 1 + v89] + 1;
        }
        if ( !*v88 )
        {
          Calendar = GetCalendar((__int64)a2, *v17);
          v19 = v97;
          v13 = 1;
          if ( Calendar )
            v88 = (_WORD *)(qword_1801C2340 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v92 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v88, v87, 0LL, a8);
        }
        else if ( a5 )
        {
          v92 = a6 == v13
              ? ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v88, v87, 0LL, v15)
              : ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v88, v90, 0LL, v15);
        }
        else
        {
          v92 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v19, (_DWORD)v88, 0LL, v87, 0, 0LL, a6);
        }
        v13 = 1;
        if ( v92 != 1 )
          break;
        if ( ++v17 >= v18 )
          break;
        v19 = v97;
      }
    }
    return v13;
  }
  if ( v21 == 46 && v19 >= 0 )
  {
    if ( v17 < v18 )
    {
      while ( 1 )
      {
        v57 = *v17;
        if ( (unsigned int)GetTwoDigitYearInfo(
                             *v17,
                             v107,
                             v10,
                             L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
          || (unsigned int)GetTwoDigitYearInfo(
                             v57,
                             v107,
                             v58,
                             L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
        {
          if ( a7 )
          {
            v62 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v107, v57, 0LL, a8);
          }
          else if ( a5 )
          {
            if ( a6 == 1 )
              v62 = a1(v107, v57);
            else
              v62 = ((__int64 (__fastcall *)(_BYTE *))a1)(v107);
          }
          else
          {
            v62 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v97, (unsigned int)v107, 0LL, v57, 0, 0LL, a6);
          }
          v13 = 1;
          if ( v62 != 1 )
            return v13;
        }
        else
        {
          v59 = GetCalendar((__int64)a2, v57);
          if ( v59 && *(_WORD *)(v59 + 2) )
          {
            v60 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v59 + 2), v107, v10);
            if ( a7 )
            {
              v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v60, v57, 0LL, a8);
            }
            else if ( a5 )
            {
              if ( a6 == 1 )
                v61 = a1(v60, v57);
              else
                v61 = ((__int64 (__fastcall *)(__int64))a1)(v60);
            }
            else
            {
              v61 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v97, v60, 0LL, v57, 0, 0LL, a6);
            }
            v13 = 1;
            if ( v61 != 1 )
              return v13;
          }
          else
          {
            v13 = 1;
          }
        }
        if ( ++v17 >= v105 )
          return v13;
      }
    }
    return v13;
  }
  if ( v17 >= v18 )
    return v13;
  v106 = (int)v15;
  while ( 1 )
  {
    v22 = *v17;
    LODWORD(v103) = 0;
    v23 = 0;
    v96 = v22;
    v24 = GetCalendar((__int64)a2, v22);
    v26 = 0LL;
    v27 = v24;
    if ( !v24 )
    {
      v13 = 1;
      goto LABEL_41;
    }
    if ( v20 <= 0x2E )
      break;
    if ( v20 == 47 )
    {
      v13 = 1;
      v29 = (const wchar_t *)(qword_1801C2340 + 2LL * *(unsigned int *)(v24 + 8));
      v31 = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v98 = v31;
      goto LABEL_54;
    }
    if ( v20 == 48 )
    {
      v32 = 0;
      v95 = 0;
      v82 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v24 + 2), v107, v25);
      v31 = v98;
      v26 = 0LL;
      v28 = 0LL;
      v94 = 0;
      v29 = (const wchar_t *)v82;
      v93 = 0;
      v13 = 1;
      goto LABEL_23;
    }
    if ( v20 <= 0x37 )
    {
      v29 = (const wchar_t *)qword_1801C2340;
      v99 = 1;
      v49 = (v20 - 48) % 7;
      if ( *(_DWORD *)(v24 + 52) )
      {
        v81 = *(unsigned int *)(v24 + 52);
        if ( (unsigned int)v49 < *(unsigned __int16 *)(qword_1801C2340 + 2 * v81) )
        {
          _mm_lfence();
          v29 = (const wchar_t *)(qword_1801C2340
                                + 2LL * *(unsigned int *)(qword_1801C2340 + 2 * (v81 + 2 * v49) + 2)
                                + 2);
        }
      }
      v50 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 284LL);
LABEL_80:
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v50, v49);
LABEL_81:
      v98 = (const wchar_t *)LocaleNullStringFromArrayInPool;
      v31 = (const wchar_t *)LocaleNullStringFromArrayInPool;
LABEL_51:
      v28 = (unsigned __int16)v26;
      v94 = v26;
      v93 = (unsigned __int16)v26;
      goto LABEL_22;
    }
    if ( v20 == 57 )
      goto LABEL_47;
    if ( v20 != 56 )
    {
      if ( v20 != 58 )
      {
LABEL_179:
        v86 = 1004;
        goto LABEL_203;
      }
      if ( dword_1801C2324 < 4 )
        v29 = (const wchar_t *)&unk_18010A8D8;
      else
        v29 = (const wchar_t *)(qword_1801C2340 + 2 * (*(unsigned int *)(v24 + 56) + 1LL));
      if ( a2[16] < 4u )
        v31 = L"dddd, MMMM dd";
      else
        v31 = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2 * (*(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL) + 1LL));
      v28 = 0LL;
      v94 = 0;
      v93 = 0;
LABEL_21:
      v98 = v31;
      v13 = 1;
LABEL_22:
      v32 = v95;
      goto LABEL_23;
    }
    v32 = v95;
    v94 = 2;
    v13 = 1;
    v29 = (const wchar_t *)(qword_1801C2340 + 2LL * *(unsigned int *)(v24 + 44));
    v44 = *((_QWORD *)a2 + 4);
    if ( a2[16] < 6u )
    {
      v28 = 0LL;
      v31 = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2 * (*(unsigned int *)(v44 + 260) + 1LL));
    }
    else
    {
      v28 = 2LL;
      v31 = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v44 + 320));
    }
    v98 = v31;
    v93 = v28;
LABEL_23:
    v33 = v26;
    v34 = v94;
    v103 = v26;
    if ( v99 == (_DWORD)v26 || *v29 != (_WORD)v26 )
    {
      v33 = qword_1801C2340;
      v103 = qword_1801C2340;
      if ( *v29 != (_WORD)v26 )
      {
        v35 = v96;
        goto LABEL_28;
      }
    }
    else
    {
      v29 = &Class;
    }
    v35 = v96;
    if ( v32 && (v96 == v13 || v106 == v26) )
    {
      v33 = *((_QWORD *)a2 + 5);
      v29 = v31;
      v103 = v33;
      v34 = v28;
    }
LABEL_28:
    if ( v34 )
    {
      v36 = v29 + 1;
      v98 = v29;
      v37 = (unsigned __int64)&v29[2 * *v29 + 1];
      while ( (unsigned __int64)v36 < v37 )
      {
        v38 = (_WORD *)(v33 + 2 * ((unsigned int)*v36 + 1LL));
        if ( *v38 != (_WORD)v26 )
        {
          if ( a7 == (_DWORD)v26 )
          {
            if ( a5 == (_DWORD)v26 )
            {
              v39 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v97, (int)v33 + 2 * (*v36 + 1), v26, v96, v26, v26, a6);
            }
            else if ( a6 == v13 )
            {
              v39 = ((__int64 (__fastcall *)(_WORD *, _QWORD, __int64))a1)(v38, v96, v28);
            }
            else
            {
              v39 = ((__int64 (__fastcall *)(_WORD *, const wchar_t *, __int64))a1)(v38, v31, v28);
            }
          }
          else
          {
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(
                    v33 + 2 * ((unsigned int)*v36 + 1LL),
                    v96,
                    0LL,
                    a8);
          }
          v13 = 1;
          if ( v39 != 1 )
            return v13;
          v33 = v103;
          v26 = 0LL;
        }
        ++v36;
      }
    }
    else if ( *v29 != (_WORD)v26 )
    {
      if ( a7 == (_DWORD)v26 )
      {
        if ( a5 == (_DWORD)v26 )
          v40 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v97, (_DWORD)v29, v26, v35, v26, v26, a6);
        else
          v40 = a6 == v13
              ? ((__int64 (__fastcall *)(const wchar_t *, _QWORD, __int64))a1)(v29, v35, v28)
              : ((__int64 (__fastcall *)(const wchar_t *, const wchar_t *, __int64))a1)(v29, v31, v28);
      }
      else
      {
        v40 = ((__int64 (__fastcall *)(const wchar_t *, _QWORD, _QWORD, __int64))a1)(v29, v35, 0LL, a8);
      }
      v13 = 1;
      if ( v40 != 1 )
        return v13;
    }
LABEL_41:
    if ( ++v17 >= v105 )
      return v13;
  }
  if ( v20 >= 0x22 )
  {
    v74 = v20 - 34;
    v29 = (const wchar_t *)qword_1801C2340;
    v99 = 1;
    v75 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 208LL) != 0 && v104;
    v104 = v75;
    if ( *(_DWORD *)(v24 + 36) )
    {
      v76 = *(unsigned int *)(v24 + 36);
      if ( (unsigned int)v74 < *(unsigned __int16 *)(qword_1801C2340 + 2 * v76) )
      {
        _mm_lfence();
        v29 = (const wchar_t *)(qword_1801C2340 + 2LL * *(unsigned int *)(qword_1801C2340 + 2 * (v76 + 2 * v74) + 2) + 2);
      }
    }
    v77 = *((_QWORD *)a2 + 4);
    if ( v75 )
      v55 = *(_DWORD *)(v77 + 208);
    else
      v55 = *(_DWORD *)(v77 + 200);
    v56 = v20 - 34;
LABEL_87:
    LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v55, v56);
    v26 = 0LL;
    goto LABEL_81;
  }
  if ( v20 == 6 )
  {
    v28 = 2LL;
    v93 = 2;
    v94 = 2;
    v29 = (const wchar_t *)(qword_1801C2340 + 2LL * *(unsigned int *)(v24 + 12));
    v30 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL);
    goto LABEL_20;
  }
  if ( v20 > 6 )
  {
    if ( v20 <= 0xD )
    {
      v29 = (const wchar_t *)qword_1801C2340;
      v99 = 1;
      v49 = (v20 - 6) % 7;
      if ( *(_DWORD *)(v24 + 24) )
      {
        v73 = *(unsigned int *)(v24 + 24);
        if ( (unsigned int)v49 < *(unsigned __int16 *)(qword_1801C2340 + 2 * v73) )
        {
          _mm_lfence();
          v29 = (const wchar_t *)(qword_1801C2340
                                + 2LL * *(unsigned int *)(qword_1801C2340 + 2 * (v73 + 2 * v49) + 2)
                                + 2);
        }
      }
      v50 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 188LL);
      goto LABEL_80;
    }
    if ( v20 <= 0x14 )
    {
      v29 = (const wchar_t *)qword_1801C2340;
      v99 = 1;
      v49 = (v20 - 13) % 7;
      if ( *(_DWORD *)(v24 + 28) )
      {
        v72 = *(unsigned int *)(v24 + 28);
        if ( (unsigned int)v49 < *(unsigned __int16 *)(qword_1801C2340 + 2 * v72) )
        {
          _mm_lfence();
          v29 = (const wchar_t *)(qword_1801C2340
                                + 2LL * *(unsigned int *)(qword_1801C2340 + 2 * (v72 + 2 * v49) + 2)
                                + 2);
        }
      }
      v50 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 192LL);
      goto LABEL_80;
    }
    v52 = v20 - 21;
    v29 = (const wchar_t *)qword_1801C2340;
    v99 = 1;
    v53 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 204LL) != 0 && v104;
    v104 = v53;
    if ( *(_DWORD *)(v24 + 32) )
    {
      v71 = *(unsigned int *)(v24 + 32);
      if ( (unsigned int)v52 < *(unsigned __int16 *)(qword_1801C2340 + 2 * v71) )
      {
        _mm_lfence();
        v29 = (const wchar_t *)(qword_1801C2340 + 2LL * *(unsigned int *)(qword_1801C2340 + 2 * (v71 + 2 * v52) + 2) + 2);
      }
    }
    v54 = *((_QWORD *)a2 + 4);
    if ( v53 )
      v55 = *(_DWORD *)(v54 + 204);
    else
      v55 = *(_DWORD *)(v54 + 196);
    v56 = v20 - 21;
    goto LABEL_87;
  }
  if ( v20 != 3 )
  {
    if ( v20 == 4 )
    {
LABEL_47:
      v13 = 1;
      if ( v22 == 1 )
      {
        v42 = *((_QWORD *)a2 + 4);
        v29 = &Class;
        if ( v20 == 57 )
          v43 = *(_DWORD *)(v42 + 268);
        else
          v43 = *(_DWORD *)(v42 + 264);
        v31 = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2 * (v43 + 1LL));
        v98 = v31;
        goto LABEL_51;
      }
      v78 = *(unsigned int *)(v24 + 20);
      if ( (_DWORD)v78 || v22 == 3 )
      {
        v23 = v20;
        LODWORD(v103) = v20;
        PtrCalDataArray = GetPtrCalDataArray(v22, qword_1801C2340, v78);
        v31 = v98;
        v29 = (const wchar_t *)PtrCalDataArray;
        v28 = v93;
        v13 = 1;
        v26 = 0LL;
      }
      else
      {
        v31 = 0LL;
        v98 = 0LL;
        if ( v20 == 57 )
          v79 = *(_DWORD *)(v24 + 48);
        else
          v79 = *(_DWORD *)(v24 + 16);
        v29 = (const wchar_t *)(qword_1801C2340 + 2LL * v79);
LABEL_54:
        v28 = 2LL;
        v94 = 2;
        v93 = 2;
      }
      if ( v23 )
        goto LABEL_119;
      goto LABEL_22;
    }
    if ( v20 != 5 )
      goto LABEL_179;
    v28 = 2LL;
    v93 = 2;
    v94 = 2;
    v29 = (const wchar_t *)(qword_1801C2340 + 2LL * *(unsigned int *)(v24 + 4));
    v30 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL);
LABEL_20:
    v31 = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2 * v30);
    goto LABEL_21;
  }
  v63 = *(unsigned int *)(v24 + 20);
  v23 = 3;
  LODWORD(v103) = 3;
  v29 = (const wchar_t *)GetPtrCalDataArray(v22, qword_1801C2340, v63);
  v13 = 1;
LABEL_119:
  v64 = v29 + 1;
  v65 = *v29 + 1;
  v66 = 1;
  v102 = 1;
  if ( v65 <= 1 )
    goto LABEL_41;
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v96, qword_1801C2340, v64, v66);
    if ( v23 == 3 )
    {
      v69 = *(_WORD *)(PtrCalData + 10);
      v70 = v69 >= 0 ? v69 + 1 : -v69;
      v83 = ParseUIntDownTempBuffer(v70, v107, v68);
    }
    else
    {
      v83 = GetEraNameCountedString(v96, v27, *(unsigned __int16 *)(PtrCalData + 2), v23 == 57) + 2;
    }
    if ( a7 )
    {
      v84 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v83, v96, 0LL, a8);
    }
    else if ( a5 )
    {
      v84 = a6 == 1 ? a1(v83, v96) : ((__int64 (__fastcall *)(__int64))a1)(v83);
    }
    else
    {
      v84 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v97, v83, 0LL, v96, 0, 0LL, a6);
    }
    v13 = 1;
    if ( v84 != 1 )
      return v13;
    v66 = v102 + 1;
    v23 = v103;
    v85 = (unsigned __int16)++v102 < *v29 + 1;
    v64 = v29 + 1;
    if ( !v85 )
      goto LABEL_41;
  }
}
