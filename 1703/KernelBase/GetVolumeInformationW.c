/*
 * XREFs of GetVolumeInformationW @ 0x180011F50
 * Callers:
 *     ?GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z @ 0x180011D08 (-GetSystemStorageId@TrustLabelAceHelpers@@CAJPEAK@Z.c)
 *     GetVolumeInformationA @ 0x1800DEE10 (GetVolumeInformationA.c)
 * Callees:
 *     GetVolumeInformationByHandleW @ 0x1800120F0 (GetVolumeInformationByHandleW.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     IsThisARootDirectory @ 0x1800416C0 (IsThisARootDirectory.c)
 */

BOOL __stdcall GetVolumeInformationW(
        LPCWSTR lpRootPathName,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const WCHAR *v11; // rcx
  PWCH Buffer; // rbx
  NTSTATUS v14; // edi
  BOOL VolumeInformationByHandleW; // ebx
  int v17; // [rsp+48h] [rbp-39h] BYREF
  ULONG OldMode; // [rsp+4Ch] [rbp-35h] BYREF
  HANDLE FileHandle; // [rsp+50h] [rbp-31h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+58h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-19h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-9h] BYREF

  v11 = (const WCHAR *)&v17;
  if ( lpRootPathName )
    v11 = lpRootPathName;
  v17 = 92;
  if ( RtlDosPathNameToNtPathName_U(v11, &NtPathName, 0LL, 0LL) )
  {
    Buffer = NtPathName.Buffer;
    if ( NtPathName.Buffer[(NtPathName.Length >> 1) - 1] == 92 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &NtPathName;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = 64;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      RtlSetThreadErrorMode(0x10u, &OldMode);
      v14 = NtOpenFile(&FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, 3u, 0x4021u);
      RtlSetThreadErrorMode(OldMode, 0LL);
      if ( v14 < 0 )
      {
        BaseSetLastNTError((unsigned int)v14);
      }
      else
      {
        if ( (unsigned int)IsThisARootDirectory(FileHandle, &NtPathName) )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
          VolumeInformationByHandleW = GetVolumeInformationByHandleW(
                                         FileHandle,
                                         lpVolumeNameBuffer,
                                         nVolumeNameSize,
                                         lpVolumeSerialNumber,
                                         lpMaximumComponentLength,
                                         lpFileSystemFlags,
                                         lpFileSystemNameBuffer,
                                         nFileSystemNameSize);
          NtClose(FileHandle);
          return VolumeInformationByHandleW;
        }
        NtClose(FileHandle);
        RtlSetLastWin32Error(0x90u);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    else
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      BaseSetLastNTError(3221225523LL);
    }
  }
  else
  {
    RtlSetLastWin32Error(3u);
  }
  return 0;
}
