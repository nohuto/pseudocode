/*
 * XREFs of ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x18006C974
 * Callers:
 *     ?OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18006D1F0 (-OnHosted@CProperTreeHost@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18006D210 (-OnPropertyChanged@CProperTreeHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z @ 0x1803A2FB0 (-UpdateSetting@CProperTreeHost@@UEAAJW4UPDATESETTING@@@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180033F60 (SHCreateItemFromIDList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006BAEC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x18006C0E8 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006C13C (-_GetItemExpandedState@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18006C494 (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x18006C4F0 (-_IsRemovableAndNotInCFD@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z.c)
 *     ?_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ @ 0x18006C5C0 (-_MaybeGetBrowserNavigationRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ @ 0x18006C884 (-_LoadOrInitExpandedState@CProperTreeHost@@AEAAJXZ.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18006CCA4 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?_EnsureLibraries@CProperTreeHost@@AEAAJXZ @ 0x18006CD4C (-_EnsureLibraries@CProperTreeHost@@AEAAJXZ.c)
 *     ?_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ @ 0x18006CD84 (-_ShouldShowNavigationRoots@CProperTreeHost@@AEAA_NXZ.c)
 *     ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x18006CE2C (-_AppendAppNodes@CProperTreeHost@@AEAAJXZ.c)
 *     ?_AppendHomeRoot@CProperTreeHost@@AEAAJXZ @ 0x18006CEB4 (-_AppendHomeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18006D278 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ShouldNavPaneShowAllFolders @ 0x18008A250 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18008A2A0 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CProperTreeHost::_EnsureRootsInitialized(struct IShellItem **this)
{
  const struct tagSIZE *Extent; // rax
  int v3; // eax
  DirectUI::Value *Value; // rbx
  unsigned int Int; // edi
  int appended; // eax
  unsigned int v7; // r15d
  int v8; // eax
  void *v9; // rdi
  unsigned int v10; // esi
  struct IShellItemVtbl *v11; // rbx
  CProperTreeHost *v12; // rcx
  unsigned int v13; // eax
  const struct _GUID *v14; // rdx
  DirectUI::Value *v15; // rdi
  bool Bool; // bl
  int v17; // eax
  bool IsAppLocationsExpanded; // al
  int v19; // eax
  unsigned int v20; // edi
  struct IShellItemVtbl *lpVtbl; // rbx
  CProperTreeHost *v22; // rcx
  unsigned int EnumFlags; // eax
  int v24; // [rsp+20h] [rbp-40h]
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
      v3 == 0 ? 8 : 0);
    Value = DirectUI::Element::GetValue(
              (DirectUI::Element *)this,
              (const struct DirectUI::PropertyInfo *)&off_1804EC7C8,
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
          (void *)0x2A9,
          (unsigned int)"shell\\shell32\\propertreehost.cpp",
          (const char *)(unsigned int)appended,
          v24);
      if ( (int)CProperTreeHost::_MaybeGetAppLocations((CProperTreeHost *)this) >= 0 )
      {
        IsAppLocationsExpanded = CProperTreeHost::_IsAppLocationsExpanded((CProperTreeHost *)this);
        v24 = 0;
        v19 = ((__int64 (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, _QWORD))this[51]->lpVtbl->GetAttributes)(
                this[51],
                this[67],
                32LL,
                IsAppLocationsExpanded ? 2 : 0);
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AF,
            (unsigned int)"shell\\shell32\\propertreehost.cpp",
            (const char *)(unsigned int)v19,
            0);
      }
      if ( (int)CProperTreeHost::_MaybeGetBrowserNavigationRoot((CProperTreeHost *)this) >= 0 )
      {
        v20 = CProperTreeHost::_GetItemExpandedState((CProperTreeHost *)this, this[68]) != 0 ? 2 : 0;
        lpVtbl = this[51]->lpVtbl;
        EnumFlags = CProperTreeHost::_GetEnumFlags(v22);
        v24 = 0;
        ((void (__fastcall *)(struct IShellItem *, struct IShellItem *, _QWORD, _QWORD))lpVtbl->GetAttributes)(
          this[51],
          this[68],
          EnumFlags,
          v20);
      }
      v7 = 3;
      if ( CProperTreeHost::_ShouldShowNavigationRoots((CProperTreeHost *)this) )
      {
        ppv = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
        if ( SHCreateItemFromIDList(&c_idlDesktop, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
        {
          v8 = ShouldNavPaneShowAllFolders();
          v9 = ppv;
          v10 = 3 - (v8 != 0);
          v11 = this[51]->lpVtbl;
          v13 = CProperTreeHost::_GetEnumFlags(v12);
          ((void (__fastcall *)(struct IShellItem *, void *, _QWORD, _QWORD, _QWORD))v11->GetAttributes)(
            this[51],
            v9,
            v13,
            v10,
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
        if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, v14, (void **)&v26) >= 0 )
        {
          if ( !(unsigned int)ShouldNavPaneExpandToCurrentFolder() )
          {
            v15 = DirectUI::Element::GetValue(
                    (DirectUI::Element *)this,
                    (const struct DirectUI::PropertyInfo *)&off_1804EA268,
                    2,
                    0LL);
            Bool = DirectUI::Value::GetBool(v15);
            DirectUI::Value::Release(v15);
            if ( !Bool && !CProperTreeHost::_IsRemovableAndNotInCFD((CProperTreeHost *)this, v26) )
              v7 = 16;
          }
          v17 = CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v26, v7);
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2DC,
              (unsigned int)"shell\\shell32\\propertreehost.cpp",
              (const char *)(unsigned int)v17,
              v24);
        }
      }
      *((_BYTE *)this + 528) = 0;
      *((_BYTE *)this + 418) = 1;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v26);
    }
  }
  DirectUI::Value::Release(v25);
}
