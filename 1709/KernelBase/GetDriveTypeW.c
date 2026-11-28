/*
 * XREFs of GetDriveTypeW @ 0x180043170
 * Callers:
 *     GetDriveTypeA @ 0x18000CCF0 (GetDriveTypeA.c)
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x180042F90 (BasepGetVolumeNameForVolumeMountPoint.c)
 *     GetVolumePathNameInternalW @ 0x180043614 (GetVolumePathNameInternalW.c)
 *     DeleteVolumeMountPointW @ 0x1800E6850 (DeleteVolumeMountPointW.c)
 * Callees:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004160C (BasepGetVolumeNameFromReparsePoint.c)
 *     IsThisARootDirectory @ 0x1800580F8 (IsThisARootDirectory.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

UINT __stdcall GetDriveTypeW(LPCWSTR lpRootPathName)
{
  UINT v1; // ebx
  WCHAR *v3; // rsi
  __int64 v4; // rax
  WCHAR v5; // r14
  int v6; // eax
  __int64 v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  const WCHAR *v12; // rcx
  PWCH Buffer; // r15
  NTSTATUS v14; // r14d
  int v15; // ecx
  int v16; // ecx
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int FsInformation; // [rsp+48h] [rbp-B8h] BYREF
  char FsInformation_4; // [rsp+4Ch] [rbp-B4h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-70h] BYREF
  _DWORD ProcessInformation[12]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Destination[2]; // [rsp+D0h] [rbp-30h] BYREF
  int v26; // [rsp+D4h] [rbp-2Ch]
  WCHAR SourceString[264]; // [rsp+2E0h] [rbp+1E0h] BYREF

  v1 = 0;
  if ( lpRootPathName )
  {
    if ( lpRootPathName == (LPCWSTR)-1LL )
      return 0;
    v3 = (WCHAR *)lpRootPathName;
    v4 = -1LL;
    do
      ++v4;
    while ( lpRootPathName[v4] );
    if ( v4 == 2 && (unsigned __int16)(RtlUpcaseUnicodeChar(*lpRootPathName) - 65) <= 0x19u && lpRootPathName[1] == 58 )
    {
      wcsncpy_s(Destination, 0x104uLL, lpRootPathName, 2uLL);
      v3 = Destination;
      v26 = 92;
    }
  }
  else
  {
    v3 = Destination;
    if ( RtlGetCurrentDirectory_U(0x208u, Destination) > 6 )
      HIWORD(v26) = 0;
  }
  v5 = RtlUpcaseUnicodeChar(*v3);
  if ( (unsigned __int16)(v5 - 65) > 0x19u || v3[1] != 58 || v3[2] != 92 || v3[3] )
    goto LABEL_17;
  if ( NtQueryInformationProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ProcessDeviceMap, ProcessInformation, 0x24u, 0LL) < 0 )
    memset_0(ProcessInformation, 0, 0x28uLL);
  v6 = ProcessInformation[0];
  v7 = (unsigned int)v5 - 65;
  if ( !_bittest(&v6, v7) )
    goto LABEL_17;
  v8 = *((unsigned __int8 *)&ProcessInformation[1] + v7);
  if ( !v8 )
    return 0;
  v9 = v8 - 2;
  if ( !v9 )
    return 2;
  v10 = v9 - 1;
  if ( !v10 )
    return 3;
  v15 = v10 - 1;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( !v16 )
      return 5;
    if ( v16 == 1 )
      return 6;
LABEL_17:
    v12 = L"\\";
    if ( lpRootPathName )
      v12 = v3;
    if ( !RtlDosPathNameToNtPathName_U(v12, &NtPathName, 0LL, 0LL) )
      return 1;
    Buffer = NtPathName.Buffer;
    if ( NtPathName.Buffer[((unsigned __int64)NtPathName.Length >> 1) - 1] != 92 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      return 1;
    }
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    NtPathName.Length -= 2;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &NtPathName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v14 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x60u);
    if ( v14 == -1073741638 )
    {
      if ( (unsigned int)BasepGetVolumeNameFromReparsePoint(lpRootPathName, SourceString, 0x104u, 0LL) )
      {
        RtlInitUnicodeString(&DestinationString, SourceString);
        DestinationString.Buffer[1] = 63;
        DestinationString.Length -= 2;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      }
    }
    else
    {
      NtPathName.Length += 2;
      if ( (unsigned int)IsThisARootDirectory(0LL, &NtPathName) )
      {
LABEL_25:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
        if ( v14 >= 0 )
        {
          if ( NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation) >= 0 )
          {
            if ( (FsInformation_4 & 0x10) != 0 )
              goto LABEL_45;
            if ( FsInformation >= 2 )
            {
              if ( FsInformation <= 3 )
              {
                v1 = 5;
                goto LABEL_33;
              }
              if ( FsInformation > 6 )
              {
                if ( FsInformation <= 8 )
                {
                  v1 = ((FsInformation_4 & 1) == 0) + 2;
                  goto LABEL_33;
                }
                if ( FsInformation != 18 && FsInformation != 20 )
                {
                  if ( FsInformation == 36 )
                    v1 = 6;
                  goto LABEL_33;
                }
LABEL_45:
                v1 = 4;
              }
            }
          }
LABEL_33:
          NtClose(FileHandle);
          return v1;
        }
        return 1;
      }
      NtPathName.Length -= 2;
      if ( v14 >= 0 )
        NtClose(FileHandle);
    }
    v14 = NtOpenFile(&FileHandle, 0x100080u, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
    goto LABEL_25;
  }
  return 4;
}
