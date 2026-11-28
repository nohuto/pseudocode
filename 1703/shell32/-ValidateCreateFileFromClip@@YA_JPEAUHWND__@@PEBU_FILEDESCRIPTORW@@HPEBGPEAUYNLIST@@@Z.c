/*
 * XREFs of ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18041554C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180414450 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180045840 (SHCreateItemFromIDList.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180098BB0 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     AddToDirList @ 0x1801A0678 (AddToDirList.c)
 *     IsInDirList @ 0x1801A0768 (IsInDirList.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1803C5D90 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z @ 0x180415984 (-_FileDescToWin32FileData@@YAJPEBU_FILEDESCRIPTORW@@PEAU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z @ 0x180415B6C (-_ReportCopyError@@YAXPEAUHWND__@@PEBGJ@Z.c)
 */

__int64 __fastcall ValidateCreateFileFromClip(
        HWND a1,
        const struct _FILEDESCRIPTORW *a2,
        int a3,
        WCHAR *a4,
        struct YNLIST *a5)
{
  HANDLE FirstFileW; // rax
  const WCHAR *FileNameW; // rax
  __int64 v12; // r8
  __int64 v13; // rbx
  HRESULT v14; // eax
  const unsigned __int16 *v15; // rdx
  int v16; // r8d
  __int128 v17; // xmm0
  __int64 v18; // rcx
  LPCITEMIDLIST pidl; // [rsp+20h] [rbp-E0h] BYREF
  void *v20; // [rsp+28h] [rbp-D8h] BYREF
  void *ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v22[5]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v23; // [rsp+54h] [rbp-ACh]
  int v24; // [rsp+6Ch] [rbp-94h]
  void *v25; // [rsp+70h] [rbp-90h]
  void *v26; // [rsp+78h] [rbp-88h]
  HWND v27; // [rsp+98h] [rbp-68h]
  _DWORD v28[4]; // [rsp+B0h] [rbp-50h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+C0h] [rbp-40h] BYREF
  struct _WIN32_FIND_DATAW v30; // [rsp+310h] [rbp+210h] BYREF
  WCHAR Buffer[264]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPath[264]; // [rsp+770h] [rbp+670h] BYREF

  FirstFileW = FindFirstFileW(a4, &FindFileData);
  if ( FirstFileW == (HANDLE)-1LL )
    return 6LL;
  FindClose(FirstFileW);
  if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)a4) >= 0 )
  {
    PathRemoveFileSpecW(pszPath);
    FileNameW = PathFindFileNameW(a4);
    if ( (unsigned int)ResolveShortNameCollisions((char *)pszPath, FileNameW, &FindFileData) )
      return 6LL;
  }
  if ( _FileDescToWin32FileData(a2, &v30) < 0 )
    return 7LL;
  ppv[0] = 0LL;
  v20 = 0LL;
  if ( !GetWindowsDirectoryW(Buffer, 0x104u) )
    Buffer[0] = 0;
  if ( PathCchAppend(Buffer, 0x104uLL, a2->cFileName) >= 0
    && (int)SHSimpleIDListFromFindDataAndFlags(Buffer, &v30, v12, (LPITEMIDLIST *)&pidl) >= 0 )
  {
    SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    CoTaskMemFree((LPVOID)pidl);
  }
  v13 = 7LL;
  v14 = SHCreateItemFromParsingName(a4, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v20);
  if ( v14 < 0 )
  {
    v18 = 7LL;
    if ( v14 == -2147024894 )
      v18 = 6LL;
    v13 = v18;
    goto LABEL_42;
  }
  LOBYTE(v16) = 16;
  LOBYTE(v15) = (v30.dwFileAttributes & 0x10) == 0;
  if ( ((unsigned __int8)v15 & ((FindFileData.dwFileAttributes & 0x10) != 0)) != 0 )
  {
    _ReportCopyError(a1, v15, v16);
    goto LABEL_42;
  }
  if ( (v30.dwFileAttributes & 0x10) != 0 && (FindFileData.dwFileAttributes & 0x10) == 0 )
  {
    _ReportCopyError(a1, v15, v16);
    AddToDirList((__int64)a5 + 24, a4);
    goto LABEL_42;
  }
  if ( (unsigned int)IsInDirList((__int64)a5, a4) )
  {
LABEL_38:
    v13 = 6LL;
    goto LABEL_42;
  }
  if ( (unsigned int)IsInDirList((__int64)a5 + 24, a4) )
    goto LABEL_42;
  v13 = 2LL;
  memset_0(v22, 0, 0x68uLL);
  v22[4] = 0;
  v25 = ppv[0];
  v26 = v20;
  v27 = a1;
  v22[0] = 104;
  v22[2] = 8;
  v22[3] = 2;
  v24 = a3;
  if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
  {
    v17 = STCONFIRM_REPLACE_STORAGE;
LABEL_25:
    v23 = v17;
    goto LABEL_26;
  }
  v23 = STCONFIRM_REPLACE_STREAM;
  if ( (FindFileData.dwFileAttributes & 4) != 0 )
  {
    v17 = STCONFIRM_REPLACE_SYSTEM_STREAM;
    goto LABEL_25;
  }
  if ( (FindFileData.dwFileAttributes & 1) != 0 )
  {
    v17 = STCONFIRM_REPLACE_READONLY_STREAM;
    goto LABEL_25;
  }
LABEL_26:
  if ( (int)STORAGE_SHConfirmOperation(v22, &pidl, v28) >= 0 )
  {
    if ( !(_DWORD)pidl )
      goto LABEL_31;
    if ( (_DWORD)pidl == 1 )
    {
      if ( v28[0] )
        *((_DWORD *)a5 + 10) = 1;
      else
        AddToDirList((__int64)a5 + 24, a4);
      v13 = 7LL;
      goto LABEL_42;
    }
    if ( (int)pidl > 1 && (int)pidl <= 3 )
    {
LABEL_31:
      if ( v28[0] )
        *((_DWORD *)a5 + 4) = 1;
      else
        AddToDirList((__int64)a5, a4);
      goto LABEL_38;
    }
  }
LABEL_42:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v20);
  SafeRelease<IUpdatableItemSet>((__int64 *)ppv);
  return v13;
}
