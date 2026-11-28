/*
 * XREFs of CalcClientTimeZoneIdAndBias @ 0x180078620
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18007850C (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     SystemTimeToFileTime @ 0x180019AF0 (SystemTimeToFileTime.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     GetSystemTime @ 0x180058970 (GetSystemTime.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall CalcClientTimeZoneIdAndBias(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  __int64 v5; // rbx
  unsigned int v6; // edi
  _TIME_FIELDS v7; // xmm1
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  struct _FILETIME FileTime; // [rsp+20h] [rbp-50h] BYREF
  LARGE_INTEGER v15; // [rsp+28h] [rbp-48h] BYREF
  LARGE_INTEGER v16; // [rsp+30h] [rbp-40h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-38h] BYREF
  _TIME_FIELDS CutoverTimeFields; // [rsp+48h] [rbp-28h] BYREF
  _TIME_FIELDS v19; // [rsp+58h] [rbp-18h] BYREF

  v2 = 60 * *(_DWORD *)a1;
  v5 = 10000000LL * v2;
  if ( !*(_WORD *)(a1 + 70) || !*(_WORD *)(a1 + 154) )
  {
    v12 = 10000000LL * v2;
    v6 = 0;
    goto LABEL_15;
  }
  GetSystemTime(&SystemTime);
  SystemTimeToFileTime(&SystemTime, &FileTime);
  v6 = 1;
  v7 = *(_TIME_FIELDS *)(a1 + 152);
  CutoverTimeFields = *(_TIME_FIELDS *)(a1 + 68);
  v19 = v7;
  if ( !RtlCutoverTimeToSystemTime(&CutoverTimeFields, &v16, (PLARGE_INTEGER)&FileTime, 1u)
    || !RtlCutoverTimeToSystemTime(&v19, &v15, (PLARGE_INTEGER)&FileTime, 1u) )
  {
    BaseSetLastNTError(-1073741811);
    return 0xFFFFFFFFLL;
  }
  v9 = 60 * *(_DWORD *)(a1 + 84);
  v10 = v5 + v15.QuadPart + 10000000LL * v9;
  v11 = v5 + v16.QuadPart + 600000000LL * *(_DWORD *)(a1 + 168);
  if ( v10 >= v11 )
  {
    if ( *(_QWORD *)&FileTime >= v11 && *(_QWORD *)&FileTime < v10 )
      goto LABEL_13;
  }
  else if ( *(_QWORD *)&FileTime < v10 || *(_QWORD *)&FileTime >= v11 )
  {
    goto LABEL_13;
  }
  v6 = 2;
  v9 = 60 * *(_DWORD *)(a1 + 168);
LABEL_13:
  v12 = v5 + 10000000LL * v9;
LABEL_15:
  *a2 = v12;
  v13 = HIDWORD(v12);
  a2[2] = v13;
  a2[1] = v13;
  return v6;
}
