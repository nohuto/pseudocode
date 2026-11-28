/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x180111510
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x180111930 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x180111E40 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x18042E070 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008B970 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008B9D0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180110874 (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x180110B44 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180110DEC (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x180110F54 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x180110FB4 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1801112B8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x180111368 (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x1801114A4 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x180111838 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x1801118F0 (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x180111A14 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x180111AEC (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x180111DFC (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  BOOL v3; // eax
  DirectUI::Value *Value; // rbx
  unsigned int Int; // edi
  int appended; // eax
  BOOL v7; // eax
  void *v8; // rdi
  unsigned int v9; // esi
  struct IShellItemVtbl *v10; // rbx
  CProperTreeHost *v11; // rcx
  unsigned int v12; // eax
  const struct _GUID *v13; // rdx
  DirectUI::Value *v14; // rdi
  bool Bool; // bl
  char IsRemovableAndNotInCFD; // al
  __int64 v17; // r8
  int v18; // eax
  bool IsAppLocationsExpanded; // al
  int v20; // eax
  unsigned int v21; // edi
  struct IShellItemVtbl *lpVtbl; // rbx
  CProperTreeHost *v23; // rcx
  unsigned int EnumFlags; // eax
  struct DirectUI::Value *v25; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v26; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v27; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v29[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v25);
  if ( Extent->cx && Extent->cy && !*((_BYTE *)this + 418) && this[55] && this[51] )
  {
    v3 = ShouldNavPaneShowAllFolders();
    ((void (__fastcall *)(struct IShellItem *, __int64, _QWORD))this[51]->lpVtbl[3].QueryInterface)(
      this[51],
      8LL,
      !v3 ? 8 : 0);
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *)&off_18058FF58,
              2,
              0LL);
    Int = DirectUI::Value::GetInt(Value);
    DirectUI::Value::Release(Value);
    if ( Int )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
      if ( ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))this[51]->lpVtbl->QueryInterface)(
             this[51],
             &GUID_9ec7d9b5_9a3a_4bef_a318_47f31fa0c34d,
             &v26) >= 0 )
        ((void (__fastcall *)(struct IShellItem *, _QWORD))v26->lpVtbl->BindToHandler)(v26, Int);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    }
    if ( (int)CProperTreeHost::_LoadOrInitExpandedState((CProperTreeHost *)this) >= 0 )
    {
      appended = CProperTreeHost::_AppendHomeRoot((CProperTreeHost *)this);
      if ( appended < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2A7,
          (__int64)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)appended);
      if ( (int)CProperTreeHost::_MaybeGetAppLocations((IUnknown **)this) >= 0 )
      {
        IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
        v20 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD, _QWORD))this[51]->lpVtbl->GetAttributes)(
                this[51],
                this[67],
                32LL,
                IsAppLocationsExpanded ? 2 : 0,
                0LL);
        if ( v20 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AD,
            (__int64)"shell\\shell32\\propertreehost.cpp",
            (const char *)(unsigned int)v20);
      }
      if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
      {
        v21 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[68]) != 0 ? 2 : 0;
        lpVtbl = this[51]->lpVtbl;
        EnumFlags = CProperTreeHost::_GetEnumFlags(v23);
        ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD, _QWORD))lpVtbl->GetAttributes)(
          this[51],
          this[68],
          EnumFlags,
          v21,
          0LL);
      }
      if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v7 = ShouldNavPaneShowAllFolders();
          v8 = ppv;
          v9 = !v7 | 2;
          v10 = this[51]->lpVtbl;
          v12 = CProperTreeHost::_GetEnumFlags(v11);
          ((void (__fastcall *)(struct IShellItem *, void *, _QWORD, _QWORD, _QWORD))v10->GetAttributes)(
            this[51],
            v8,
            v12,
            v9,
            0LL);
        }
        if ( (int)CProperTreeHost::_EnsureLibraries((CProperTreeHost *)this) >= 0
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[62]) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, this[62], 2LL);
        }
        v27 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        if ( SHGetKnownFolderItem(
               &FOLDERID_HomeGroup,
               KF_FLAG_DEFAULT,
               0LL,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&v27) >= 0
          && ((unsigned int (__fastcall *)(struct IShellItem *, __int64, _BYTE *))v27->lpVtbl->GetAttributes)(
               v27,
               0x100000LL,
               v29)
          && CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, v27) )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v27, 2LL);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
      }
      CProperTreeHost::_AppendAppNodes((CProperTreeHost *)this);
      v26 = 0LL;
      if ( !*((_BYTE *)this + 528) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
        if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v13, (void **)&v26) >= 0 )
        {
          if ( ShouldNavPaneExpandToCurrentFolder()
            || (v14 = DirectUI::Element::GetValue(
                        (DirectUI::Element *)this,
                        (const struct DirectUI::PropertyInfo *)&off_18058E558,
                        2,
                        0LL),
                Bool = DirectUI::Value::GetBool(v14),
                DirectUI::Value::Release(v14),
                Bool)
            || (IsRemovableAndNotInCFD = CProperTreeHost::_IsRemovableAndNotInCFD((IUnknown **)this, v26),
                v17 = 16LL,
                IsRemovableAndNotInCFD) )
          {
            v17 = 3LL;
          }
          v18 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v26, v17);
          if ( v18 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DA,
              (__int64)"shell\\shell32\\propertreehost.cpp",
              (const char *)(unsigned int)v18);
        }
      }
      *((_BYTE *)this + 528) = 0;
      *((_BYTE *)this + 418) = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    }
  }
  DirectUI::Value::Release(v25);
}
