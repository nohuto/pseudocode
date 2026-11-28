/*
 * XREFs of Internal_EnumCalendarInfo @ 0x18003F640
 * Callers:
 *     EnumCalendarInfoExEx @ 0x18003F5D0 (EnumCalendarInfoExEx.c)
 *     EnumCalendarInfoExW @ 0x1800A5FE0 (EnumCalendarInfoExW.c)
 *     EnumCalendarInfoW @ 0x1800A6050 (EnumCalendarInfoW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetCalendar @ 0x18003E910 (GetCalendar.c)
 *     IsValidCalendarType @ 0x18003E96C (IsValidCalendarType.c)
 *     GetTwoDigitYearInfo @ 0x180040EDC (GetTwoDigitYearInfo.c)
 *     ParseUIntDownTempBuffer @ 0x180042100 (ParseUIntDownTempBuffer.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800424F4 (GetLocaleNullStringFromArrayInPool.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     GetEraNameCountedString @ 0x1800A3C20 (GetEraNameCountedString.c)
 *     GetPtrCalData @ 0x1800A3DB0 (GetPtrCalData.c)
 *     GetPtrCalDataArray @ 0x1800A3DE0 (GetPtrCalDataArray.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A6770 (NlsDispatchAnsiEnumProc.c)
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
  unsigned __int16 *v17; // r14
  unsigned __int16 *v18; // r12
  int v19; // r10d
  unsigned int v20; // esi
  unsigned int v21; // eax
  unsigned int v22; // ebx
  unsigned int v23; // r12d
  __int64 v24; // rax
  __int16 v25; // r8
  __int64 v26; // r15
  const WCHAR *v27; // rbx
  const wchar_t *LocaleNullStringFromArrayInPool; // rdx
  __int16 v29; // cx
  __int64 v30; // r12
  __int16 v31; // ax
  unsigned int v32; // r10d
  _DWORD *v33; // r15
  unsigned __int64 v34; // rbx
  _WORD *v35; // rcx
  int v36; // eax
  int v37; // eax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // ebx
  __int64 v43; // rax
  int v44; // eax
  unsigned __int16 *v45; // r14
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rdx
  BOOL v49; // r10d
  __int64 v50; // rax
  unsigned int v51; // ebx
  __int64 v52; // r8
  __int64 v53; // rax
  __int64 v54; // rax
  bool v55; // zf
  _BYTE *v56; // rcx
  int v57; // eax
  _BYTE *v58; // rcx
  __int64 v59; // r8
  const WCHAR *v60; // rcx
  unsigned __int16 v61; // r12
  __int64 PtrCalData; // rax
  __int64 v63; // r8
  __int16 v64; // ax
  unsigned __int16 v65; // ax
  __int64 v66; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rdx
  BOOL v70; // r10d
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // r8
  unsigned int v74; // eax
  __int64 PtrCalDataArray; // rax
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // rax
  int v79; // eax
  DWORD v80; // ecx
  unsigned int v81; // esi
  _WORD *v82; // rbx
  __int64 v83; // rcx
  __int64 v84; // rdx
  __int64 Calendar; // rax
  int v86; // eax
  __int16 v87; // [rsp+50h] [rbp-B0h]
  __int16 v88; // [rsp+54h] [rbp-ACh]
  unsigned int v89; // [rsp+58h] [rbp-A8h]
  int v90; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v91; // [rsp+60h] [rbp-A0h]
  int v92; // [rsp+68h] [rbp-98h]
  __int16 v93; // [rsp+6Ch] [rbp-94h] BYREF
  char v94; // [rsp+6Eh] [rbp-92h] BYREF
  BOOL v95; // [rsp+70h] [rbp-90h]
  int v96; // [rsp+74h] [rbp-8Ch]
  int v97; // [rsp+78h] [rbp-88h]
  unsigned __int16 *v98; // [rsp+80h] [rbp-80h]
  __int64 v99; // [rsp+88h] [rbp-78h]
  _BYTE v100[160]; // [rsp+90h] [rbp-70h] BYREF

  v10 = 0LL;
  v91 = 0LL;
  v92 = 0;
  v88 = 0;
  v87 = 0;
  v13 = 1;
  v97 = 1;
  if ( !a2 || !a1 )
    goto LABEL_197;
  v95 = (a4 & 0x10000000) != 0;
  if ( a3 == -1 )
  {
    v15 = 1LL;
    v45 = (unsigned __int16 *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 124LL));
    v18 = &v45[*v45 + 1];
    v17 = v45 + 1;
    goto LABEL_6;
  }
  valid = IsValidCalendarType((__int64)a2, a3);
  v10 = 0LL;
  if ( !valid )
  {
LABEL_197:
    v80 = 87;
LABEL_198:
    SetLastError_0(v80);
    return 0LL;
  }
  v93 = v16;
  v17 = (unsigned __int16 *)&v93;
  v18 = (unsigned __int16 *)&v94;
LABEL_6:
  v19 = a4;
  v90 = a4;
  v20 = a4 & 0xFFFFFFF;
  v98 = v18;
  if ( v20 == v13 )
  {
    for ( ; v17 < v18; ++v17 )
    {
      v42 = *v17;
      v43 = ParseUIntDownTempBuffer(*v17, v100, v10);
      if ( a7 )
      {
        v44 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v43, v42, 0LL, a8);
      }
      else if ( a5 )
      {
        if ( a6 == 1 )
          v44 = a1(v43, v42);
        else
          v44 = ((__int64 (__fastcall *)(__int64))a1)(v43);
      }
      else
      {
        v44 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v90, v43, 0LL, v42, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v44 != 1 )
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
        v81 = *v17;
        v82 = (_WORD *)*((_QWORD *)a2 + 5);
        v83 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 212LL);
        v84 = v81 - 1;
        if ( (_DWORD)v83 && (unsigned int)v84 < (unsigned __int16)v82[v83] )
        {
          _mm_lfence();
          v82 += *(unsigned int *)&v82[2 * v84 + 1 + v83] + 1;
        }
        if ( !*v82 )
        {
          Calendar = GetCalendar((__int64)a2, *v17);
          v19 = v90;
          v13 = 1;
          if ( Calendar )
            v82 = (_WORD *)(qword_1801F3360 + 2 + 2LL * *(unsigned int *)(Calendar + 40));
        }
        if ( a7 )
        {
          v86 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v82, v81, 0LL, a8);
        }
        else if ( a5 )
        {
          v86 = a6 == v13
              ? ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v82, v81, 0LL, v15)
              : ((__int64 (__fastcall *)(_WORD *, __int64, _QWORD, __int64))a1)(v82, v84, 0LL, v15);
        }
        else
        {
          v86 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v19, (_DWORD)v82, 0LL, v81, 0, 0LL, a6);
        }
        v13 = 1;
        if ( v86 != 1 )
          break;
        if ( ++v17 >= v18 )
          break;
        v19 = v90;
      }
    }
    return v13;
  }
  if ( v21 == 46 && v19 >= 0 )
  {
    if ( v17 >= v18 )
      return v13;
    while ( 1 )
    {
      v51 = *v17;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           *v17,
                           v100,
                           v10,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || (unsigned int)GetTwoDigitYearInfo(
                           v51,
                           v100,
                           v52,
                           L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        break;
      }
      v53 = GetCalendar((__int64)a2, v51);
      if ( v53 && *(_WORD *)(v53 + 2) )
      {
        v54 = ParseUIntDownTempBuffer(*(unsigned __int16 *)(v53 + 2), v100, v10);
        if ( !a7 )
        {
          if ( a5 )
          {
            v55 = a6 == 1;
            v56 = (_BYTE *)v54;
LABEL_99:
            if ( v55 )
              v57 = a1(v56, v51);
            else
              v57 = ((__int64 (__fastcall *)(_BYTE *))a1)(v56);
          }
          else
          {
            v57 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v90, v54, 0LL, v51, 0, 0LL, a6);
          }
          goto LABEL_109;
        }
        v58 = (_BYTE *)v54;
        goto LABEL_105;
      }
      v13 = 1;
LABEL_112:
      if ( ++v17 >= v98 )
        return v13;
    }
    if ( !a7 )
    {
      if ( a5 )
      {
        v56 = v100;
        v55 = a6 == 1;
        goto LABEL_99;
      }
      v57 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v90, (unsigned int)v100, 0LL, v51, 0, 0LL, a6);
LABEL_109:
      v13 = 1;
      if ( v57 != 1 )
        return v13;
      goto LABEL_112;
    }
    v58 = v100;
LABEL_105:
    v57 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD, __int64))a1)(v58, v51, 0LL, a8);
    goto LABEL_109;
  }
  if ( v17 >= v18 )
    return v13;
  v99 = (int)v15;
  while ( 1 )
  {
    v22 = *v17;
    v96 = 0;
    v23 = 0;
    v89 = v22;
    v24 = GetCalendar((__int64)a2, v22);
    v25 = 0;
    v26 = v24;
    if ( !v24 )
    {
      v13 = 1;
      goto LABEL_39;
    }
    if ( v20 <= 0x2E )
      break;
    if ( v20 == 47 )
    {
      v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(v24 + 8));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 100LL));
      v91 = LocaleNullStringFromArrayInPool;
      v29 = 2;
      v25 = 2;
      v13 = 1;
LABEL_58:
      v88 = 2;
      v87 = 2;
      goto LABEL_59;
    }
    if ( v20 == 48 )
    {
      v77 = *(unsigned __int16 *)(v24 + 2);
      v97 = 0;
      v27 = (const WCHAR *)ParseUIntDownTempBuffer(v77, v100, 0LL);
      v25 = 0;
      v29 = 0;
      LocaleNullStringFromArrayInPool = v91;
      v88 = 0;
      goto LABEL_21;
    }
    if ( v20 <= 0x37 )
    {
      v27 = (const WCHAR *)qword_1801F3360;
      v92 = 1;
      v46 = (v20 - 48) % 7;
      if ( *(_DWORD *)(v24 + 52) )
      {
        v76 = *(unsigned int *)(v24 + 52);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_1801F3360 + 2 * v76) )
        {
          _mm_lfence();
          v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(qword_1801F3360 + 2 * (v76 + 2 * v46) + 2) + 2);
        }
      }
      v47 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 284LL);
      goto LABEL_80;
    }
    if ( v20 != 57 )
    {
      if ( v20 == 56 )
      {
        v13 = 1;
        v25 = 2;
        v88 = 2;
        v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(v24 + 44));
        v39 = *((_QWORD *)a2 + 4);
        if ( a2[16] < 6u )
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                            + 2LL
                                                            + 2LL * *(unsigned int *)(v39 + 260));
          v29 = 0;
        }
        else
        {
          LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL * *(unsigned int *)(v39 + 320));
          v29 = 2;
        }
        v91 = LocaleNullStringFromArrayInPool;
        goto LABEL_56;
      }
      if ( v20 != 58 )
      {
LABEL_174:
        v80 = 1004;
        goto LABEL_198;
      }
      if ( dword_1801F3344 < 4 )
        v27 = (const WCHAR *)&unk_1801703FC;
      else
        v27 = (const WCHAR *)(qword_1801F3360 + 2 + 2LL * *(unsigned int *)(v24 + 56));
      if ( a2[16] < 4u )
        LocaleNullStringFromArrayInPool = L"dddd, MMMM dd";
      else
        LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                          + 2LL
                                                          + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 304LL));
      v29 = 0;
LABEL_50:
      v88 = v25;
      goto LABEL_20;
    }
LABEL_51:
    v13 = 1;
    if ( v22 == 1 )
    {
      v40 = *((_QWORD *)a2 + 4);
      v27 = &Class;
      if ( v20 == 57 )
        v41 = *(unsigned int *)(v40 + 268);
      else
        v41 = *(unsigned int *)(v40 + 264);
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5) + 2LL + 2 * v41);
      v91 = LocaleNullStringFromArrayInPool;
LABEL_55:
      v29 = 0;
      v88 = 0;
LABEL_56:
      v87 = v29;
      goto LABEL_22;
    }
    v73 = *(unsigned int *)(v24 + 20);
    if ( !(_DWORD)v73 && v22 != 3 )
    {
      v91 = 0LL;
      LocaleNullStringFromArrayInPool = 0LL;
      if ( v20 == 57 )
        v74 = *(_DWORD *)(v24 + 48);
      else
        v74 = *(_DWORD *)(v24 + 16);
      v25 = 2;
      v27 = (const WCHAR *)(qword_1801F3360 + 2LL * v74);
      v29 = 2;
      goto LABEL_58;
    }
    v23 = v20;
    v96 = v20;
    PtrCalDataArray = GetPtrCalDataArray(v22, qword_1801F3360, v73);
    LocaleNullStringFromArrayInPool = v91;
    v27 = (const WCHAR *)PtrCalDataArray;
    v29 = v87;
    v13 = 1;
    v25 = v88;
LABEL_59:
    if ( v23 )
      goto LABEL_115;
LABEL_22:
    v30 = 0LL;
    v31 = v25;
    if ( !v92 || *v27 )
    {
      v30 = qword_1801F3360;
      if ( *v27 )
      {
        v32 = v89;
        goto LABEL_27;
      }
    }
    else
    {
      v27 = &Class;
    }
    v32 = v89;
    if ( v97 && (v89 == v13 || !v99) )
    {
      v30 = *((_QWORD *)a2 + 5);
      v27 = LocaleNullStringFromArrayInPool;
      v31 = v29;
    }
LABEL_27:
    if ( v31 )
    {
      v33 = v27 + 1;
      v91 = v27;
      v34 = (unsigned __int64)&v27[2 * *v27 + 1];
      while ( (unsigned __int64)v33 < v34 )
      {
        v35 = (_WORD *)(v30 + 2 * ((unsigned int)*v33 + 1LL));
        if ( *v35 )
        {
          if ( a7 )
          {
            v36 = ((__int64 (__fastcall *)(_WORD *, _QWORD, _QWORD, __int64))a1)(v35, v32, 0LL, a8);
          }
          else if ( a5 )
          {
            v36 = a6 == v13 ? a1(v35, v32) : ((__int64 (*)(void))a1)();
          }
          else
          {
            v36 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v90, (int)v30 + 2 * (*v33 + 1), 0LL, v32, 0, 0LL, a6);
          }
          v13 = 1;
          if ( v36 != 1 )
            return v13;
        }
        v32 = v89;
        ++v33;
      }
    }
    else if ( *v27 )
    {
      if ( a7 )
      {
        v37 = ((__int64 (__fastcall *)(const WCHAR *, _QWORD, _QWORD, __int64))a1)(v27, v32, 0LL, a8);
      }
      else if ( a5 )
      {
        v37 = a6 == v13 ? a1(v27, v32) : ((__int64 (__fastcall *)(const WCHAR *))a1)(v27);
      }
      else
      {
        v37 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v90, (_DWORD)v27, 0LL, v32, 0, 0LL, a6);
      }
      v13 = 1;
      if ( v37 != 1 )
        return v13;
    }
LABEL_39:
    if ( ++v17 >= v98 )
      return v13;
  }
  if ( v20 >= 0x22 )
  {
    v69 = v20 - 34;
    v27 = (const WCHAR *)qword_1801F3360;
    v92 = 1;
    v70 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 208LL) != 0 && v95;
    v95 = v70;
    if ( *(_DWORD *)(v24 + 36) )
    {
      v71 = *(unsigned int *)(v24 + 36);
      if ( (unsigned int)v69 < *(unsigned __int16 *)(qword_1801F3360 + 2 * v71) )
      {
        _mm_lfence();
        v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(qword_1801F3360 + 2 * (v71 + 2 * v69) + 2) + 2);
      }
    }
    v72 = *((_QWORD *)a2 + 4);
    if ( v70 )
      v47 = *(unsigned int *)(v72 + 208);
    else
      v47 = *(unsigned int *)(v72 + 200);
    v46 = v20 - 34;
    goto LABEL_80;
  }
  if ( v20 == 6 )
  {
    v25 = 2;
    v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(v24 + 12));
    LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                      + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 96LL));
    v29 = 2;
    goto LABEL_50;
  }
  if ( v20 > 6 )
  {
    if ( v20 > 0xD )
    {
      if ( v20 <= 0x14 )
      {
        v27 = (const WCHAR *)qword_1801F3360;
        v92 = 1;
        v46 = (v20 - 13) % 7;
        if ( *(_DWORD *)(v24 + 28) )
        {
          v67 = *(unsigned int *)(v24 + 28);
          if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_1801F3360 + 2 * v67) )
          {
            _mm_lfence();
            v27 = (const WCHAR *)(qword_1801F3360
                                + 2LL * *(unsigned int *)(qword_1801F3360 + 2 * (v67 + 2 * v46) + 2)
                                + 2);
          }
        }
        v47 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 192LL);
      }
      else
      {
        v48 = v20 - 21;
        v27 = (const WCHAR *)qword_1801F3360;
        v92 = 1;
        v49 = *(_DWORD *)(*((_QWORD *)a2 + 4) + 204LL) != 0 && v95;
        v95 = v49;
        if ( *(_DWORD *)(v24 + 32) )
        {
          v66 = *(unsigned int *)(v24 + 32);
          if ( (unsigned int)v48 < *(unsigned __int16 *)(qword_1801F3360 + 2 * v66) )
          {
            _mm_lfence();
            v27 = (const WCHAR *)(qword_1801F3360
                                + 2LL * *(unsigned int *)(qword_1801F3360 + 2 * (v66 + 2 * v48) + 2)
                                + 2);
          }
        }
        v50 = *((_QWORD *)a2 + 4);
        if ( v49 )
          v47 = *(unsigned int *)(v50 + 204);
        else
          v47 = *(unsigned int *)(v50 + 196);
        v46 = v20 - 21;
      }
    }
    else
    {
      v27 = (const WCHAR *)qword_1801F3360;
      v92 = 1;
      v46 = (v20 - 6) % 7;
      if ( *(_DWORD *)(v24 + 24) )
      {
        v68 = *(unsigned int *)(v24 + 24);
        if ( (unsigned int)v46 < *(unsigned __int16 *)(qword_1801F3360 + 2 * v68) )
        {
          _mm_lfence();
          v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(qword_1801F3360 + 2 * (v68 + 2 * v46) + 2) + 2);
        }
      }
      v47 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 188LL);
    }
LABEL_80:
    LocaleNullStringFromArrayInPool = (const wchar_t *)GetLocaleNullStringFromArrayInPool(*((_QWORD *)a2 + 5), v47, v46);
    v91 = LocaleNullStringFromArrayInPool;
    v25 = 0;
    goto LABEL_55;
  }
  if ( v20 != 3 )
  {
    if ( v20 != 4 )
    {
      if ( v20 != 5 )
        goto LABEL_174;
      v25 = 2;
      v88 = 2;
      v27 = (const WCHAR *)(qword_1801F3360 + 2LL * *(unsigned int *)(v24 + 4));
      LocaleNullStringFromArrayInPool = (const wchar_t *)(*((_QWORD *)a2 + 5)
                                                        + 2LL * *(unsigned int *)(*((_QWORD *)a2 + 4) + 92LL));
      v29 = 2;
LABEL_20:
      v91 = LocaleNullStringFromArrayInPool;
LABEL_21:
      v87 = v29;
      v13 = 1;
      goto LABEL_22;
    }
    goto LABEL_51;
  }
  v59 = *(unsigned int *)(v24 + 20);
  v96 = 3;
  v27 = (const WCHAR *)GetPtrCalDataArray(v22, qword_1801F3360, v59);
  v13 = 1;
LABEL_115:
  v60 = v27 + 1;
  v61 = 1;
  if ( __OFSUB__(*v27 + 1, 1) || *v27 == 0 )
    goto LABEL_39;
  while ( 1 )
  {
    PtrCalData = GetPtrCalData(v89, qword_1801F3360, v60, v61);
    if ( v96 == 3 )
    {
      v64 = *(_WORD *)(PtrCalData + 10);
      v65 = v64 >= 0 ? v64 + 1 : -v64;
      v78 = ParseUIntDownTempBuffer(v65, v100, v63);
    }
    else
    {
      v78 = GetEraNameCountedString(v89, v26, *(unsigned __int16 *)(PtrCalData + 2), v96 == 57) + 2;
    }
    if ( a7 )
    {
      v79 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a1)(v78, v89, 0LL, a8);
    }
    else if ( a5 )
    {
      v79 = a6 == 1 ? a1(v78, v89) : ((__int64 (__fastcall *)(__int64))a1)(v78);
    }
    else
    {
      v79 = NlsDispatchAnsiEnumProc(*a2, (_DWORD)a1, v90, v78, 0LL, v89, 0, 0LL, a6);
    }
    v13 = 1;
    if ( v79 != 1 )
      return v13;
    ++v61;
    v60 = v27 + 1;
    if ( v61 >= *v27 + 1 )
      goto LABEL_39;
  }
}
