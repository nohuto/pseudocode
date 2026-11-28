/*
 * XREFs of EnumDateTime @ 0x18000EE7C
 * Callers:
 *     Internal_EnumTimeFormats @ 0x18000E570 (Internal_EnumTimeFormats.c)
 *     Internal_EnumDateFormats @ 0x18006DF20 (Internal_EnumDateFormats.c)
 * Callees:
 *     NlsIsUserDefaultLocale @ 0x18000EE30 (NlsIsUserDefaultLocale.c)
 *     IsValidCalendar @ 0x18000EE58 (IsValidCalendar.c)
 *     NlsStrEqualW @ 0x18000F198 (NlsStrEqualW.c)
 *     CallNamedDateTimeEnumProc @ 0x18000F264 (CallNamedDateTimeEnumProc.c)
 *     GetUserOverrideWord @ 0x180010030 (GetUserOverrideWord.c)
 *     GetUserOverrideString @ 0x180012C00 (GetUserOverrideString.c)
 *     GetCalendar @ 0x180017E50 (GetCalendar.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800A78C0 (NlsDispatchAnsiEnumProc.c)
 */

__int64 __fastcall EnumDateTime(
        __int64 (__fastcall *a1)(_QWORD, _QWORD),
        int a2,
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
  unsigned int v16; // r13d
  BOOL IsUserDefaultLocale; // eax
  __int64 v19; // r9
  int UserOverrideWord; // eax
  int UserOverrideString; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  int v25; // r15d
  unsigned int v26; // r10d
  __int64 v27; // rax
  unsigned __int16 *v28; // rax
  unsigned int *v29; // rbx
  unsigned __int64 v30; // r14
  __int64 v31; // rdi
  int v32; // eax
  unsigned __int16 *v34; // rbx
  unsigned __int16 *v35; // rdi
  unsigned int v36; // r14d
  __int64 Calendar; // rax
  __int64 v38; // r9
  __int64 v39; // rdx
  unsigned int *v40; // r15
  _WORD *v41; // rdi
  int v42; // eax
  int v43; // eax
  int v44; // eax
  int v45; // ecx
  int v46; // eax
  int v47; // eax
  unsigned __int16 v48[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v49; // [rsp+54h] [rbp-ACh]
  unsigned int *v50; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE *v51; // [rsp+60h] [rbp-A0h]
  unsigned int v52; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v53; // [rsp+70h] [rbp-90h]
  char v54; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v55[158]; // [rsp+82h] [rbp-7Eh] BYREF

  v49 = a2;
  v52 = a8;
  v51 = 0LL;
  v48[0] = 0;
  v16 = 1;
  IsUserDefaultLocale = NlsIsUserDefaultLocale((__int64)a7);
  v19 = 0LL;
  if ( IsUserDefaultLocale )
  {
    UserOverrideWord = GetUserOverrideWord(a7, 0LL, 1370LL, v48);
    v16 = v48[0];
    if ( !UserOverrideWord )
      v16 = 0;
    if ( !(unsigned int)IsValidCalendar(v16) )
    {
      v16 = *(unsigned __int16 *)(*((_QWORD *)a7 + 5)
                                + 2LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)a7 + 4) + 124LL) + 1));
      if ( !(unsigned int)IsValidCalendar(v16) )
        v16 = 1;
    }
    UserOverrideString = GetUserOverrideString((_DWORD)a7, a5, a6, (unsigned int)&v54, 80LL, 1);
    v19 = 0LL;
    if ( UserOverrideString )
    {
      v51 = v55;
      if ( !a12 )
      {
        v25 = a11;
        if ( a10 )
        {
          if ( a11 == 1 )
            v44 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, __int64, _QWORD))a1)(v55, v16, v23, 0LL);
          else
            v44 = ((__int64 (__fastcall *)(_BYTE *, __int64, __int64, _QWORD))a1)(v55, v22, v23, 0LL);
        }
        else
        {
          v44 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, a2, (unsigned int)v55, 0LL, v16, 0, 0LL, a11);
        }
        v26 = 1;
        if ( v44 != 1 )
          return v26;
        v19 = 0LL;
        goto LABEL_9;
      }
      v24 = CallNamedDateTimeEnumProc((_DWORD)a1, (unsigned int)v55, v16, a13, a9);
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
    v45 = *(_DWORD *)(a3 + v27);
    v28 = (unsigned __int16 *)&v50 + 1;
    HIDWORD(v50) = v45;
    WORD1(v50) = 1;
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
      if ( a9 == (_DWORD)v19 )
        return v26;
      v34 = (unsigned __int16 *)(*((_QWORD *)a7 + 5) + 2LL * *(unsigned int *)(*((_QWORD *)a7 + 4) + 124LL));
      v35 = &v34[*v34 + 1];
      v53 = v35;
      while ( 1 )
      {
        do
        {
LABEL_25:
          if ( ++v34 >= v35 )
            return v26;
          v36 = *v34;
        }
        while ( v36 == v26 );
        Calendar = GetCalendar(a7, *v34);
        v38 = 0LL;
        if ( Calendar )
        {
          v39 = *(unsigned int *)(v52 + Calendar);
          v40 = (unsigned int *)(qword_1801C2340 + 2 + 2 * v39);
          v50 = &v40[*(unsigned __int16 *)(qword_1801C2340 + 2 * v39)];
          if ( v40 < v50 )
            break;
        }
        v26 = 1;
      }
      while ( 1 )
      {
        v41 = (_WORD *)(qword_1801C2340 + 2 + 2LL * *v40);
        if ( *v41 != (_WORD)v38 && (!v51 || !(unsigned int)NlsStrEqualW(v51, qword_1801C2340 + 2 + 2LL * *v40)) )
          break;
        v26 = 1;
        if ( v16 != v36 )
        {
          v42 = a11;
          if ( a11 == 1 )
            goto LABEL_33;
        }
LABEL_36:
        if ( ++v40 >= v50 )
        {
          v35 = v53;
          goto LABEL_25;
        }
      }
      v42 = a11;
