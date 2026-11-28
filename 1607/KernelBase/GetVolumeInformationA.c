/*
 * XREFs of GetVolumeInformationA @ 0x1800C9850
 * Callers:
 *     <none>
 * Callees:
 *     GetVolumeInformationW @ 0x18000A750 (GetVolumeInformationW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180029140 (Basep8BitStringToDynamicUnicodeString.c)
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall GetVolumeInformationA(
        LPCSTR lpRootPathName,
        LPSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  const CHAR *v11; // rdx
  BOOL result; // eax
  __int16 v13; // cx
  NTSTATUS v14; // eax
  BOOL VolumeInformationW; // [rsp+40h] [rbp-78h]
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-70h] BYREF
  _UNICODE_STRING v17; // [rsp+58h] [rbp-60h] BYREF
  __int16 v18; // [rsp+6Ah] [rbp-4Eh]
  LPSTR v19; // [rsp+70h] [rbp-48h]
  _UNICODE_STRING UnicodeString; // [rsp+78h] [rbp-40h] BYREF
  __int16 v21; // [rsp+8Ah] [rbp-2Eh]
  LPSTR v22; // [rsp+90h] [rbp-28h]

  VolumeInformationW = 0;
  v11 = "\\";
  if ( lpRootPathName )
    v11 = lpRootPathName;
  result = Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, v11);
  if ( result )
  {
    DestinationString.Buffer = 0LL;
    v17.Buffer = 0LL;
    DestinationString.MaximumLength = 0;
    v17.MaximumLength = 0;
    v22 = lpVolumeNameBuffer;
    v13 = nVolumeNameSize + 1;
    v21 = nVolumeNameSize + 1;
    v19 = lpFileSystemNameBuffer;
    v18 = nFileSystemNameSize + 1;
    if ( lpVolumeNameBuffer
      && (DestinationString.MaximumLength = 2 * v13,
          (DestinationString.Buffer = (PWCH)RtlAllocateHeap(
                                              NtCurrentPeb()->ProcessHeap,
                                              KernelBaseGlobalData,
                                              (unsigned __int16)(2 * v13))) == 0LL)
      || lpFileSystemNameBuffer
      && (v17.MaximumLength = 2 * v18,
          (v17.Buffer = (PWCH)RtlAllocateHeap(
                                NtCurrentPeb()->ProcessHeap,
                                KernelBaseGlobalData,
                                (unsigned __int16)(2 * v18))) == 0LL) )
    {
      RtlSetLastWin32Error(8u);
    }
    else
    {
      VolumeInformationW = GetVolumeInformationW(
                             UnicodeString.Buffer,
                             DestinationString.Buffer,
                             nVolumeNameSize,
                             lpVolumeSerialNumber,
                             lpMaximumComponentLength,
                             lpFileSystemFlags,
                             v17.Buffer,
                             nFileSystemNameSize);
      if ( VolumeInformationW )
      {
        if ( lpVolumeNameBuffer
          && (RtlInitUnicodeString(&DestinationString, DestinationString.Buffer),
              v14 = _guard_dispatch_icall_fptr(),
              v14 < 0)
          || lpFileSystemNameBuffer
          && (RtlInitUnicodeString(&v17, v17.Buffer), v14 = _guard_dispatch_icall_fptr(), v14 < 0) )
        {
          BaseSetLastNTError(v14);
          VolumeInformationW = 0;
        }
      }
    }
    if ( DestinationString.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, DestinationString.Buffer);
    if ( v17.Buffer )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17.Buffer);
    RtlFreeUnicodeString(&UnicodeString);
    return VolumeInformationW;
  }
  return result;
}
