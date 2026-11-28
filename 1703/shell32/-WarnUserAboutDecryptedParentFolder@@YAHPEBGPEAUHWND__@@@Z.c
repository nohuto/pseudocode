/*
 * XREFs of ?WarnUserAboutDecryptedParentFolder@@YAHPEBGPEAUHWND__@@@Z @ 0x180305298
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1803057FC (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall WarnUserAboutDecryptedParentFolder(WCHAR *a1, HWND a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  DWORD FileAttributesW; // eax
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = 0;
  if ( PathIsRootW(a1) || PathIsDirectoryW(a1) )
    return 1LL;
  v5 = 1;
  StringCchCopyW((char *)pszPath, 260LL, (char *)a1);
  PathRemoveFileSpecW(pszPath);
  FileAttributesW = GetFileAttributesW(pszPath);
  if ( FileAttributesW != -1 && (FileAttributesW & 0x4000) == 0 && !PathIsRootW(pszPath) )
    v5 = SHMessageBoxCheckExW(a2, g_hinst, 1104LL, EncryptionWarningDlgProc, pszPath, 1, L"EncryptionWarning");
  LOBYTE(v4) = v5 == 1;
  return v4;
}
