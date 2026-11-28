/*
 * XREFs of ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180486FC8
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804846F4 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180486B48 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x180487D0C (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x180487F6C (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_DuplicateShortcut(PCWSTR *this, char *a2, char *a3, LPITEMIDLIST *a4)
{
  int ShouldCreateNewFile; // ebx
  const WCHAR *FileNameW; // rax
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  unsigned int v11; // r8d
  bool v12; // sf
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  struct _SHFILEOPSTRUCTW v15; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszName; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[526]; // [rsp+72h] [rbp-8Eh] BYREF
  WCHAR pszPath; // [rsp+280h] [rbp+180h] BYREF
  _BYTE v19[526]; // [rsp+282h] [rbp+182h] BYREF

  pszPath = 0;
  memset_0(v19, 0, 0x208uLL);
  ShouldCreateNewFile = StringCchCopyW((char *)&pszPath, 260LL, a2);
  if ( ShouldCreateNewFile < 0 )
    return (unsigned int)ShouldCreateNewFile;
  pszName = 0;
  memset_0(v17, 0, 0x208uLL);
  ShouldCreateNewFile = StringCchCopyW((char *)&pszName, 260LL, a3);
  if ( ShouldCreateNewFile >= 0 )
  {
    FileNameW = PathFindFileNameW(&pszPath);
    ShouldCreateNewFile = PathCchAppend(&pszName, 0x104uLL, FileNameW);
    if ( ShouldCreateNewFile >= 0 )
    {
      ShouldCreateNewFile = SHParseDisplayName((PCWSTR)a2, 0LL, &ppidl, 0, 0LL);
      if ( ShouldCreateNewFile >= 0 )
      {
        ShouldCreateNewFile = CBackupLocationManager::s_ShouldCreateNewFile(v10, &pszName, v11);
        CoTaskMemFree(ppidl);
      }
    }
  }
  v12 = ShouldCreateNewFile < 0;
  if ( ShouldCreateNewFile )
    goto LABEL_11;
  v15.hwnd = 0LL;
  memset_0(&v15.wFunc, 0, 0x30uLL);
  v15.wFunc = 2;
  v15.pFrom = &pszPath;
  v15.pTo = &pszName;
  v15.fFlags = 1556;
  if ( STORAGE_SHFileOperation(&v15) || v15.fAnyOperationsAborted )
  {
    ShouldCreateNewFile = -2147467259;
    v12 = 1;
LABEL_11:
    if ( v12 )
      return (unsigned int)ShouldCreateNewFile;
    goto LABEL_12;
  }
  CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a2, &pszName);
LABEL_12:
  ShouldCreateNewFile = CBackupLocationManager::_CreateKnownFolderPidl(this, &pszName, a4);
  if ( ShouldCreateNewFile < 0 )
    return (unsigned int)SHParseDisplayName(&pszName, 0LL, a4, 0, 0LL);
  return (unsigned int)ShouldCreateNewFile;
}
