/*
 * XREFs of Basep8BitStringToDynamicUnicodeString @ 0x180019EC8
 * Callers:
 *     SearchPathA @ 0x1800061A0 (SearchPathA.c)
 *     FindFirstFileA @ 0x18000D310 (FindFirstFileA.c)
 *     GetFileAttributesA @ 0x180019330 (GetFileAttributesA.c)
 *     OpenEventA @ 0x180019F30 (OpenEventA.c)
 *     GetModuleHandleA @ 0x18003C880 (GetModuleHandleA.c)
 *     CreateProcessInternalA @ 0x18003CA80 (CreateProcessInternalA.c)
 *     GetDriveTypeA @ 0x180042CA0 (GetDriveTypeA.c)
 *     DeleteFileA @ 0x180044840 (DeleteFileA.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     GetModuleHandleExA @ 0x180056A40 (GetModuleHandleExA.c)
 *     GetFullPathNameA @ 0x180058F40 (GetFullPathNameA.c)
 *     CreateEventExA @ 0x18005C120 (CreateEventExA.c)
 *     CreateDirectoryA @ 0x18005C260 (CreateDirectoryA.c)
 *     LoadLibraryExA @ 0x18005FAD0 (LoadLibraryExA.c)
 *     CreateFileA @ 0x180060DA0 (CreateFileA.c)
 *     GetDiskFreeSpaceExA @ 0x1800716E0 (GetDiskFreeSpaceExA.c)
 *     CreateMutexExA @ 0x180072640 (CreateMutexExA.c)
 *     GetFileAttributesExA @ 0x180072E90 (GetFileAttributesExA.c)
 *     FindFirstFileExA @ 0x180078FA0 (FindFirstFileExA.c)
 *     SetFileAttributesA @ 0x180079900 (SetFileAttributesA.c)
 *     CreateHardLinkA @ 0x1800A1170 (CreateHardLinkA.c)
 *     GetLongPathNameA @ 0x1800AFAF0 (GetLongPathNameA.c)
 *     RemoveDirectoryA @ 0x1800C57A0 (RemoveDirectoryA.c)
 *     GetCompressedFileSizeA @ 0x1800C64C0 (GetCompressedFileSizeA.c)
 *     FindFirstChangeNotificationA @ 0x1800C6C20 (FindFirstChangeNotificationA.c)
 *     SetCurrentDirectoryA @ 0x1800C7190 (SetCurrentDirectoryA.c)
 *     GetDiskFreeSpaceA @ 0x1800C7240 (GetDiskFreeSpaceA.c)
 *     GetTempFileNameA @ 0x1800C7410 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800C7550 (GetVolumeInformationA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x180072780 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     RtlAnsiStringToUnicodeString_0 @ 0x180079DE0 (RtlAnsiStringToUnicodeString_0.c)
 */

__int64 __fastcall Basep8BitStringToDynamicUnicodeString(PUNICODE_STRING DestinationString, const CHAR *a2)
{
  int v3; // eax
  _STRING DestinationStringa; // [rsp+20h] [rbp-18h] BYREF

  if ( RtlInitAnsiStringEx(&DestinationStringa, a2) < 0 )
    goto LABEL_6;
  v3 = pfnEightBitStringToUnicodeString(DestinationString, &DestinationStringa, 1u);
  if ( v3 >= 0 )
    return 1LL;
  if ( v3 == -2147483643 )
LABEL_6:
    RtlSetLastWin32Error(0xCEu);
  else
    BaseSetLastNTError((unsigned int)v3);
  return 0LL;
}
