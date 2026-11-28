/*
 * XREFs of ?_CreateNewShortcut@CBackupLocationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGK11PEAPEAU2@@Z @ 0x1803EE374
 * Callers:
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1803EAF00 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHParseDisplayName @ 0x180098D60 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE190 (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EEE20 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1803EF410 (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z @ 0x1803EF744 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::_CreateNewShortcut(
        CBackupLocationManager *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char *a3,
        int a4,
        char *pszName,
        const unsigned __int16 *a6,
        struct _ITEMIDLIST_ABSOLUTE **ppidl)
{
  const struct _ITEMIDLIST_ABSOLUTE *v10; // rcx
  int Instance; // ebx
  unsigned int v12; // r8d
  int NewFile; // eax
  __int16 v15; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v16; // [rsp+38h] [rbp-C8h]
  struct IShellLinkW *ppv; // [rsp+48h] [rbp-B8h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v18; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v19[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszPath[264]; // [rsp+270h] [rbp+170h] BYREF

  v18 = a2;
  Instance = StringCchCopyW((char *)v19, 260LL, pszName);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  NewFile = CBackupLocationManager::s_ShouldCreateNewFile(v10, v19, v12);
  Instance = NewFile;
  if ( !NewFile )
  {
    Instance = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, (LPVOID *)&ppv);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, const struct _ITEMIDLIST_ABSOLUTE *))ppv->lpVtbl->SetIDList)(
                 ppv,
                 v18);
    if ( Instance < 0 )
      goto LABEL_17;
    if ( a6 )
    {
      Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, GUID *, const struct _ITEMIDLIST_ABSOLUTE **))ppv->lpVtbl->QueryInterface)(
                   ppv,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v18);
      if ( Instance < 0 )
        goto LABEL_17;
      v16 = a6;
      v15 = 31;
      Instance = (*(__int64 (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v18 + 48LL))(
                   v18,
                   &PKEY_AppUserModel_ID,
                   &v15);
      if ( Instance >= 0 )
        Instance = (*(__int64 (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v18 + 56LL))(v18);
      (*(void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( Instance >= 0 )
    {
      if ( (a4 & 0x400000) == 0 || (a4 & 0x20000000) != 0 )
      {
LABEL_15:
        if ( Instance >= 0 )
          Instance = CBackupLocationManager::_PersistLnk(this, ppv, v19, ppidl);
        goto LABEL_17;
      }
      Instance = StringCchCopyW((char *)pszPath, 260LL, a3);
      if ( Instance >= 0 )
      {
        PathRemoveFileSpecW(pszPath);
        Instance = ((__int64 (__fastcall *)(struct IShellLinkW *, WCHAR *))ppv->lpVtbl->SetWorkingDirectory)(
                     ppv,
                     pszPath);
        goto LABEL_15;
      }
    }
LABEL_17:
    ((void (__fastcall *)(struct IShellLinkW *))ppv->lpVtbl->Release)(ppv);
    if ( Instance >= 0 )
      CBackupLocationManager::s_CopyLocalizedName((const unsigned __int16 *)a3, v19);
    return (unsigned int)Instance;
  }
  if ( NewFile == 1 )
  {
    Instance = CBackupLocationManager::_CreateKnownFolderPidl(
                 (PCWSTR *)this,
                 (const unsigned __int16 *)pszName,
                 (LPITEMIDLIST *)ppidl);
    if ( Instance < 0 )
      return (unsigned int)SHParseDisplayName((PCWSTR)pszName, 0LL, (LPITEMIDLIST *)ppidl, 0, 0LL);
  }
  return (unsigned int)Instance;
}
