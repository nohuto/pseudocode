/*
 * XREFs of ?TryCreateFileCanRecurseIntoDirectory@directoryRecursionDetails@Utils@Diagnostics@Microsoft@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEBGPEAU_WIN32_FIND_DATAW@@@Z @ 0x18000A43C
 * Callers:
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOptions@234@@Z @ 0x180009FD0 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGW4RemoveDirectoryOpti.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::directoryRecursionDetails::TryCreateFileCanRecurseIntoDirectory(
        _QWORD *a1,
        const WCHAR *a2,
        _DWORD *a3)
{
  char *FileW; // rax
  int v6; // ecx
  int FileInformation; // [rsp+50h] [rbp+8h] BYREF
  int FileInformation_4; // [rsp+54h] [rbp+Ch]

  FileW = (char *)CreateFileW(a2, 0x80000000, 5u, 0LL, 3u, 0x2200000u, 0LL);
  *a1 = FileW;
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( GetFileInformationByHandleEx(FileW, FileAttributeTagInfo, &FileInformation, 8u)
      && (FileInformation & 0x10) != 0
      && ((v6 = FileInformation_4, (FileInformation & 0x400) == 0)
       || (FileInformation_4 & 0x10000000) != 0
       || FileInformation_4 == -2147483624) )
    {
      if ( a3 )
      {
        *a3 = FileInformation;
        a3[9] = v6;
      }
    }
    else
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        a1,
        -1LL);
    }
  }
  return a1;
}
