/*
 * XREFs of ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E98E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     RelayMessageToChildren @ 0x1802EAFC0 (RelayMessageToChildren.c)
 *     SetDateTimeTextEx @ 0x1803551B8 (SetDateTimeTextEx.c)
 *     ReplaceDlgIcon @ 0x1804F372C (ReplaceDlgIcon.c)
 *     SHInvokeCommandOnPidl @ 0x1804F8A6C (SHInvokeCommandOnPidl.c)
 */

_BOOL8 __fastcall CBitBucket::_FilePropDlgProc(WCHAR *pszPath, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  HWND v9; // rax
  UINT v10; // r9d
  const WCHAR *FileNameW; // rax
  const WCHAR *v12; // rax
  HANDLE FirstFileW; // rdi
  DWORD v14; // eax
  HWND DlgItem; // rax
  HWND v16; // rax
  char dwFileAttributes; // al
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  DWORD FileSystemFlags[4]; // [rsp+300h] [rbp+200h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileSystemNameBuffer[16]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPatha[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR RootPathName[264]; // [rsp+790h] [rbp+690h] BYREF

  WindowLongPtrW = GetWindowLongPtrW((HWND)pszPath, 16);
  if ( a2 == 2 )
  {
    ReplaceDlgIcon(pszPath, 13057LL, 0LL);
    return 0LL;
  }
  if ( a2 == 21 || a2 == 26 )
    goto LABEL_30;
  if ( a2 != 78 )
  {
    if ( a2 != 126 )
    {
      if ( a2 == 272 )
      {
        SetWindowLongPtrW((HWND)pszPath, 16, a4);
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW_0(*(LPCWSTR *)(a4 + 104), 0, &psfi, v10, 0x728u);
        ReplaceDlgIcon(pszPath, 13057LL, psfi.hIcon);
        SetDlgItemTextW((HWND)pszPath, 13059, psfi.szTypeName);
        StringCchCopyW((char *)pszPatha, 260LL, (char *)(a4 + 128));
        PathRemoveExtensionW(pszPatha);
        FileNameW = PathFindFileNameW(pszPatha);
        SetDlgItemTextW((HWND)pszPath, 102, FileNameW);
        PathRemoveFileSpecW(pszPatha);
        v12 = PathFindFileNameW(pszPatha);
        SetDlgItemTextW((HWND)pszPath, 13065, v12);
        SetDateTimeTextEx((HWND)pszPath, 13079, (FILETIME *)(a4 + 112));
        StrFormatByteSizeW(*(_QWORD *)(a4 + 120), pszPatha, 0x104u);
        SetDlgItemTextW((HWND)pszPath, 13064, pszPatha);
        if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a4 + 104), pszPatha, 0x104u, 2) )
        {
          FirstFileW = FindFirstFileW(pszPatha, &FindFileData);
          if ( FirstFileW != (HANDLE)-1LL )
          {
            SetDateTimeTextEx((HWND)pszPath, 13072, &FindFileData.ftCreationTime);
            FindClose(FirstFileW);
            StringCchCopyW((char *)RootPathName, 260LL, (char *)pszPatha);
            PathStripToRootW(RootPathName);
            PathAddBackslashW(RootPathName);
            if ( GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0xCu) )
            {
              v14 = FileSystemFlags[0];
              if ( (FileSystemFlags[0] & 0x10) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                  CheckDlgButton((HWND)pszPath, 13105, 1u);
                DlgItem = GetDlgItem((HWND)pszPath, 13105);
                ShowWindow(DlgItem, 5);
                v14 = FileSystemFlags[0];
              }
              if ( (v14 & 0x20000) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                  CheckDlgButton((HWND)pszPath, 13159, 1u);
                v16 = GetDlgItem((HWND)pszPath, 13159);
                ShowWindow(v16, 5);
              }
            }
            dwFileAttributes = FindFileData.dwFileAttributes;
            if ( (FindFileData.dwFileAttributes & 1) != 0 )
            {
              CheckDlgButton((HWND)pszPath, 13075, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 0x20) != 0 )
            {
              CheckDlgButton((HWND)pszPath, 13077, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 2) != 0 )
              CheckDlgButton((HWND)pszPath, 13076, 1u);
          }
        }
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !(unsigned int)SHInvokeCommandOnPidl(
                                 pszPath,
                                 0,
                                 *(LPCITEMIDLIST *)(WindowLongPtrW + 104),
                                 (__int64)"undelete") )
      {
        v9 = GetDlgItem((HWND)pszPath, 12323);
        EnableWindow(v9, 0);
      }
      return 0LL;
    }
LABEL_30:
    RelayMessageToChildren(pszPath, a2, a3, a4);
    return 0LL;
  }
  return (unsigned int)(*(_DWORD *)(a4 + 16) + 202) <= 2;
}
