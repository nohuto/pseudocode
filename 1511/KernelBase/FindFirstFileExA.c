/*
 * XREFs of FindFirstFileExA @ 0x180078FA0
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x18000D220 (FindClose.c)
 *     FindFirstFileExW @ 0x18000D4B0 (FindFirstFileExW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180019EC8 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 *     RtlUnicodeStringToAnsiString_0 @ 0x180079DF0 (RtlUnicodeStringToAnsiString_0.c)
 */

HANDLE __stdcall FindFirstFileExA(
        LPCSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE FirstFile; // rsi
  __int128 v10; // xmm1
  int v11; // eax
  __int64 v12; // xmm0_8
  NTSTATUS v13; // ebx
  _STRING v15; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD FindFileData[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v22[14]; // [rsp+294h] [rbp+194h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return (HANDLE)-1LL;
  FirstFile = FindFirstFileExW(
                UnicodeString.Buffer,
                fInfoLevelId,
                FindFileData,
                fSearchOp,
                lpSearchFilter,
                dwAdditionalFlags);
  RtlFreeUnicodeString(&UnicodeString);
  if ( FirstFile == (HANDLE)-1LL )
    return (HANDLE)-1LL;
  v10 = FindFileData[1];
  v11 = v20;
  *(_OWORD *)lpFindFileData = FindFileData[0];
  v12 = v19;
  *((_OWORD *)lpFindFileData + 1) = v10;
  *((_QWORD *)lpFindFileData + 4) = v12;
  *((_DWORD *)lpFindFileData + 10) = v11;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v15.Buffer = (char *)lpFindFileData + 44;
  v15.MaximumLength = 260;
  v13 = pfnUnicodeStringToEightBitString(&v15, &DestinationString, 0);
  if ( v13 < 0
    || (RtlInitUnicodeString(&DestinationString, v22),
        v15.Buffer = (char *)lpFindFileData + 304,
        v15.MaximumLength = 14,
        v13 = pfnUnicodeStringToEightBitString(&v15, &DestinationString, 0),
        v13 < 0) )
  {
    FindClose(FirstFile);
    BaseSetLastNTError(v13);
    return (HANDLE)-1LL;
  }
  return FirstFile;
}
