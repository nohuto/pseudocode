/*
 * XREFs of ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x180437CD0
 * Callers:
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x180437D34 (-InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z.c)
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ @ 0x18043BC18 (-_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetVolumeFlagsFromHandle(void *a1)
{
  unsigned int v1; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-248h] BYREF
  _DWORD FsInformation[136]; // [rsp+40h] [rbp-238h] BYREF

  v1 = 0;
  if ( NtQueryVolumeInformationFile(a1, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0 )
    return FsInformation[0];
  return v1;
}
