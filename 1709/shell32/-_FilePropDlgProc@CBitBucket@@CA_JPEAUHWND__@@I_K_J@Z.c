/*
 * XREFs of ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802BB6C0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180042980 (SHGetPathFromIDListEx.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACDB0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x1801AD104 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     RelayMessageToChildren @ 0x1802BCC6C (RelayMessageToChildren.c)
 *     SetDateTimeTextEx @ 0x180311758 (SetDateTimeTextEx.c)
 */

_BOOL8 __fastcall CBitBucket::_FilePropDlgProc(HWND pszPath, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r9
  HWND v10; // rax
  UINT v11; // r9d
  const WCHAR *FileNameW; // rax
  const WCHAR *v13; // rax
  HANDLE FirstFileW; // rdi
  DWORD v15; // eax
  HWND DlgItem; // rax
  HWND v17; // rax
  char dwFileAttributes; // al
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  DWORD FileSystemFlags[4]; // [rsp+300h] [rbp+200h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileSystemNameBuffer[16]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPatha[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR RootPathName[264]; // [rsp+790h] [rbp+690h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(pszPath, 16);
  if ( a2 == 2 )
  {
    ReplaceDlgIcon(pszPath, 13057, 0LL);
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
        SetWindowLongPtrW(pszPath, 16, a4);
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW_0(*(LPCWSTR *)(a4 + 104), 0, &psfi, v11, 0x728u);
        ReplaceDlgIcon(pszPath, 13057, (WPARAM)psfi.hIcon);
        SetDlgItemTextW(pszPath, 13059, psfi.szTypeName);
        StringCchCopyW((char *)pszPatha, 260LL, (char *)(a4 + 128));
        PathRemoveExtensionW(pszPatha);
        FileNameW = PathFindFileNameW(pszPatha);
        SetDlgItemTextW(pszPath, 102, FileNameW);
        PathRemoveFileSpecW(pszPatha);
        v13 = PathFindFileNameW(pszPatha);
        SetDlgItemTextW(pszPath, 13065, v13);
        SetDateTimeTextEx(pszPath, 13079, (FILETIME *)(a4 + 112));
        StrFormatByteSizeW(*(_QWORD *)(a4 + 120), pszPatha, 0x104u);
        SetDlgItemTextW(pszPath, 13064, pszPatha);
        if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a4 + 104), pszPatha, 0x104u, 2) )
        {
          FirstFileW = FindFirstFileW(pszPatha, &FindFileData);
          if ( FirstFileW != (HANDLE)-1LL )
          {
            SetDateTimeTextEx(pszPath, 13072, &FindFileData.ftCreationTime);
            FindClose(FirstFileW);
            StringCchCopyW((char *)RootPathName, 260LL, (char *)pszPatha);
            PathStripToRootW(RootPathName);
            PathCchAddBackslash(RootPathName, 0x104uLL);
            if ( GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0xCu) )
            {
              v15 = FileSystemFlags[0];
              if ( (FileSystemFlags[0] & 0x10) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                  CheckDlgButton(pszPath, 13105, 1u);
                DlgItem = GetDlgItem(pszPath, 13105);
                ShowWindow(DlgItem, 5);
                v15 = FileSystemFlags[0];
              }
              if ( (v15 & 0x20000) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                  CheckDlgButton(pszPath, 13159, 1u);
                v17 = GetDlgItem(pszPath, 13159);
                ShowWindow(v17, 5);
              }
            }
            dwFileAttributes = FindFileData.dwFileAttributes;
            if ( (FindFileData.dwFileAttributes & 1) != 0 )
            {
              CheckDlgButton(pszPath, 13075, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 0x20) != 0 )
            {
              CheckDlgButton(pszPath, 13077, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 2) != 0 )
              CheckDlgButton(pszPath, 13076, 1u);
          }
        }
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !(unsigned int)SHInvokeCommandOnPidl(
                                 pszPath,
                                 0,
                                 *(LPCITEMIDLIST *)(WindowLongPtrW + 104),
                                 v9,
                                 "undelete") )
      {
        v10 = GetDlgItem(pszPath, 12323);
        EnableWindow(v10, 0);
      }
      return 0LL;
    }
LABEL_30:
    RelayMessageToChildren(pszPath, a2, a3, a4);
    return 0LL;
  }
  return (unsigned int)(*(_DWORD *)(a4 + 16) + 202) <= 2;
}
