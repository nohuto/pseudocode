/*
 * XREFs of ReadObservanceInfo @ 0x18029471C
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1802932B4 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     CanCheckPreviousEntry @ 0x180293154 (CanCheckPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x1802938CC (GetDstDataForPreviousYear.c)
 *     GetNoDstStart @ 0x180293C9C (GetNoDstStart.c)
 *     GetObservanceEnd @ 0x180293E54 (GetObservanceEnd.c)
 *     GetTransitionInfo @ 0x18029435C (GetTransitionInfo.c)
 */

__int64 __fastcall ReadObservanceInfo(unsigned __int64 *a1, __int64 a2, __int64 a3, int *a4, int *a5, __int64 a6)
{
  int v6; // r12d
  int NoDstStart; // edi
  __int64 v12; // rax
  unsigned __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // rax
  int v17; // eax
  int v18; // r9d
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int128 v24; // xmm2
  __int128 v25; // xmm1
  __int16 v26; // ax
  __int128 v27; // xmm0
  __int64 v28; // rax
  int v29; // eax
  DWORD v30; // eax
  __int64 v31; // rax
  DWORD v32; // eax
  int v33; // edx
  __int64 v34; // rax
  FILETIME v36[2]; // [rsp+30h] [rbp-79h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v38[20]; // [rsp+48h] [rbp-61h] BYREF
  int v39; // [rsp+5Ch] [rbp-4Dh]
  __int128 v40[2]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v41; // [rsp+80h] [rbp-29h]
  __int128 v42; // [rsp+90h] [rbp-19h]
  __int64 v43; // [rsp+A0h] [rbp-9h]

  v6 = 0;
  NoDstStart = 0;
  v12 = *(_QWORD *)(a2 + 32) - *(_QWORD *)(a2 + 48);
  if ( !v12 )
    v12 = *(_QWORD *)(a2 + 40) - *(_QWORD *)(a2 + 56);
  if ( !v12 )
  {
    *a5 = *(_DWORD *)(a2 + 20);
    if ( !a6 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)(a6 + 4) = 0;
    NoDstStart = GetNoDstStart((__int128 *)a2, a6 + 8, v36);
    if ( NoDstStart < 0 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)a6 = 0;
    if ( *(_WORD *)(a6 + 266) )
      *(_DWORD *)a6 = *a5 - v36[0].dwLowDateTime;
LABEL_58:
    v18 = 0;
    return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v18, (_SYSTEMTIME *)(a6 + 284));
  }
  v13 = *(_QWORD *)(a3 + 8) + 600000000LL * a4[2];
  v14 = (unsigned int)a4[3];
  v15 = 60 * (int)v14;
  v16 = *(_QWORD *)a3 + 10000000 * v15;
  if ( v13 > *a1 )
  {
    if ( v16 > *a1 )
      goto LABEL_26;
  }
  else if ( !*(_DWORD *)(a3 + 16) || v16 > *a1 )
  {
    *a5 = a4[1];
    if ( a6 )
    {
      v17 = a4[1] - a4[2];
      *(_DWORD *)a6 = v17;
      NoDstStart = -2147467259;
      *(_DWORD *)(a6 + 4) = 1;
      FileTime = (FILETIME)(*(_QWORD *)(a3 + 8) + -600000000LL * v17);
      if ( FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
      {
        v18 = 1;
        *(_DWORD *)(a6 + 280) = *a5;
        return (unsigned int)GetObservanceEnd((__int128 *)a2, a3, a4, v18, (_SYSTEMTIME *)(a6 + 284));
      }
    }
    return (unsigned int)NoDstStart;
  }
  if ( *(_DWORD *)(a3 + 16) || v13 > *a1 )
  {
    *a5 = *a4;
    if ( !a6 )
      return (unsigned int)NoDstStart;
    *(_DWORD *)(a6 + 4) = 0;
    if ( !*(_DWORD *)(a3 + 16) && (unsigned int)CanCheckPreviousEntry(a2, v15, v14) )
    {
      NoDstStart = GetDstDataForPreviousYear(v19, (__int64)v40);
      if ( NoDstStart < 0 )
        return (unsigned int)NoDstStart;
      v20 = v41 - v42;
      if ( (_QWORD)v41 == (_QWORD)v42 )
        v20 = *((_QWORD *)&v41 + 1) - *((_QWORD *)&v42 + 1);
      if ( v20 )
      {
        NoDstStart = -2147467259;
LABEL_24:
        v21 = *a4 - a4[3];
        *(_DWORD *)a6 = v21;
        FileTime = (FILETIME)(*(_QWORD *)a3 + -600000000LL * v21);
        *(_DWORD *)(a6 + 280) = *a5;
        if ( !FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a6 + 264)) )
          return (unsigned int)NoDstStart;
        goto LABEL_58;
      }
      NoDstStart = GetNoDstStart(v40, a6 + 8, v36);
      if ( NoDstStart < 0 )
        return (unsigned int)NoDstStart;
      v6 = 1;
      *(_DWORD *)a6 = *(_DWORD *)(a6 + 280) - v36[0].dwLowDateTime;
    }
    NoDstStart = -2147467259;
    if ( v6 )
      goto LABEL_58;
    goto LABEL_24;
  }
