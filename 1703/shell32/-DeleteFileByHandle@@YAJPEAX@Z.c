/*
 * XREFs of ?DeleteFileByHandle@@YAJPEAX@Z @ 0x1803C349C
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1803C38F4 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

signed int __fastcall DeleteFileByHandle(HANDLE FileHandle)
{
  NTSTATUS v2; // eax
  signed int result; // eax
  char v4[8]; // [rsp+30h] [rbp-58h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-50h] BYREF
  _BYTE FileInformation[32]; // [rsp+48h] [rbp-40h] BYREF
  int v7; // [rsp+68h] [rbp-20h]

  if ( NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) >= 0
    && (v7 & 1) != 0 )
  {
    memset_0(FileInformation, 0, 0x28uLL);
    v7 = 128;
    NtSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
  }
  v4[0] = 1;
  v2 = NtSetInformationFile(FileHandle, &IoStatusBlock, v4, 1u, FileDispositionInformation);
  result = RtlNtStatusToDosError(v2);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
