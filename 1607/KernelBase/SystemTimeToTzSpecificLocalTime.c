/*
 * XREFs of SystemTimeToTzSpecificLocalTime @ 0x1800199A0
 * Callers:
 *     <none>
 * Callees:
 *     FileTimeToSystemTime @ 0x180015AD0 (FileTimeToSystemTime.c)
 *     GetCutOverTime @ 0x180017FB8 (GetCutOverTime.c)
 *     RetrieveTimeZoneInformation @ 0x180019310 (RetrieveTimeZoneInformation.c)
 *     SystemTimeToFileTime @ 0x180019AF0 (SystemTimeToFileTime.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToTzSpecificLocalTime(
        const TIME_ZONE_INFORMATION *lpTimeZoneInformation,
        const SYSTEMTIME *lpUniversalTime,
        LPSYSTEMTIME lpLocalTime)
{
  BOOL v6; // edi
  __int64 v7; // rbx
  int v8; // r8d
  struct _FILETIME v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _FILETIME FileTime; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER v15; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER SystemTime; // [rsp+40h] [rbp-C0h] BYREF
  FILETIME v17; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v18[17]; // [rsp+50h] [rbp-B0h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+94h] [rbp-6Ch] BYREF
  int v20; // [rsp+A4h] [rbp-5Ch]
  _TIME_FIELDS v21; // [rsp+E8h] [rbp-18h] BYREF
  int v22; // [rsp+F8h] [rbp-8h]

  v6 = 0;
  if ( SystemTimeToFileTime(lpUniversalTime, &FileTime)
    && (unsigned int)RetrieveTimeZoneInformation(lpUniversalTime->wYear, (__int64)lpTimeZoneInformation, (__int64)v18) )
  {
    v7 = 600000000LL * v18[0];
    if ( !CutoverTimeFields.Month || !v21.Month )
    {
      v9 = FileTime;
      v12 = 600000000LL * v18[0];
      goto LABEL_11;
    }
    if ( (unsigned int)GetCutOverTime(&CutoverTimeFields, &v21, (PLARGE_INTEGER)&FileTime, &SystemTime, &v15) )
    {
      v8 = 60 * v20;
      v9 = FileTime;
      v10 = v7 + v15.QuadPart + 600000000LL * v20;
      v11 = v7 + SystemTime.QuadPart + 600000000LL * v22;
      if ( v10 >= v11 )
      {
        if ( *(_QWORD *)&FileTime >= v11 && *(_QWORD *)&FileTime < v10 )
          goto LABEL_10;
      }
      else if ( *(_QWORD *)&FileTime < v10 || *(_QWORD *)&FileTime >= v11 )
      {
        goto LABEL_10;
      }
      v8 = 60 * v22;
LABEL_10:
      v12 = v7 + 10000000LL * v8;
LABEL_11:
      v17 = (FILETIME)(*(_QWORD *)&v9 - v12);
      LOBYTE(v6) = FileTimeToSystemTime(&v17, lpLocalTime);
      return v6;
    }
    BaseSetLastNTError(3221225485LL);
  }
  return 0;
}
