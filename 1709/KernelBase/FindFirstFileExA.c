/*
 * XREFs of FindFirstFileExA @ 0x1800E76A0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x18000E49C (Basep8BitStringToDynamicUnicodeString.c)
 *     FindClose @ 0x180026FD0 (FindClose.c)
 *     FindFirstFileExW @ 0x18003C750 (FindFirstFileExW.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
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
  __int128 v11; // xmm1
  int v12; // eax
  __int64 v13; // xmm0_8
  NTSTATUS v14; // esi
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
  if ( FirstFile != (HANDLE)-1LL )
  {
    v11 = FindFileData[1];
    v12 = v22;
    *(_OWORD *)lpFindFileData = FindFileData[0];
    v13 = v21;
    *((_OWORD *)lpFindFileData + 1) = v11;
    *((_QWORD *)lpFindFileData + 4) = v13;
    *((_DWORD *)lpFindFileData + 10) = v12;
    RtlInitUnicodeString(&DestinationString, SourceString);
    v17 = (char *)lpFindFileData + 44;
    v16 = 260;
    v14 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
            v15,
            &DestinationString,
            0LL);
    if ( v14 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, v24);
      v17 = (char *)lpFindFileData + 304;
      v16 = 14;
      v14 = ((__int64 (__fastcall *)(_BYTE *, _UNICODE_STRING *, _QWORD))pfnUnicodeStringToEightBitString)(
              v15,
              &DestinationString,
              0LL);
      if ( v14 >= 0 )
        return FirstFile;
    }
    FindClose(FirstFile);
    BaseSetLastNTError(v14);
  }
  return (HANDLE)-1LL;
}
