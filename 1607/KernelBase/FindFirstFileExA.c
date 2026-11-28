/*
 * XREFs of FindFirstFileExA @ 0x180079220
 * Callers:
 *     <none>
 * Callees:
 *     FindClose @ 0x1800196F0 (FindClose.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     FindFirstFileExW @ 0x1800316A0 (FindFirstFileExW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

HANDLE __stdcall FindFirstFileExA(
        LPCSTR lpFileName,
        FINDEX_INFO_LEVELS fInfoLevelId,
        LPVOID lpFindFileData,
        FINDEX_SEARCH_OPS fSearchOp,
        LPVOID lpSearchFilter,
        DWORD dwAdditionalFlags)
{
  HANDLE FirstFile; // rdi
  __int128 v10; // xmm1
  int v11; // eax
  __int64 v12; // xmm0_8
  NTSTATUS v13; // esi
  _BYTE v15[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+32h] [rbp-CEh]
  char *v17; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD FindFileData[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  WCHAR SourceString[260]; // [rsp+8Ch] [rbp-74h] BYREF
  WCHAR v24[14]; // [rsp+294h] [rbp+194h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpFileName) )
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
  v11 = v22;
  *(_OWORD *)lpFindFileData = FindFileData[0];
  v12 = v21;
  *((_OWORD *)lpFindFileData + 1) = v10;
  *((_QWORD *)lpFindFileData + 4) = v12;
  *((_DWORD *)lpFindFileData + 10) = v11;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v17 = (char *)lpFindFileData + 44;
  v16 = 260;
  v13 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
          v15,
          &DestinationString,
          0LL);
  if ( v13 < 0
    || (RtlInitUnicodeString(&DestinationString, v24),
        v17 = (char *)lpFindFileData + 304,
        v16 = 14,
        v13 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
                v15,
                &DestinationString,
                0LL),
        v13 < 0) )
  {
    FindClose(FirstFile);
    BaseSetLastNTError(v13);
    return (HANDLE)-1LL;
  }
  return FirstFile;
}
