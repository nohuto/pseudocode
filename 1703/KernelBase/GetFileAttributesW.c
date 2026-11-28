/*
 * XREFs of GetFileAttributesW @ 0x180039490
 * Callers:
 *     LoadStringByReference @ 0x18000ACF0 (LoadStringByReference.c)
 *     GetLongPathNameW @ 0x180024710 (GetLongPathNameW.c)
 *     PathFileExistsW @ 0x180025220 (PathFileExistsW.c)
 *     GetShortPathNameW @ 0x180025280 (GetShortPathNameW.c)
 *     GetFileAttributesA @ 0x180037200 (GetFileAttributesA.c)
 *     CreateProcessInternalW @ 0x1800427A0 (CreateProcessInternalW.c)
 *     IsValidCodePage @ 0x18005F920 (IsValidCodePage.c)
 *     GetTempFileNameW @ 0x18006D2F0 (GetTempFileNameW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800D0274 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  NTSTATUS v4; // esi
  __int64 v6; // rcx
  _UNICODE_STRING NtFileName; // [rsp+20h] [rbp-78h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-68h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+60h] [rbp-38h] BYREF

  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 != -1073741801 && v2 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      return -1;
    }
    v6 = (unsigned int)v2;
LABEL_6:
    BaseSetLastNTError(v6);
    return -1;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 64;
  v4 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v4 >= 0 )
    return FileInformation.FileAttributes;
  if ( !RtlIsDosDeviceName_U(lpFileName) )
  {
    v6 = (unsigned int)v4;
    goto LABEL_6;
  }
  return 32;
}
