/*
 * XREFs of ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180110B34
 * Callers:
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z @ 0x1801120E0 (-_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x18002CB54 (_ILIsParent.c)
 *     ?ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002CE1C (-ILNextHidden@@YAPEFBU_HIDDENITEMID@@PEFBU1@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18002CE6C (-ILFindFirstHiddenID@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCombine @ 0x180030420 (ILCombine.c)
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     SHGetPathFromIDListW @ 0x180042D40 (SHGetPathFromIDListW.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ILFindLastID @ 0x1800A6D80 (ILFindLastID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z @ 0x180112360 (-_GetTombstoneShortcutLocation@CBackupLocationManager@@AEBAJPEAG0_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180196560 (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@.c)
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180196594 (--1-$out_param_t@V-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMem.c)
 *     SHFileOperationW @ 0x1801A26D0 (SHFileOperationW.c)
 *     ?ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z @ 0x1801BBC0C (-ILAppendHiddenID@@YAPEAU_ITEMIDLIST_RELATIVE@@PEAU1@PEFBU_HIDDENITEMID@@@Z.c)
 *     SHILCreateFromPath @ 0x180235C70 (SHILCreateFromPath.c)
 *     ?s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z @ 0x1803F1F8C (-s_CopyLocalizedName@CBackupLocationManager@@CAJPEBG0@Z.c)
 */

__int64 __fastcall CBackupLocationManager::CreateTombstoneLnk(
        CBackupLocationManager *this,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  __int64 v6; // rdx
  unsigned __int64 v7; // r9
  int TombstoneShortcutLocation; // eax
  HRESULT v9; // ebx
  int v10; // eax
  struct _ITEMIDLIST_ABSOLUTE *v11; // rdi
  const ITEMIDLIST *v12; // rsi
  bool v13; // bl
  LPITEMIDLIST v14; // rax
  LPVOID v15; // rdx
  const struct _ITEMIDLIST_RELATIVE *ID; // rbx
  const struct _HIDDENITEMID *HiddenID; // rax
  const struct _ITEMIDLIST_RELATIVE *i; // r14
  struct _ITEMIDLIST_RELATIVE *v19; // rax
  const struct _HIDDENITEMID *v20; // rsi
  LPCITEMIDLIST *p_pidl1; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST v23; // [rsp+38h] [rbp-C8h] BYREF
  char v24; // [rsp+40h] [rbp-C0h]
  _SHFILEOPSTRUCTW FileOp; // [rsp+48h] [rbp-B8h] BYREF
  LPBC ppbc; // [rsp+80h] [rbp-80h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v27; // [rsp+88h] [rbp-78h] BYREF
  LPCITEMIDLIST pidl1; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  char v30; // [rsp+A0h] [rbp-60h]
  LPVOID Src; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v34[264]; // [rsp+2D0h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  memset_0(pszPath, 0, 0x20AuLL);
  if ( !SHGetPathFromIDListW(a2, pszPath) )
  {
    v6 = 2353LL;
LABEL_34:
    v9 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)0x80004005LL);
    return (unsigned int)v9;
  }
  memset_0(v34, 0, 0x20AuLL);
  TombstoneShortcutLocation = CBackupLocationManager::_GetTombstoneShortcutLocation(this, pszPath, v34, v7);
  v9 = TombstoneShortcutLocation;
  if ( TombstoneShortcutLocation >= 0 )
  {
    memset_0(&FileOp, 0, sizeof(FileOp));
    FileOp.wFunc = 2;
    FileOp.pFrom = pszPath;
    FileOp.pTo = v34;
    FileOp.fFlags = 1556;
    if ( SHFileOperationW(&FileOp) || FileOp.fAnyOperationsAborted )
    {
      v6 = 2364LL;
      goto LABEL_34;
    }
    v10 = CBackupLocationManager::s_CopyLocalizedName(pszPath, v34);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x93F,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v10);
    Src = 0LL;
    pidl1 = (LPCITEMIDLIST)&Src;
    ppidl = 0LL;
    v30 = 1;
    v9 = SHILCreateFromPath(v34, &ppidl, 0LL);
    wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&pidl1);
    if ( v9 >= 0 )
    {
      pv = 0LL;
      pidl1 = (LPCITEMIDLIST)&pv;
      ppidl = 0LL;
      v30 = 1;
      v9 = SHGetKnownFolderIDList(&FOLDERID_UserPinned, 0x9000u, 0LL, &ppidl);
      wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&pidl1);
      if ( v9 >= 0 )
      {
        v11 = 0LL;
        v27 = 0LL;
        v12 = (const ITEMIDLIST *)ILIsParent((char *)pv, Src, 0);
        if ( !v12 )
          goto LABEL_22;
        ppbc = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
        ppbc = 0LL;
        if ( CreateBindCtx(0, &ppbc) >= 0 )
        {
          pidl1 = (LPCITEMIDLIST)16;
          ppidl = (LPITEMIDLIST)4096;
          if ( ((int (__fastcall *)(LPBC, LPCITEMIDLIST *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pidl1) >= 0 )
          {
            p_pidl1 = &pidl1;
            pidl1 = 0LL;
            v23 = 0LL;
            v24 = 1;
            v13 = SHParseDisplayName(L"::{1f3427c8-5c10-4210-aa03-2ee45287d668}", ppbc, &v23, 0, 0LL) >= 0;
            wil::details::out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(&p_pidl1);
            if ( v13 )
            {
              v14 = ILCombine(pidl1, v12);
              wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                &v27,
                v14);
              v11 = v27;
            }
            if ( pidl1 )
              CoTaskMemFree((LPVOID)pidl1);
          }
          else
          {
            SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
        if ( !v11 )
        {
LABEL_22:
          v15 = Src;
          Src = 0LL;
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v27,
            v15);
          v11 = v27;
        }
        ID = (const struct _ITEMIDLIST_RELATIVE *)ILFindLastID(a2);
        HiddenID = ILFindFirstHiddenID(ID);
        for ( i = (const struct _ITEMIDLIST_RELATIVE *)((char *)ID + *(unsigned __int16 *)ID);
              ;
              HiddenID = ILNextHidden(v20, i) )
        {
          v20 = HiddenID;
          if ( !HiddenID )
          {
            v9 = 0;
            *a3 = v11;
            goto LABEL_28;
          }
          v27 = 0LL;
          v19 = ILAppendHiddenID(v11, HiddenID);
          wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
            &v27,
            v19);
          v11 = v27;
          if ( !v27 )
            break;
        }
        v9 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x963,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)0x8007000ELL);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x945,
          (__int64)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v9);
      }
LABEL_28:
      if ( pv )
        CoTaskMemFree(pv);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x942,
        (__int64)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v9);
    }
    if ( Src )
      CoTaskMemFree(Src);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x935,
      (__int64)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)TombstoneShortcutLocation);
  }
  return (unsigned int)v9;
}
