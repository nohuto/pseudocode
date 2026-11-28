/*
 * XREFs of GetFileAttributesW @ 0x18003D4A0
 * Callers:
 *     GetFileAttributesA @ 0x18000E460 (GetFileAttributesA.c)
 *     CreateProcessInternalW @ 0x18000EC40 (CreateProcessInternalW.c)
 *     GetLongPathNameW @ 0x180024980 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800252C0 (GetShortPathNameW.c)
 *     PathFileExistsW @ 0x1800258B0 (PathFileExistsW.c)
 *     LoadStringByReference @ 0x180025F70 (LoadStringByReference.c)
 *     IsValidCodePage @ 0x180066A30 (IsValidCodePage.c)
 *     GetTempFileNameW @ 0x1800748D0 (GetTempFileNameW.c)
 *     ?DirectoryExists@Common@@YAJPEBGPEA_N@Z @ 0x1800D6FB0 (-DirectoryExists@Common@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     wil_details_FeaturePropertyCache_ReportUsageToService @ 0x18006720C (wil_details_FeaturePropertyCache_ReportUsageToService.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

DWORD __stdcall GetFileAttributesW(LPCWSTR lpFileName)
{
  NTSTATUS v2; // eax
  PWCH Buffer; // rbx
  NTSTATUS v4; // esi
  ULONG FileAttributes; // eax
  __int64 v7; // rcx
  DWORD v8; // [rsp+38h] [rbp-29h]
  _UNICODE_STRING NtFileName; // [rsp+40h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-11h] BYREF
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+80h] [rbp+1Fh] BYREF

  v2 = RtlDosPathNameToNtPathName_U_WithStatus(lpFileName, &NtFileName, 0LL, 0LL);
  if ( v2 < 0 )
  {
    if ( v2 != -1073741801 && v2 != -1073741670 )
    {
      RtlSetLastWin32Error(3u);
      goto LABEL_8;
    }
    v7 = (unsigned int)v2;
LABEL_7:
    BaseSetLastNTError(v7);
LABEL_8:
    FileAttributes = -1;
    goto LABEL_4;
  }
  Buffer = NtFileName.Buffer;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &NtFileName;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = 64;
  v4 = NtQueryAttributesFile(&ObjectAttributes, &FileInformation);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( v4 < 0 )
  {
    if ( RtlIsDosDeviceName_U(lpFileName) )
    {
      FileAttributes = 32;
      goto LABEL_4;
    }
    v7 = (unsigned int)v4;
    goto LABEL_7;
  }
  FileAttributes = FileInformation.FileAttributes;
LABEL_4:
  v8 = FileAttributes;
  wil_details_FeaturePropertyCache_ReportUsageToService(
    (unsigned int)&Feature_P0FileDirectoryBrokering__private_propertyCache,
    11392751,
    (unsigned int)&Feature_LongPathsEnabled_GlobalRegKey_logged_traits,
    0,
    3);
  return v8;
}
