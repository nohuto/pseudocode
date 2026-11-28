/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x18000E49C
 * Callers:
 *     CreateMutexExA @ 0x18000CC60 (CreateMutexExA.c)
 *     GetDriveTypeA @ 0x18000CCF0 (GetDriveTypeA.c)
 *     FindFirstFileA @ 0x18000D8E0 (FindFirstFileA.c)
 *     GetFullPathNameA @ 0x18000DA50 (GetFullPathNameA.c)
 *     LoadLibraryExA @ 0x18000DC10 (LoadLibraryExA.c)
 *     CreateProcessInternalA @ 0x18000DC70 (CreateProcessInternalA.c)
 *     DeleteFileA @ 0x18000E150 (DeleteFileA.c)
 *     GetModuleHandleA @ 0x18000E380 (GetModuleHandleA.c)
 *     GetFileAttributesA @ 0x18000E460 (GetFileAttributesA.c)
 *     OpenEventA @ 0x180014900 (OpenEventA.c)
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     CreateEventExA @ 0x180065420 (CreateEventExA.c)
 *     GetModuleHandleExA @ 0x180070BF0 (GetModuleHandleExA.c)
 *     CreateDirectoryA @ 0x18007C230 (CreateDirectoryA.c)
 *     GetDiskFreeSpaceExA @ 0x18007D210 (GetDiskFreeSpaceExA.c)
 *     GetFileAttributesExA @ 0x1800805B0 (GetFileAttributesExA.c)
 *     SetCurrentDirectoryA @ 0x1800834D0 (SetCurrentDirectoryA.c)
 *     CreateHardLinkA @ 0x1800B3830 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800C4010 (GetLongPathNameA.c)
 *     LoadEnclaveImageA @ 0x1800E2280 (LoadEnclaveImageA.c)
 *     RemoveDirectoryA @ 0x1800E5900 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800E67C0 (GetCompressedFileSizeA.c)
 *     SetFileAttributesA @ 0x1800E6810 (SetFileAttributesA.c)
 *     FindFirstChangeNotificationA @ 0x1800E7640 (FindFirstChangeNotificationA.c)
 *     FindFirstFileExA @ 0x1800E76A0 (FindFirstFileExA.c)
 *     GetDiskFreeSpaceA @ 0x1800E7CE0 (GetDiskFreeSpaceA.c)
 *     GetTempFileNameA @ 0x1800E7EF0 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800E8030 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x1800E82E0 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(__int64 a1, const CHAR *a2)
{
  __int64 v3; // r8
  int v4; // eax
  _STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationString, a2) < 0 )
    goto LABEL_6;
  LOBYTE(v3) = 1;
  v4 = ((__int64 (__fastcall *)(__int64, _STRING *, __int64))pfnEightBitStringToUnicodeString)(
         a1,
         &DestinationString,
         v3);
  if ( v4 >= 0 )
    return 1LL;
  if ( v4 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError((unsigned int)v4);
  return 0LL;
}
