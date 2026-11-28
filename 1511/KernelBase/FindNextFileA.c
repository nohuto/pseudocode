/*
 * XREFs of FindNextFileA @ 0x18006F770
 * Callers:
 *     <none>
 * Callees:
 *     FindNextFileW @ 0x18001AC30 (FindNextFileW.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 */

BOOL __stdcall FindNextFileA(HANDLE hFindFile, LPWIN32_FIND_DATAA lpFindFileData)
{
  BOOL NextFileW; // edi
  __int128 v5; // xmm1
  DWORD dwReserved1; // eax
  __int64 v7; // xmm0_8
  NTSTATUS v8; // eax
  _STRING v9; // [rsp+20h] [rbp-E0h] BYREF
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
  v9.Buffer = lpFindFileData->cFileName;
  v9.MaximumLength = 260;
  v8 = pfnUnicodeStringToEightBitString(&v9, &DestinationString, 0);
  if ( v8 < 0
    || (RtlInitUnicodeString(&DestinationString, FindFileData.cAlternateFileName),
        v9.Buffer = lpFindFileData->cAlternateFileName,
        v9.MaximumLength = 14,
        v8 = pfnUnicodeStringToEightBitString(&v9, &DestinationString, 0),
        v8 < 0) )
  {
    BaseSetLastNTError(v8);
    return 0;
  }
  return NextFileW;
}
