/*
 * XREFs of EnumDateTime @ 0x180057F9C
 * Callers:
 *     Internal_EnumDateFormats @ 0x180057D10 (Internal_EnumDateFormats.c)
 *     Internal_EnumTimeFormats @ 0x180057EC0 (Internal_EnumTimeFormats.c)
 * Callees:
 *     GetUserOverrideString @ 0x18002F140 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x18002F420 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x18002FFA0 (GetCalendar.c)
 *     NlsStrEqualW @ 0x1800582C0 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x180058384 (CallNamedDateTimeEnumProc.c)
 *     IsValidCalendar @ 0x1800583B4 (IsValidCalendar.c)
 *     NlsIsUserDefaultLocale @ 0x180058B00 (NlsIsUserDefaultLocale.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800B8D50 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  int v15; // esi
  unsigned int v16; // r15d
  _BYTE *v17; // r12
  int IsUserDefaultLocale; // eax
  __int64 v19; // r9
  int UserOverrideWord; // eax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r8
  int UserOverrideString; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // eax
  int v28; // r14d
  unsigned int v29; // r11d
  __int64 v30; // rax
  unsigned __int16 *v31; // rax
  unsigned int *v32; // rbx
  unsigned __int64 v33; // rsi
  __int64 v34; // rax
  __int64 v35; // r10
  int v36; // eax
  unsigned __int16 *v38; // rbx
  unsigned __int16 *v39; // rsi
  unsigned __int16 *v40; // rbx
  unsigned __int64 v41; // rax
  unsigned int v42; // esi
  __int64 Calendar; // rax
  __int64 v44; // r9
  __int64 v45; // rdx
  unsigned int *v46; // r14
  unsigned int *v47; // r12
  _WORD *v48; // r10
  int v49; // eax
  int v50; // eax
  int v51; // eax
  int v52; // ecx
  int v53; // eax
  int v54; // eax
  unsigned __int16 v55[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v56; // [rsp+54h] [rbp-ACh]
  unsigned __int16 *v57; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v58; // [rsp+60h] [rbp-A0h]
  _BYTE *v59; // [rsp+68h] [rbp-98h]
  __int16 v60; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v61[158]; // [rsp+72h] [rbp-8Eh] BYREF

  v56 = a2;
  v58 = a8;
  v15 = a4;
  v59 = 0LL;
  v55[0] = 0;
  v16 = 1;
  v17 = 0LL;
  IsUserDefaultLocale = NlsIsUserDefaultLocale(a7, a2, 0LL, a4);
  v19 = 0LL;
  if ( IsUserDefaultLocale )
  {
    UserOverrideWord = GetUserOverrideWord((__int64)a7, 0LL, 1370LL, v55);
    v16 = v55[0];
    if ( !UserOverrideWord )
      v16 = 0;
    if ( !(unsigned int)IsValidCalendar(v16, v21, 0LL) )
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1));
      if ( !(unsigned int)IsValidCalendar(
                            *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1)),
                            v22,
                            v23) )
        v16 = 1;
    }
    UserOverrideString = GetUserOverrideString(a7, a5, a6, &v60, 0x50uLL, 1);
    v19 = 0LL;
    if ( UserOverrideString )
    {
      v17 = v61;
      v59 = v61;
      if ( !a12 )
      {
        v28 = a11;
        if ( a10 )
        {
          if ( a11 == 1 )
            v51 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v61, v16, v26, 0LL);
          else
            v51 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v61, v25, v26, 0LL);
        }
        else
        {
          v51 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v56, (unsigned int)v61, 0LL, v16, 0, 0LL, a11);
        }
        v29 = 1;
        if ( v51 != 1 )
          return v29;
        v19 = 0LL;
        goto LABEL_9;
      }
      v27 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v61, v16, a13, a9);
      v19 = 0LL;
      if ( !v27 )
        return 1LL;
    }
    v28 = a11;
    v29 = 1;
  }
  else
  {
    v28 = a11;
    v29 = 1;
  }
LABEL_9:
  v30 = *((_QWORD *)a7 + 4);
  if ( v15 )
  {
    v52 = *(_DWORD *)(a3 + v30);
    v31 = (unsigned __int16 *)&v57 + 1;
    HIDWORD(v57) = v52;
    WORD1(v57) = 1;
  }
  else
  {
    v31 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(v30 + a3));
  }
  v32 = (unsigned int *)(v31 + 1);
  v33 = (unsigned __int64)&v31[2 * *v31 + 1];
  while ( 1 )
  {
    if ( (unsigned __int64)v32 >= v33 )
    {
      if ( a9 != (_DWORD)v19 )
      {
        v38 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a7 + 4) + 124LL));
        v39 = &v38[*v38 + 1];
        v40 = v38 + 1;
        v57 = v39;
        if ( v40 < v39 )
        {
          v41 = (unsigned __int64)v39;
          do
          {
            v42 = *v40;
            if ( v42 != v29 )
            {
              Calendar = GetCalendar((__int64)a7, *v40);
              v44 = 0LL;
              if ( Calendar )
              {
                v45 = *(unsigned int *)(v58 + Calendar);
                v46 = (unsigned int *)(qword_18021A500 + 2 + 2 * v45);
                v47 = &v46[*(unsigned __int16 *)(qword_18021A500 + 2 * v45)];
                if ( v46 < v47 )
                {
                  while ( 1 )
                  {
                    v48 = (_WORD *)(qword_18021A500 + 2 + 2LL * *v46);
                    if ( *v48 == (_WORD)v44 || v59 && (unsigned int)NlsStrEqualW(v59, qword_18021A500 + 2 + 2LL * *v46) )
                    {
                      v29 = 1;
                      if ( v16 == v42 )
                        goto LABEL_36;
                      v49 = a11;
                      if ( a11 != 1 )
                        goto LABEL_36;
                    }
                    else
                    {
                      v49 = a11;
                    }
                    if ( a12 == (_DWORD)v44 )
                    {
                      if ( a10 == (_DWORD)v44 )
                      {
                        v54 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v56, (_DWORD)v48, v44, v42, v44, v44, v49);
                      }
                      else if ( v49 == 1 )
                      {
                        v54 = a1(v48, v42);
                      }
                      else
                      {
                        v54 = ((__int64 (__fastcall *)(_WORD *))a1)(v48);
                      }
                      v29 = 1;
                      if ( v54 != 1 )
                        return v29;
                      v44 = 0LL;
                    }
                    else
                    {
                      v50 = CallNamedDateTimeEnumProc((_DWORD)a1, (_DWORD)v48, v42, a13, a9);
                      v44 = 0LL;
                      if ( !v50 )
                        return 1LL;
                      v29 = 1;
                    }
LABEL_36:
                    if ( ++v46 >= v47 )
                      goto LABEL_37;
                  }
                }
              }
              v29 = 1;
LABEL_37:
              v41 = (unsigned __int64)v57;
            }
            ++v40;
          }
          while ( (unsigned __int64)v40 < v41 );
        }
      }
      return v29;
    }
    v34 = *((_QWORD *)a7 + 5) + 2LL;
    v35 = v34 + 2LL * *v32;
    if ( (!v35 || v17 && (unsigned int)NlsStrEqualW(v17, v34 + 2LL * *v32)) && (v16 == v29 || v28 != v29) )
      goto LABEL_19;
    if ( a12 != (_DWORD)v19 )
      break;
    if ( a10 == (_DWORD)v19 )
    {
      v53 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v56, v35, v19, v29, v19, v19, v28);
    }
    else if ( v28 == v29 )
    {
      v53 = a1(v35, v29);
    }
    else
    {
      v53 = ((__int64 (__fastcall *)(__int64))a1)(v35);
    }
    v29 = 1;
    if ( v53 != 1 )
      return v29;
    v19 = 0LL;
LABEL_19:
    ++v32;
  }
  v36 = CallNamedDateTimeEnumProc((_DWORD)a1, v35, v29, a13, a9);
  v19 = 0LL;
  if ( v36 )
  {
    v29 = 1;
    goto LABEL_19;
  }
  return 1LL;
}
