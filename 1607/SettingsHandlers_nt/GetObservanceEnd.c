/*
 * XREFs of GetObservanceEnd @ 0x180293E54
 * Callers:
 *     ReadObservanceInfo @ 0x18029471C (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     CanCheckNextEntry @ 0x180293130 (CanCheckNextEntry.c)
 *     GetDstDataForNextYear @ 0x18029387C (GetDstDataForNextYear.c)
 *     GetTransitionInfo @ 0x18029435C (GetTransitionInfo.c)
 */

__int64 __fastcall GetObservanceEnd(__int128 *a1, __int64 a2, int *a3, int a4, _SYSTEMTIME *a5)
{
  int DstDataForNextYear; // edi
  __int64 v10; // rax
  int v11; // eax
  int v12; // ebx
  FILETIME v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rax
  FILETIME FileTime; // [rsp+20h] [rbp-C1h] BYREF
  int v22; // [rsp+28h] [rbp-B9h] BYREF
  int v23; // [rsp+2Ch] [rbp-B5h]
  int v24; // [rsp+30h] [rbp-B1h]
  int v25; // [rsp+34h] [rbp-ADh]
  __int128 v26; // [rsp+40h] [rbp-A1h] BYREF
  __int128 v27; // [rsp+50h] [rbp-91h]
  __int128 v28; // [rsp+60h] [rbp-81h]
  __int128 v29; // [rsp+70h] [rbp-71h]
  __int64 v30; // [rsp+80h] [rbp-61h]
  _OWORD v31[2]; // [rsp+90h] [rbp-51h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-31h]
  __int128 v33; // [rsp+C0h] [rbp-21h]
  __int64 v34; // [rsp+D0h] [rbp-11h]
  _QWORD v35[3]; // [rsp+E0h] [rbp-1h] BYREF

  DstDataForNextYear = 0;
  FileTime.dwLowDateTime = 0;
  FileTime.dwHighDateTime = 0;
  memset_0(a5, 0, 0x114uLL);
  v10 = *((_QWORD *)a1 + 4) - *((_QWORD *)a1 + 6);
  if ( !v10 )
    v10 = *((_QWORD *)a1 + 5) - *((_QWORD *)a1 + 7);
  if ( !v10 )
    goto LABEL_11;
  v11 = *(_DWORD *)(a2 + 16);
  if ( !v11 )
  {
    if ( a4 )
      goto LABEL_11;
LABEL_8:
    if ( v11 )
    {
      v12 = *a3;
      v13 = (FILETIME)(*(_QWORD *)a2 + 600000000LL * (a3[1] - *a3));
    }
    else
    {
      v12 = a3[1];
      v13 = (FILETIME)(*(_QWORD *)(a2 + 8) + 600000000LL * (*a3 - v12));
    }
LABEL_33:
    FileTime = v13;
    DstDataForNextYear = -2147467259;
    if ( !*(_QWORD *)&v13 || FileTimeToSystemTime(&FileTime, a5 + 16) )
      goto LABEL_35;
    return (unsigned int)DstDataForNextYear;
  }
  if ( a4 == 1 )
    goto LABEL_8;
LABEL_11:
  v14 = a1[1];
  v26 = *a1;
  v15 = a1[2];
  v27 = v14;
  v16 = a1[3];
  v28 = v15;
  v30 = *((_QWORD *)a1 + 8);
  v29 = v16;
  do
  {
    v17 = 0;
    if ( (unsigned int)CanCheckNextEntry((__int64)&v26) )
    {
      DstDataForNextYear = GetDstDataForNextYear((__int64)&v26, (__int64)v31);
      if ( DstDataForNextYear >= 0 && !a4 )
      {
        v18 = v32 - v33;
        if ( (_QWORD)v32 == (_QWORD)v33 )
          v18 = *((_QWORD *)&v32 + 1) - *((_QWORD *)&v33 + 1);
        if ( !v18 && (unsigned int)CanCheckNextEntry((__int64)v31) )
          v17 = 1;
      }
      v26 = v31[0];
      v28 = v32;
      v27 = v31[1];
      v30 = v34;
      v29 = v33;
    }
    else
    {
      LOWORD(v26) = v26 + 1;
    }
  }
  while ( v17 && DstDataForNextYear >= 0 );
  if ( DstDataForNextYear >= 0 )
  {
    v19 = v28 - v29;
    if ( (_QWORD)v28 == (_QWORD)v29 )
      v19 = *((_QWORD *)&v28 + 1) - *((_QWORD *)&v29 + 1);
    if ( !v19 )
    {
      v12 = 0;
LABEL_35:
      *(_DWORD *)&a5[17].wYear = v12;
      return 0;
    }
    DstDataForNextYear = GetTransitionInfo(&v26, v35, &v22);
    if ( DstDataForNextYear >= 0 )
    {
      if ( a4 )
      {
        v12 = v22;
        v13 = (FILETIME)(v35[0] + 600000000LL * (v25 - v22));
      }
      else
      {
        v12 = v23;
        v13 = (FILETIME)(v35[1] + 600000000LL * (v24 - v23));
      }
      goto LABEL_33;
    }
  }
  return (unsigned int)DstDataForNextYear;
}
