/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x18039B13C
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x18039B6B4 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall WarnUserAboutDecryptedParentFolder(WCHAR *a1, HWND a2)
{
  unsigned int v4; // ebx
  DWORD FileAttributesW; // eax
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v4 = 0;
  if ( PathIsRootW(a1) || PathIsDirectoryW(a1) )
    return 1LL;
  StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW == -1
    || (FileAttributesW & 0x4000) != 0
    || PathIsRootW(pszPath)
    || (unsigned int)SHMessageBoxCheckExW(
                       a2,
                       g_hinst,
                       1104LL,
                       EncryptionWarningDlgProc,
                       pszPath,
                       1,
                       L"EncryptionWarning") == 1 )
  {
    return 1;
  }
  return v4;
}
