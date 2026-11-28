/*
 * XREFs of RtlUnicodeStringToAnsiString_0 @ 0x180079DF0
 * Callers:
 *     IsShortName_U @ 0x18000CFBC (IsShortName_U.c)
 *     FindFirstFileA @ 0x18000D310 (FindFirstFileA.c)
 *     GetModuleFileNameA @ 0x180056EF0 (GetModuleFileNameA.c)
 *     GetFullPathNameA @ 0x180058F40 (GetFullPathNameA.c)
 *     GetTempPathA @ 0x18005EBA0 (GetTempPathA.c)
 *     GetSystemDirectoryA @ 0x18006BE70 (GetSystemDirectoryA.c)
 *     GetCurrentDirectoryA @ 0x18006D5D0 (GetCurrentDirectoryA.c)
 *     FindNextFileA @ 0x18006F770 (FindNextFileA.c)
 *     GetSystemWindowsDirectoryA @ 0x180074030 (GetSystemWindowsDirectoryA.c)
 *     FindFirstFileExA @ 0x180078FA0 (FindFirstFileExA.c)
 *     GetLongPathNameA @ 0x1800AFAF0 (GetLongPathNameA.c)
 *     GetFinalPathNameByHandleA @ 0x1800C28B0 (GetFinalPathNameByHandleA.c)
 *     GetTempFileNameA @ 0x1800C7410 (GetTempFileNameA.c)
 *     GetVolumeInformationA @ 0x1800C7550 (GetVolumeInformationA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlUnicodeStringToAnsiString_0(
        PANSI_STRING DestinationString,
        PCUNICODE_STRING SourceString,
        BOOLEAN AllocateDestinationString)
{
  return RtlUnicodeStringToAnsiString(DestinationString, SourceString, AllocateDestinationString);
}
