/*
 * XREFs of ReadObservanceInfo @ 0x1801F5098
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F3C04 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     CanCheckPreviousEntry @ 0x1801F3AC0 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x1801F41F8 (GetDstDataForPreviousYear.c)
 *     GetNoDstStart @ 0x1801F4614 (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x1801F47FC (GetObservanceEnd.c)
 *     GetTransitionInfo @ 0x1801F4CEC (GetTransitionInfo.c)
 */

__int64 __fastcall ReadObservanceInfo(unsigned __int64 *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  int NoDstStart; // edi
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  int v15; // eax
  int v16; // r9d
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 v20; // xmm2
  __int128 v21; // xmm1
  __int16 v22; // ax
  __int128 v23; // xmm0
  __int64 v24; // rax
  int v25; // eax
  DWORD v26; // eax
  FILETIME v27; // rax
  DWORD v28; // eax
  bool v29; // zf
  int v30; // edx
  int v31; // edx
  FILETIME v32; // rax
  FILETIME v34; // [rsp+30h] [rbp-79h] BYREF
  __int64 v35; // [rsp+38h] [rbp-71h]
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  _FILETIME v37; // [rsp+48h] [rbp-61h] BYREF
  __int64 v38; // [rsp+50h] [rbp-59h]
  __int64 v39; // [rsp+58h] [rbp-51h]
  _OWORD v40[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v41; // [rsp+80h] [rbp-29h]
  __int128 v42; // [rsp+90h] [rbp-19h]
  __int64 v43; // [rsp+A0h] [rbp-9h]

  NoDstStart = 0;
  v11 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 48);
  if ( !v11 )
    v11 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 56);
  if ( !v11 )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( !a6 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = GetNoDstStart((__int128 *)a2, 1, a6 + 8, &v34);
    if ( NoDstStart < 0 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)a6 = 0;
    if ( *(_WORD *)(a6 + 266) )
      *(_DWORD *)a6 = *a5 - v34.dwLowDateTime;
LABEL_48:
    v16 = 0;
    return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
  }
  v12 = *(_QWORD *)(a3 + 8) + 600000000LL * a4[2];
  v13 = (unsigned int)a4[3];
  v14 = *(_QWORD *)a3 + 600000000LL * (_DWORD)v13;
  if ( v12 > *a1 )
  {
    if ( v14 > *a1 )
      goto LABEL_16;
  }
  else if ( !*(_DWORD *)(a3 + 16) || v14 > *a1 )
  {
    *a5 = a4[1];
    if ( a6 )
    {
      v15 = a4[1] - a4[2];
      NoDstStart = -2147467259;
      *(_DWORD *)a6 = v15;
      *(_DWORD *)(a6 + 4) = 1;
      FileTime = (FILETIME)(*(_QWORD *)(a3 + 8) + -600000000LL * v15);
      if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      {
        v16 = 1;
        *(_DWORD *)(a6 + 280) = *a5;
        return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v16, (_SYSTEMTIME *)(a6 + 284));
      }
    }
    return (unsigned int)NoDstStart;
  }
  if ( *(_DWORD *)(a3 + 16) || v12 > *a1 )
  {
    *a5 = *a4;
    if ( !a6 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = -2147467259;
    v17 = *a4 - a4[3];
    *(_DWORD *)a6 = v17;
    FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v17);
    *(_DWORD *)(a6 + 280) = *a5;
    if ( !FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      return (unsigned int)NoDstStart;
    goto LABEL_48;
  }
LABEL_16:
  v18 = *(unsigned int *)(a3 + 16);
  if ( (_DWORD)v18 )
  {
    if ( v12 <= *a1 )
      return (unsigned int)-2147467259;
  }
  else if ( v14 <= *a1 )
  {
    return (unsigned int)-2147467259;
  }
  if ( (_DWORD)v18 )
    v13 = (unsigned int)a4[2];
  *a5 = v13;
  if ( a6 )
  {
    if ( (unsigned int)CanCheckPreviousEntry(a2, v18, v13) )
    {
      NoDstStart = GetDstDataForPreviousYear(v19, (__int64)v40);
    }
    else
    {
      v20 = *(_OWORD *)a2;
      v21 = *(_OWORD *)(a2 + 32);
      v22 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v40[1] = *(_OWORD *)(a2 + 16);
      v23 = *(_OWORD *)(a2 + 48);
      v41 = v21;
      *(_QWORD *)&v21 = *(_QWORD *)(a2 + 64);
      v40[0] = v20;
      LOWORD(v40[0]) = v22 - 1;
      v42 = v23;
      v43 = v21;
    }
    if ( NoDstStart >= 0 )
    {
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v34 = 0LL;
      v35 = 0LL;
      NoDstStart = GetTransitionInfo((__int64)v40, &v37, &v34);
      if ( NoDstStart >= 0 )
      {
        v24 = v41 - v42;
        if ( (_QWORD)v41 == (_QWORD)v42 )
          v24 = *((_QWORD *)&v41 + 1) - *((_QWORD *)&v42 + 1);
        if ( v24 )
        {
          v25 = *a5;
          if ( (_DWORD)v39 )
          {
            v26 = v25 - v34.dwHighDateTime;
            *(_DWORD *)a6 = v26;
            *(_DWORD *)(a6 + 4) = 0;
            v27 = (FILETIME)(*(_QWORD *)&v37 + 10000000LL * (int)(-60 * v26));
          }
          else
          {
            v28 = v25 - v34.dwLowDateTime;
            *(_DWORD *)a6 = v28;
            *(_DWORD *)(a6 + 4) = 1;
            v27 = (FILETIME)(v38 + 10000000LL * (int)(-60 * v28));
          }
          v34 = v27;
          *(_DWORD *)(a6 + 280) = *a5;
          if ( !FileTimeToSystemTime(&v34, (LPSYSTEMTIME)(a6 + 264)) )
            NoDstStart = -2147467259;
        }
        else
        {
          v29 = *(_DWORD *)(a3 + 16) == 0;
          v30 = v39;
          v34.dwLowDateTime = 0;
          *(_DWORD *)(a6 + 4) = v29;
          NoDstStart = GetNoDstStart((__int128 *)a2, v30, a6 + 8, &v34);
          if ( NoDstStart < 0 )
            return (unsigned int)NoDstStart;
          *(_DWORD *)a6 = *a5 - v34.dwLowDateTime;
        }
        if ( NoDstStart >= 0 )
        {
          if ( *(_DWORD *)(a3 + 16) )
          {
            v31 = a4[1];
            v32 = (FILETIME)(*(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v31));
          }
          else
          {
            v31 = *a4;
            v32 = (FILETIME)(*(_QWORD *)a3 + 600000000LL * (a4[3] - *a4));
          }
          *(_DWORD *)(a6 + 556) = v31;
          v34 = v32;
          if ( !FileTimeToSystemTime(&v34, (LPSYSTEMTIME)(a6 + 540)) )
            return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)NoDstStart;
}