LABEL_26:
  v22 = *(unsigned int *)(a3 + 16);
  if ( (_DWORD)v22 )
  {
    if ( v13 <= *a1 )
      return (unsigned int)-2147467259;
  }
  else if ( v16 <= *a1 )
  {
    return (unsigned int)-2147467259;
  }
  if ( (_DWORD)v22 )
    v14 = (unsigned int)a4[2];
  *a5 = v14;
  if ( a6 )
  {
    if ( (unsigned int)CanCheckPreviousEntry(a2, v22, v14) )
    {
      NoDstStart = GetDstDataForPreviousYear(v23, (__int64)v40);
    }
    else
    {
      v24 = *(_OWORD *)a2;
      v25 = *(_OWORD *)(a2 + 32);
      v26 = _mm_cvtsi128_si32(*(__m128i *)a2);
      v40[1] = *(_OWORD *)(a2 + 16);
      v27 = *(_OWORD *)(a2 + 48);
      v41 = v25;
      *(_QWORD *)&v25 = *(_QWORD *)(a2 + 64);
      v40[0] = v24;
      LOWORD(v40[0]) = v26 - 1;
      v42 = v27;
      v43 = v25;
    }
    if ( NoDstStart >= 0 )
    {
      memset(v38, 0, sizeof(v38));
      v39 = 0;
      *(_OWORD *)&v36[0].dwLowDateTime = 0LL;
      NoDstStart = GetTransitionInfo((__int64)v40, (_FILETIME *)v38, v36);
      if ( NoDstStart >= 0 )
      {
        v28 = v41 - v42;
        if ( (_QWORD)v41 == (_QWORD)v42 )
          v28 = *((_QWORD *)&v41 + 1) - *((_QWORD *)&v42 + 1);
        if ( v28 )
        {
          v29 = *a5;
          if ( *(_DWORD *)&v38[16] )
          {
            v30 = v29 - v36[0].dwHighDateTime;
            *(_DWORD *)a6 = v30;
            *(_DWORD *)(a6 + 4) = 0;
            v31 = *(_QWORD *)v38 + 10000000LL * (int)(-60 * v30);
          }
          else
          {
            v32 = v29 - v36[0].dwLowDateTime;
            *(_DWORD *)a6 = v32;
            *(_DWORD *)(a6 + 4) = 1;
            v31 = *(_QWORD *)&v38[8] + 10000000LL * (int)(-60 * v32);
          }
          v36[0] = (FILETIME)v31;
          *(_DWORD *)(a6 + 280) = *a5;
          if ( !FileTimeToSystemTime(v36, (LPSYSTEMTIME)(a6 + 264)) )
            NoDstStart = -2147467259;
        }
        else
        {
          v36[0].dwLowDateTime = 0;
          *(_DWORD *)(a6 + 4) = 0;
          NoDstStart = GetNoDstStart((__int128 *)a2, a6 + 8, v36);
          if ( NoDstStart < 0 )
            return (unsigned int)NoDstStart;
          *(_DWORD *)a6 = *a5 - v36[0].dwLowDateTime;
        }
        if ( NoDstStart >= 0 )
        {
          if ( *(_DWORD *)(a3 + 16) )
          {
            v33 = a4[1];
            v34 = *(_QWORD *)(a3 + 8) + 600000000LL * (a4[2] - v33);
          }
          else
          {
            v33 = *a4;
            v34 = *(_QWORD *)a3 + 600000000LL * (a4[3] - *a4);
          }
          *(_DWORD *)(a6 + 556) = v33;
          v36[0] = (FILETIME)v34;
          if ( !FileTimeToSystemTime(v36, (LPSYSTEMTIME)(a6 + 540)) )
            return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)NoDstStart;
}
