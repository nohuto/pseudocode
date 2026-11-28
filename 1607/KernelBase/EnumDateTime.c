/*
 * XREFs of EnumDateTime @ 0x180041988
 * Callers:
 *     Internal_EnumTimeFormats @ 0x180041DE0 (Internal_EnumTimeFormats.c)
 *     Internal_EnumDateFormats @ 0x180042240 (Internal_EnumDateFormats.c)
 * Callees:
 *     GetUserOverrideString @ 0x18003D750 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18003D9F0 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x18003E910 (GetCalendar.c)
 *     NlsIsUserDefaultLocale @ 0x180040680 (NlsIsUserDefaultLocale.c)
 *     NlsStrEqualW @ 0x180041CB0 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x180041D7C (CallNamedDateTimeEnumProc.c)
 *     IsValidCalendar @ 0x180041DB0 (IsValidCalendar.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A6770 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7,
        unsigned int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13)
{
  unsigned int v16; // r15d
  _BYTE *v17; // r12
  BOOL IsUserDefaultLocale; // eax
  __int64 v19; // r9
  int UserOverrideWord; // eax
  int UserOverrideString; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // r14d
  unsigned int v26; // r11d
  __int64 v27; // rax
  unsigned __int16 *v28; // rax
  unsigned int *v29; // rbx
  unsigned __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // r10
  int v33; // eax
  unsigned __int16 *v35; // rbx
  unsigned __int16 *v36; // rsi
  unsigned __int16 *v37; // rbx
  unsigned __int64 v38; // rax
  unsigned int v39; // esi
  __int64 Calendar; // rax
  __int64 v41; // r9
  __int64 v42; // rdx
  unsigned int *v43; // r14
  unsigned int *v44; // r12
  _WORD *v45; // r10
  int v46; // eax
  int v47; // eax
  int v48; // eax
  int v49; // ecx
  int v50; // eax
  int v51; // eax
  unsigned __int16 v52[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v53; // [rsp+54h] [rbp-ACh]
  unsigned __int16 *v54; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v55; // [rsp+60h] [rbp-A0h]
  _BYTE *v56; // [rsp+68h] [rbp-98h]
  __int16 v57; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v58[158]; // [rsp+72h] [rbp-8Eh] BYREF

  v53 = a2;
  v55 = a8;
  v56 = 0LL;
  v52[0] = 0;
  v16 = 1;
  v17 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a7, a2, 0LL);
  v19 = 0LL;
  if ( IsUserDefaultLocale )
  {
    UserOverrideWord = GetUserOverrideWord((__int64)a7, 0LL, 1370LL, v52);
    v16 = v52[0];
    if ( !UserOverrideWord )
      v16 = 0;
    if ( !(unsigned int)IsValidCalendar(v16) )
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1));
      if ( !(unsigned int)IsValidCalendar(*(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                                              + 2LL
                                                              * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL)
                                                                             + 1))) )
        v16 = 1;
    }
    UserOverrideString = GetUserOverrideString(a7, a5, a6, &v57, 0x50uLL, 1);
    v19 = 0LL;
    if ( UserOverrideString )
    {
      v17 = v58;
      v56 = v58;
      if ( !a12 )
      {
        v25 = a11;
        if ( a10 )
        {
          if ( a11 == 1 )
            v48 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v58, v16, v23, 0LL);
          else
            v48 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v58, v22, v23, 0LL);
        }
        else
        {
          v48 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v53, (unsigned int)v58, 0LL, v16, 0, 0LL, a11);
        }
        v26 = 1;
        if ( v48 != 1 )
          return v26;
        v19 = 0LL;
        goto LABEL_9;
      }
      v24 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v58, v16, a13, a9);
      v19 = 0LL;
      if ( !v24 )
        return 1LL;
    }
    v25 = a11;
    v26 = 1;
  }
  else
  {
    v25 = a11;
    v26 = 1;
  }
LABEL_9:
  v27 = *((_QWORD *)a7 + 4);
  if ( a4 )
  {
    v49 = *(_DWORD *)(a3 + v27);
    v28 = (unsigned __int16 *)&v54 + 1;
    HIDWORD(v54) = v49;
    WORD1(v54) = 1;
  }
  else
  {
    v28 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(v27 + a3));
  }
  v29 = (unsigned int *)(v28 + 1);
  v30 = (unsigned __int64)&v28[2 * *v28 + 1];
  while ( 1 )
  {
    if ( (unsigned __int64)v29 >= v30 )
    {
      if ( a9 != (_DWORD)v19 )
      {
        v35 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a7 + 4) + 124LL));
        v36 = &v35[*v35 + 1];
        v37 = v35 + 1;
        v54 = v36;
        if ( v37 < v36 )
        {
          v38 = (unsigned __int64)v36;
          do
          {
            v39 = *v37;
            if ( v39 != v26 )
            {
              Calendar = GetCalendar((__int64)a7, *v37);
              v41 = 0LL;
              if ( Calendar )
              {
                v42 = *(unsigned int *)(v55 + Calendar);
                v43 = (unsigned int *)(qword_1801F3360 + 2 + 2 * v42);
                v44 = &v43[*(unsigned __int16 *)(qword_1801F3360 + 2 * v42)];
                if ( v43 < v44 )
                {
                  while ( 1 )
                  {
                    v45 = (_WORD *)(qword_1801F3360 + 2 + 2LL * *v43);
                    if ( *v45 == (_WORD)v41 || v56 && (unsigned int)NlsStrEqualW(v56, qword_1801F3360 + 2 + 2LL * *v43) )
                    {
                      v26 = 1;
                      if ( v16 == v39 )
                        goto LABEL_36;
                      v46 = a11;
                      if ( a11 != 1 )
                        goto LABEL_36;
                    }
                    else
                    {
                      v46 = a11;
                    }
                    if ( a12 == (_DWORD)v41 )
                    {
                      if ( a10 == (_DWORD)v41 )
                      {
                        v51 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v53, (_DWORD)v45, v41, v39, v41, v41, v46);
                      }
                      else if ( v46 == 1 )
                      {
                        v51 = a1(v45, v39);
                      }
                      else
                      {
                        v51 = ((__int64 (__fastcall *)(_WORD *))a1)(v45);
                      }
                      v26 = 1;
                      if ( v51 != 1 )
                        return v26;
                      v41 = 0LL;
                    }
                    else
                    {
                      v47 = CallNamedDateTimeEnumProc((_DWORD)a1, (_DWORD)v45, v39, a13, a9);
                      v41 = 0LL;
                      if ( !v47 )
                        return 1LL;
                      v26 = 1;
                    }
LABEL_36:
                    if ( ++v43 >= v44 )
                      goto LABEL_37;
                  }
                }
              }
              v26 = 1;
LABEL_37:
              v38 = (unsigned __int64)v54;
            }
            ++v37;
          }
          while ( (unsigned __int64)v37 < v38 );
        }
      }
      return v26;
    }
    v31 = *((_QWORD *)a7 + 5) + 2LL;
    v32 = v31 + 2LL * *v29;
    if ( (!v32 || v17 && (unsigned int)NlsStrEqualW(v17, v31 + 2LL * *v29)) && (v16 == v26 || v25 != v26) )
      goto LABEL_19;
    if ( a12 != (_DWORD)v19 )
      break;
    if ( a10 == (_DWORD)v19 )
    {
      v50 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v53, v32, v19, v26, v19, v19, v25);
    }
    else if ( v25 == v26 )
    {
      v50 = a1(v32, v26);
    }
    else
    {
      v50 = ((__int64 (__fastcall *)(__int64))a1)(v32);
    }
    v26 = 1;
    if ( v50 != 1 )
      return v26;
    v19 = 0LL;
LABEL_19:
    ++v29;
  }
  v33 = CallNamedDateTimeEnumProc((_DWORD)a1, v32, v26, a13, a9);
  v19 = 0LL;
  if ( v33 )
  {
    v26 = 1;
    goto LABEL_19;
  }
  return 1LL;
}
