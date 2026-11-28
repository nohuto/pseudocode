/*
 * XREFs of ?IsTombstoneLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180111AA0
 * Callers:
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803F1794 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 * Callees:
 *     ILIsParent @ 0x18002C460 (ILIsParent.c)
 *     SHCreateItemInKnownFolder @ 0x180032760 (SHCreateItemInKnownFolder.c)
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18010E6C0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180196594 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     ILIsParentByPath @ 0x1802359D8 (ILIsParentByPath.c)
 */

__int64 __fastcall CBackupLocationManager::IsTombstoneLink(char **this, const ITEMIDLIST *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  WCHAR *v6; // rax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rdx
  WCHAR *v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rcx
  char *v13; // r8
  WCHAR v14; // dx
  __int64 *ppv; // rax
  HRESULT v16; // eax
  unsigned int v17; // ebx
  HRESULT v18; // ebx
  LPCITEMIDLIST *p_pidl1; // [rsp+30h] [rbp-258h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-250h] BYREF
  char v21; // [rsp+40h] [rbp-248h]
  LPCITEMIDLIST pidl1; // [rsp+48h] [rbp-240h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR pszItem[264]; // [rsp+60h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v3 = StringCchCopyW((char *)pszItem, 260LL, *this);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = pszItem;
    v7 = 260LL;
    do
    {
      if ( !*v6 )
        break;
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = -2147024809;
    if ( v7 )
    {
      v8 = 0;
      v9 = 260 - v7;
    }
    else
    {
      v9 = 0LL;
    }
    if ( !v7 )
      goto LABEL_29;
    v8 = 0;
    v10 = &pszItem[v9];
    v11 = 260 - v9;
    if ( 260 == v9 )
      goto LABEL_17;
    v12 = 2147483646LL;
    v13 = (char *)((char *)L"\\Tombstones" - (char *)v10);
    while ( v12 )
    {
      v14 = *(WCHAR *)((char *)v10 + (_QWORD)v13);
      if ( !v14 )
        break;
      *v10 = v14;
      --v12;
      ++v10;
      if ( !--v11 )
        goto LABEL_17;
    }
    if ( !v11 )
    {
LABEL_17:
      --v10;
      v8 = -2147024774;
    }
    *v10 = 0;
    if ( v8 >= 0 )
    {
      punk[0] = 0LL;
      ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)punk);
      v16 = SHCreateItemInKnownFolder(
              &FOLDERID_UserPinned,
              0x1000u,
              pszItem,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)ppv);
      v17 = v16;
      if ( v16 >= 0 )
      {
        p_pidl1 = &pidl1;
        pidl1 = 0LL;
        ppidl = 0LL;
        v21 = 1;
        v18 = SHGetIDListFromObject(punk[0], &ppidl);
        wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pidl1);
        if ( v18 >= 0 )
        {
          if ( ILIsParent(pidl1, a2, 0) || (v18 = 1, (unsigned int)ILIsParentByPath(pidl1, a2, 1LL)) )
            v18 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0xD76,
            (__int64)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v18);
        }
        if ( pidl1 )
          CoTaskMemFree((LPVOID)pidl1);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)punk);
        return (unsigned int)v18;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD73,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)punk);
        return v17;
      }
    }
    else
    {
LABEL_29:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD70,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xD6F,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
