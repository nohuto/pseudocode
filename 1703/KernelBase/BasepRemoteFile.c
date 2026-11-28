/*
 * XREFs of BasepRemoteFile @ 0x18004F7B4
 * Callers:
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepGetEdpFileCopyAction @ 0x1800ADEC4 (BasepGetEdpFileCopyAction.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepRemoteFile(void *a1)
{
  unsigned int v1; // ebx
  _IO_STATUS_BLOCK v3; // [rsp+30h] [rbp-18h] BYREF
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  HIDWORD(v4) = 0;
  if ( NtQueryVolumeInformationFile(a1, &v3, &v4, 8u, FileFsDeviceInformation) >= 0 )
    return (v4 & 0x1000000000LL) != 0;
  return v1;
}