LABEL_33:
      if ( a12 == (_DWORD)v38 )
      {
        if ( a10 == (_DWORD)v38 )
        {
          v47 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v49, (_DWORD)v41, v38, v36, v38, v38, v42);
        }
        else if ( v42 == 1 )
        {
          v47 = a1(v41, v36);
        }
        else
        {
          v47 = ((__int64 (__fastcall *)(_WORD *))a1)(v41);
        }
        v26 = 1;
        if ( v47 != 1 )
          return v26;
        v38 = 0LL;
      }
      else
      {
        v43 = CallNamedDateTimeEnumProc((_DWORD)a1, (_DWORD)v41, v36, a13, a9);
        v38 = 0LL;
        if ( !v43 )
          return 1LL;
        v26 = 1;
      }
      goto LABEL_36;
    }
    v31 = *((_QWORD *)a7 + 5) + 2LL + 2LL * *v29;
    if ( (!v31 || v51 && (unsigned int)NlsStrEqualW(v51, v31)) && (v16 == v26 || v25 != v26) )
      goto LABEL_19;
    if ( a12 != (_DWORD)v19 )
      break;
    if ( a10 == (_DWORD)v19 )
    {
      v46 = NlsDispatchAnsiEnumProc(*a7, (_DWORD)a1, v49, v31, v19, v26, v19, v19, v25);
    }
    else if ( v25 == v26 )
    {
      v46 = a1(v31, 1LL);
    }
    else
    {
      v46 = ((__int64 (__fastcall *)(__int64))a1)(v31);
    }
    v26 = 1;
    if ( v46 != 1 )
      return v26;
    v19 = 0LL;
LABEL_19:
    ++v29;
  }
  v32 = CallNamedDateTimeEnumProc((_DWORD)a1, v31, v26, a13, a9);
  v19 = 0LL;
  if ( v32 )
  {
    v26 = 1;
    goto LABEL_19;
  }
  return 1LL;
}
