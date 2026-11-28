/*
 * XREFs of ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043C400
 * Callers:
 *     ?_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043B170 (-_DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043DCC0 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CFSTransfer::_GetResourceFlagsFromHandle(CFSTransfer *this, void *a2, enum FSITEMRESOURCEFLAGS *a3)
{
  NTSTATUS v4; // eax
  int result; // eax
  bool v6; // sf
  unsigned int v7; // edx
  _BYTE FsInformation[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-24h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)a3 = *((_BYTE *)this + 208) != 0 ? 4 : 0;
  v4 = NtQueryVolumeInformationFile(a2, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  result = RtlNtStatusToDosError(v4);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
  {
    v7 = v9 >> 12;
    *(_DWORD *)a3 |= ((unsigned __int8)v9 >> 4) & 1;
    *(_DWORD *)a3 |= v7 & 2;
  }
  return result;
}
