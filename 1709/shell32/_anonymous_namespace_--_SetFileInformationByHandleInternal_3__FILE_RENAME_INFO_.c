/*
 * XREFs of _anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_ @ 0x1803C4BD4
 * Callers:
 *     ?MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z @ 0x1803C7DF4 (-MoveFileWithUsnSourceInfo@@YAJPEBG0KK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?SetUsnSourceInfo@@YAJPEAXK@Z @ 0x1803C93BC (-SetUsnSourceInfo@@YAJPEAXK@Z.c)
 */

signed int __fastcall anonymous_namespace_::_SetFileInformationByHandleInternal_3__FILE_RENAME_INFO_(
        HANDLE hFile,
        LPVOID lpFileInformation,
        DWORD dwBufferSize,
        unsigned int a4)
{
  signed int result; // eax

  result = SetUsnSourceInfo(hFile, a4);
  if ( result >= 0 )
  {
    if ( SetFileInformationByHandle(hFile, FileRenameInfo, lpFileInformation, dwBufferSize) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
