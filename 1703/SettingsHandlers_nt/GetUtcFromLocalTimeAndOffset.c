/*
 * XREFs of GetUtcFromLocalTimeAndOffset @ 0x180235D14
 * Callers:
 *     GetTzObservanceInfo @ 0x1802363DC (GetTzObservanceInfo.c)
 * Callees:
 *     GetOffsetAtLocalTime @ 0x180235AE4 (GetOffsetAtLocalTime.c)
 */

__int64 __fastcall GetUtcFromLocalTimeAndOffset(
        HKEY a1,
        const SYSTEMTIME *a2,
        __int64 a3,
        char a4,
        _SYSTEMTIME *lpSystemTime)
{
  int v5; // edi
  int OffsetAtLocalTime; // eax
  unsigned int v8; // ebx
  FILETIME v10; // [rsp+40h] [rbp-18h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-10h] BYREF

  v5 = a3;
  OffsetAtLocalTime = GetOffsetAtLocalTime(a1, (__int64)a2, a3, a4, (__int64)&v10);
  v8 = OffsetAtLocalTime;
  if ( OffsetAtLocalTime < 0 )
    return v8;
  if ( OffsetAtLocalTime == 262657 )
    goto LABEL_9;
  if ( v10.dwLowDateTime == v5 )
  {
    v8 = 0;
LABEL_9:
    if ( (v8 & 0x80000000) != 0 )
      return v8;
    goto LABEL_10;
  }
  if ( OffsetAtLocalTime == 262656 && FileTime.dwLowDateTime == v5 )
    v8 = 0;
  else
    v8 = 262658;
LABEL_10:
  if ( !SystemTimeToFileTime(a2, &FileTime) )
    return (unsigned int)-2147467259;
  v10 = (FILETIME)(*(_QWORD *)&FileTime + 600000000LL * v5);
  if ( !FileTimeToSystemTime(&v10, lpSystemTime) )
    return (unsigned int)-2147467259;
  return v8;
}
