/*
 * XREFs of ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBGPEAUIShellLinkW@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803EE814
 * Callers:
 *     ?PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z @ 0x1803EFAA0 (-PinShellLink@CPinnedList@@UEAAJPEBGPEAUIShellLinkW@@@Z.c)
 * Callees:
 *     PathCleanupSpec @ 0x180014308 (PathCleanupSpec.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z @ 0x1803EECD8 (-GetBackupPath@CBackupLocationManager@@QEBAJPEAPEAG@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F1B98 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z @ 0x1803F2214 (-s_ShouldCreateNewFile@CBackupLocationManager@@CAJPEAGI@Z.c)
 */

__int64 __fastcall CBackupLocationManager::CreateBackupLnk(
        CBackupLocationManager *this,
        char *a2,
        struct IShellLinkW *a3,
        struct _ITEMIDLIST_ABSOLUTE **a4)
{
  int BackupPath; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  unsigned int v11; // edx
  unsigned __int16 *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  WCHAR pszDir[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszPath[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a4 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  BackupPath = CBackupLocationManager::GetBackupPath(this, &v13);
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3083LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)BackupPath);
    goto LABEL_19;
  }
  BackupPath = StringCchCopyW((char *)pszDir, 260LL, (char *)v13);
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3086LL;
    goto LABEL_17;
  }
  BackupPath = StringCchCopyW((char *)pszPath, 260LL, a2);
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3089LL;
    goto LABEL_17;
  }
  BackupPath = PathCchAppend(pszPath, 0x104uLL, L".lnk");
  v9 = BackupPath;
  if ( BackupPath < 0 )
  {
    v10 = 3090LL;
    goto LABEL_17;
  }
  if ( PathCleanupSpec(pszDir, pszPath) >= 0 )
  {
    BackupPath = PathCchAppend(pszDir, 0x104uLL, pszPath);
    v9 = BackupPath;
    if ( BackupPath >= 0 )
    {
      BackupPath = CBackupLocationManager::s_ShouldCreateNewFile(pszDir, v11);
      v9 = BackupPath;
      if ( BackupPath >= 0 )
      {
        BackupPath = CBackupLocationManager::_PersistLnk(this, a3, pszDir, a4);
        v9 = BackupPath;
        if ( BackupPath >= 0 )
        {
          v9 = 0;
          goto LABEL_19;
        }
        v10 = 3094LL;
      }
      else
      {
        v10 = 3093LL;
      }
    }
    else
    {
      v10 = 3092LL;
    }
    goto LABEL_17;
  }
  v9 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC13,
    (__int64)"shell\\shell32\\pinnedlist.cpp",
    (const char *)0x80004005LL);
LABEL_19:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v9;
}
