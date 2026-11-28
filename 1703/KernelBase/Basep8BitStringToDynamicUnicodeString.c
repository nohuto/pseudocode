/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x1800371AC
 * Callers:
 *     GetFileAttributesA @ 0x180037200 (GetFileAttributesA.c)
 *     CreateFileA @ 0x180042230 (CreateFileA.c)
 *     CreateProcessInternalA @ 0x180045FB0 (CreateProcessInternalA.c)
 *     DeleteFileA @ 0x18004A1F0 (DeleteFileA.c)
 *     CreateEventA @ 0x18004F6A0 (CreateEventA.c)
 *     CreateMutexExA @ 0x1800596E0 (CreateMutexExA.c)
 *     GetModuleHandleExA @ 0x18005C3C0 (GetModuleHandleExA.c)
 *     GetModuleHandleA @ 0x18005CEB0 (GetModuleHandleA.c)
 *     CreateEventExA @ 0x18005E3B0 (CreateEventExA.c)
 *     GetFullPathNameA @ 0x180060820 (GetFullPathNameA.c)
 *     CreateDirectoryA @ 0x180063350 (CreateDirectoryA.c)
 *     FindFirstFileA @ 0x180065F70 (FindFirstFileA.c)
 *     LoadLibraryExA @ 0x180066BB0 (LoadLibraryExA.c)
 *     OpenEventA @ 0x1800675F0 (OpenEventA.c)
 *     GetDriveTypeA @ 0x180070CF0 (GetDriveTypeA.c)
 *     GetDiskFreeSpaceExA @ 0x1800779A0 (GetDiskFreeSpaceExA.c)
 *     GetFileAttributesExA @ 0x180082C60 (GetFileAttributesExA.c)
 *     SetCurrentDirectoryA @ 0x180084D80 (SetCurrentDirectoryA.c)
 *     FindFirstFileExA @ 0x180085A30 (FindFirstFileExA.c)
 *     SetFileAttributesA @ 0x1800862A0 (SetFileAttributesA.c)
 *     CreateHardLinkA @ 0x1800B1930 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800C1260 (GetLongPathNameA.c)
 *     RemoveDirectoryA @ 0x1800DC880 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800DD7A0 (GetCompressedFileSizeA.c)
 *     FindFirstChangeNotificationA @ 0x1800DE5E0 (FindFirstChangeNotificationA.c)
 *     GetDiskFreeSpaceA @ 0x1800DEB00 (GetDiskFreeSpaceA.c)
 *     GetTempFileNameA @ 0x1800DECD0 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800DEE10 (GetVolumeInformationA.c)
 *     SearchPathA @ 0x1800DF0C0 (SearchPathA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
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
