/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180029140
 * Callers:
 *     SearchPathA @ 0x180007A40 (SearchPathA.c)
 *     CreateFileA @ 0x1800265E0 (CreateFileA.c)
 *     GetFullPathNameA @ 0x180026FE0 (GetFullPathNameA.c)
 *     GetModuleHandleA @ 0x1800274A0 (GetModuleHandleA.c)
 *     CreateProcessInternalA @ 0x180027930 (CreateProcessInternalA.c)
 *     LoadLibraryExA @ 0x180027E10 (LoadLibraryExA.c)
 *     OpenEventA @ 0x1800284B0 (OpenEventA.c)
 *     GetFileAttributesA @ 0x180029190 (GetFileAttributesA.c)
 *     DeleteFileA @ 0x180046180 (DeleteFileA.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 *     CreateMutexExA @ 0x180057490 (CreateMutexExA.c)
 *     GetModuleHandleExA @ 0x18005AF30 (GetModuleHandleExA.c)
 *     CreateDirectoryA @ 0x18005FEE0 (CreateDirectoryA.c)
 *     FindFirstFileA @ 0x180063040 (FindFirstFileA.c)
 *     GetDriveTypeA @ 0x18006F870 (GetDriveTypeA.c)
 *     CreateEventExA @ 0x180072350 (CreateEventExA.c)
 *     GetDiskFreeSpaceExA @ 0x1800744F0 (GetDiskFreeSpaceExA.c)
 *     GetFileAttributesExA @ 0x180078820 (GetFileAttributesExA.c)
 *     FindFirstFileExA @ 0x180079220 (FindFirstFileExA.c)
 *     SetFileAttributesA @ 0x180079B10 (SetFileAttributesA.c)
 *     CreateHardLinkA @ 0x1800A0290 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800AE3A0 (GetLongPathNameA.c)
 *     RemoveDirectoryA @ 0x1800C6DA0 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800C7B90 (GetCompressedFileSizeA.c)
 *     FindFirstChangeNotificationA @ 0x1800C8B00 (FindFirstChangeNotificationA.c)
 *     SetCurrentDirectoryA @ 0x1800C90A0 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1800C9150 (GetDiskFreeSpaceA.c)
 *     GetTempFileNameA @ 0x1800C9320 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800C9850 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x18007D9E0 (_guard_dispatch_icall_nop.c)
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
