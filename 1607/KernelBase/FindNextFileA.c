/*
 * XREFs of FindNextFileA @ 0x180072610
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     FindNextFileW @ 0x180030DD0 (FindNextFileW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
{
  BOOL NextFileW; // ebx
  __int128 v5; // xmm1
  DWORD dwReserved1; // eax
  __int64 v7; // xmm0_8
  NTSTATUS v8; // eax
  _BYTE v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v10; // [rsp+22h] [rbp-DEh]
  CHAR *cFileName; // [rsp+28h] [rbp-D8h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+40h] [rbp-C0h] BYREF

  NextFileW = FindNextFileW(hFindFile, &FindFileData);
  if ( !NextFileW )
    return 0;
  v5 = *(_OWORD *)&FindFileData.ftLastAccessTime.dwHighDateTime;
  dwReserved1 = FindFileData.dwReserved1;
  *(_OWORD *)&lpFindFileData->dwFileAttributes = *(_OWORD *)&FindFileData.dwFileAttributes;
  v7 = *(_QWORD *)&FindFileData.nFileSizeLow;
  *(_OWORD *)&lpFindFileData->ftLastAccessTime.dwHighDateTime = v5;
  *(_QWORD *)&lpFindFileData->nFileSizeLow = v7;
  lpFindFileData->dwReserved1 = dwReserved1;
  RtlInitUnicodeString(&DestinationString, FindFileData.cFileName);
  cFileName = lpFindFileData->cFileName;
  v10 = 260;
  v8 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
         v9,
         &DestinationString,
         0LL);
  if ( v8 < 0
    || (RtlInitUnicodeString(&DestinationString, FindFileData.cAlternateFileName),
        cFileName = lpFindFileData->cAlternateFileName,
        v10 = 14,
        v8 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
               v9,
               &DestinationString,
               0LL),
        v8 < 0) )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  return NextFileW;
}
