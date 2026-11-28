/*
 * XREFs of GetNoDstStart @ 0x180220D70
 * Callers:
 *     ReadObservanceInfo @ 0x180221800 (ReadObservanceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     CanMoveToPreviousEntry @ 0x180220248 (CanMoveToPreviousEntry.c)
 *     GetDstDataForPreviousYear @ 0x180220994 (GetDstDataForPreviousYear.c)
 *     GetTransitionInfo @ 0x18022143C (GetTransitionInfo.c)
 */

__int64 __fastcall GetNoDstStart(__int128 *a1, __int64 a2, _DWORD *a3)
{
  int DstDataForPreviousYear; // edi
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  int v10; // ebx
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // ebx
  int v14; // eax
  FILETIME FileTime; // [rsp+20h] [rbp-A9h] BYREF
  _DWORD v17[3]; // [rsp+28h] [rbp-A1h] BYREF
  int v18; // [rsp+34h] [rbp-95h]
  __int128 v19; // [rsp+40h] [rbp-89h] BYREF
  __int128 v20; // [rsp+50h] [rbp-79h]
  __int128 v21; // [rsp+60h] [rbp-69h]
  __int128 v22; // [rsp+70h] [rbp-59h]
  __int64 v23; // [rsp+80h] [rbp-49h]
  __int128 v24; // [rsp+90h] [rbp-39h] BYREF
  __int128 v25; // [rsp+A0h] [rbp-29h]
  __int128 v26; // [rsp+B0h] [rbp-19h]
  __int128 v27; // [rsp+C0h] [rbp-9h]
  __int64 v28; // [rsp+D0h] [rbp+7h]
  _QWORD v29[3]; // [rsp+E0h] [rbp+17h] BYREF

  DstDataForPreviousYear = 0;
  FileTime.dwLowDateTime = 0;
  FileTime.dwHighDateTime = 0;
  memset_0((void *)a2, 0, 0x114uLL);
  v7 = a1[1];
  v19 = *a1;
  v8 = a1[2];
  v20 = v7;
  v9 = a1[3];
  v21 = v8;
  v23 = *((_QWORD *)a1 + 8);
  v22 = v9;
  do
  {
    v10 = 0;
    if ( (unsigned int)CanMoveToPreviousEntry((__int64)&v19) )
    {
      DstDataForPreviousYear = GetDstDataForPreviousYear((__int64)&v19, (__int64)&v24);
      if ( DstDataForPreviousYear >= 0 )
      {
        v11 = v26 - v27;
        if ( (_QWORD)v26 == (_QWORD)v27 )
          v11 = *((_QWORD *)&v26 + 1) - *((_QWORD *)&v27 + 1);
        if ( v11 || !(unsigned int)CanMoveToPreviousEntry((__int64)&v24) )
          LOWORD(v24) = v25;
        else
          v10 = 1;
      }
      v19 = v24;
      v21 = v26;
      v20 = v25;
      v23 = v28;
      v22 = v27;
    }
    else
    {
      LOWORD(v19) = v19 - 1;
    }
  }
  while ( v10 && DstDataForPreviousYear >= 0 );
  if ( DstDataForPreviousYear >= 0 )
  {
    v12 = v21 - v22;
    if ( (_QWORD)v21 == (_QWORD)v22 )
      v12 = *((_QWORD *)&v21 + 1) - *((_QWORD *)&v22 + 1);
    if ( !v12 )
    {
      v13 = 0;
      *a3 = 0;
LABEL_22:
      *(_DWORD *)(a2 + 272) = v13;
      return 0;
    }
    DstDataForPreviousYear = GetTransitionInfo(&v19, v29, v17);
    if ( DstDataForPreviousYear >= 0 )
    {
      DstDataForPreviousYear = -2147467259;
      v13 = v17[0];
      v14 = v18 - v17[0];
      *a3 = v18;
      FileTime = (FILETIME)(v29[0] + 600000000LL * v14);
      if ( !*(_QWORD *)&FileTime || FileTimeToSystemTime(&FileTime, (LPSYSTEMTIME)(a2 + 256)) )
        goto LABEL_22;
    }
  }
  return (unsigned int)DstDataForPreviousYear;
}
