/*
 * XREFs of GetFileInformationByHandleEx_0 @ 0x180166724
 * Callers:
 *     SetFileAttributesWithUsnSourceInfoByHandle @ 0x18057B868 (SetFileAttributesWithUsnSourceInfoByHandle.c)
 *     SetPlaceholderReparsePointByHandle @ 0x18057B9E4 (SetPlaceholderReparsePointByHandle.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall GetFileInformationByHandleEx_0(
        HANDLE hFile,
        FILE_INFO_BY_HANDLE_CLASS FileInformationClass,
        LPVOID lpFileInformation,
        DWORD dwBufferSize)
{
  return GetFileInformationByHandleEx(hFile, FileInformationClass, lpFileInformation, dwBufferSize);
}
