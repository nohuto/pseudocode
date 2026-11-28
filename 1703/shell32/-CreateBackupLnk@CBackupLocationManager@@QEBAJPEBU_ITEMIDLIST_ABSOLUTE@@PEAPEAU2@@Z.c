/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EAF00
 * Callers:
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803EC330 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     PathCleanupSpec @ 0x180016658 (PathCleanupSpec.c)
 *     _ILIsParent @ 0x180046930 (_ILIsParent.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800C4748 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ILIsParentByPath @ 0x180233F48 (ILIsParentByPath.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x1803EB4D8 (-GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x1803EE374 (-_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE648 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _GetAppIDFromIDList @ 0x1803EE7F4 (_GetAppIDFromIDList.c)
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        CBackupLocationManager *this,
        ITEMIDLIST *pidl,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v6; // ebx
  int v7; // ebx
  unsigned __int16 *v8; // r14
  const unsigned __int16 *v9; // rdx
  int NewShortcut; // eax
  HRESULT StringW; // ebx
  const WCHAR *FileNameW; // rax
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID ppv; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszDir[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszAssoc[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR pszOut[264]; // [rsp+490h] [rbp+390h] BYREF

  v14 = 1614872576;
  *a3 = 0LL;
  v6 = SHGetNameAndFlagsW(pidl, 0x8000u, pszAssoc, 260, &v14);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    if ( (v14 & 0x40000000) == 0
      || CoCreateInstance(
           &CLSID_StartMenuCacheAndAppResolver,
           0LL,
           3u,
           &GUID_de25675a_72de_44b4_9373_05170450c140,
           &ppv) < 0 )
    {
      goto LABEL_31;
    }
    if ( (int)GetAppIDFromIDList(ppv, pidl, pv, &ppidl) >= 0 )
    {
      LOBYTE(v7) = *(_WORD *)pv[0] != 0;
      if ( (_DWORD)ppidl && *(_WORD *)pv[0] )
        v8 = (unsigned __int16 *)pv[0];
      else
        CoTaskMemFree(pv[0]);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( !v7 )
      goto LABEL_31;
    if ( SHGetKnownFolderIDList(&FOLDERID_ImplicitAppShortcuts, 0x9000u, 0LL, &ppidl) >= 0 )
    {
      if ( ILIsParent((char *)ppidl, pidl, 0) || (v7 = 1, (unsigned int)ILIsParentByPath(ppidl, pidl, 0)) )
        v7 = 0;
      CoTaskMemFree(ppidl);
    }
    if ( !v7 || CBackupLocationManager::GetBackupPath(this, v9, &v16) < 0 )
    {
LABEL_31:
      v6 = SHILClone((const struct _ITEMIDLIST_RELATIVE *)pidl, a3);
      goto LABEL_32;
    }
    if ( (v14 & 0x10000) != 0 )
    {
      NewShortcut = CBackupLocationManager::_DuplicateShortcut(this, pszAssoc, v16, a3);
    }
    else
    {
      v6 = StringCchCopyW((char *)pszDir, 260LL, (char *)v16);
      if ( v6 < 0 )
        goto LABEL_30;
      LODWORD(ppidl) = 260;
      StringW = AssocQueryStringW(0x42u, ASSOCSTR_FRIENDLYAPPNAME, pszAssoc, 0LL, pszOut, (DWORD *)&ppidl);
      if ( StringW < 0 )
        goto LABEL_36;
      if ( !PathIsFileSpecW(pszOut) || PathCleanupSpec(pszDir, pszOut) < 0 )
        StringW = -2147467259;
      if ( StringW < 0 || PathCchAppend(pszDir, 0x104uLL, pszOut) < 0 )
      {
LABEL_36:
        FileNameW = PathFindFileNameW(pszAssoc);
        v6 = PathCchAppend(pszDir, 0x104uLL, FileNameW);
        if ( v6 < 0 )
          goto LABEL_30;
      }
      v6 = PathCchRenameExtension(pszDir, 0x104uLL, L".lnk");
      if ( v6 < 0 )
        goto LABEL_30;
      NewShortcut = CBackupLocationManager::_CreateNewShortcut(
                      this,
                      (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                      pszAssoc,
                      v14,
                      pszDir,
                      v8,
                      a3);
    }
    v6 = NewShortcut;
LABEL_30:
    CoTaskMemFree(v16);
LABEL_32:
    CoTaskMemFree(v8);
  }
  return (unsigned int)v6;
}
