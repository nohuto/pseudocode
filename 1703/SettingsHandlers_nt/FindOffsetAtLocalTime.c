/*
 * XREFs of FindOffsetAtLocalTime @ 0x180237068
 * Callers:
 *     GetOffsetAtLocalTime @ 0x180235AE4 (GetOffsetAtLocalTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     CanCheckPreviousEntry @ 0x180236D20 (CanCheckPreviousEntry.c)
 *     CheckRuleRange @ 0x180236D6C (CheckRuleRange.c)
 *     GetDstDataForPreviousYear @ 0x180237458 (GetDstDataForPreviousYear.c)
 *     GetLastRuleOffset @ 0x1802375E4 (GetLastRuleOffset.c)
 *     GetTransitionInfo @ 0x180237F40 (GetTransitionInfo.c)
 */

__int64 __fastcall FindOffsetAtLocalTime(
        __int64 a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        _DWORD *a6)
{
  __int64 v9; // rax
  int TransitionInfo; // r14d
  int v11; // r13d
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  _DWORD *v18; // rax
  __int64 v19; // rcx
  __int64 v21; // [rsp+30h] [rbp-99h] BYREF
  __int64 v22; // [rsp+38h] [rbp-91h]
  _FILETIME FileTime; // [rsp+40h] [rbp-89h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-81h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-79h] BYREF
  _DWORD *v26; // [rsp+58h] [rbp-71h]
  unsigned __int64 v27; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int64 v28; // [rsp+68h] [rbp-61h] BYREF
  __int64 v29; // [rsp+70h] [rbp-59h]
  _BYTE v30[80]; // [rsp+80h] [rbp-49h] BYREF

  v26 = a6;
  v9 = *(_QWORD *)(a1 + 32) - *(_QWORD *)(a1 + 48);
  if ( !v9 )
    v9 = *(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 56);
  if ( !v9 )
  {
    *a4 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 24);
    return 0;
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  TransitionInfo = GetTransitionInfo(a1, &v27, &v21);
  if ( TransitionInfo >= 0 )
  {
    SystemTimeToFileTime(a2, &FileTime);
    v11 = HIDWORD(v21);
    v12 = v28;
    v13 = v27 + 600000000LL * (HIDWORD(v22) - (int)v21);
    v25 = v13;
    v14 = v28 + 600000000LL * ((int)v22 - HIDWORD(v21));
    v24 = v14;
    if ( (unsigned int)CheckRuleRange((unsigned __int64 *)&FileTime, &v28, &v24, v29, &v27, &v25) )
    {
      v15 = v22;
    }
    else
    {
      if ( !(unsigned int)CheckRuleRange((unsigned __int64 *)&FileTime, &v27, &v25, v29 == 0, &v28, &v24) )
      {
        if ( (unsigned int)CanCheckPreviousEntry(a1, v16, v17) )
        {
          TransitionInfo = GetDstDataForPreviousYear(v19, v30);
          if ( TransitionInfo >= 0 )
            return (unsigned int)GetLastRuleOffset(v30, a4);
        }
        else
        {
          *a4 = HIDWORD(v29);
        }
        return (unsigned int)TransitionInfo;
      }
      v12 = v27;
      v14 = v13;
      v11 = v21;
      v15 = HIDWORD(v22);
    }
    TransitionInfo = 0;
    if ( v14 > *(_QWORD *)&FileTime )
    {
      if ( *(_QWORD *)&FileTime >= v12 )
      {
        *a4 = v15;
        return 262657;
      }
LABEL_16:
      *a4 = v11;
      return (unsigned int)TransitionInfo;
    }
    if ( v12 <= *(_QWORD *)&FileTime )
      goto LABEL_16;
    v18 = v26;
    *a4 = v15;
    if ( v18 )
      *v18 = v11;
    return 262656;
  }
  return (unsigned int)TransitionInfo;
}
