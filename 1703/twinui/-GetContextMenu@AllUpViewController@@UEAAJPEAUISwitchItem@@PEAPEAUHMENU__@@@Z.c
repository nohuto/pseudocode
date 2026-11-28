/*
 * XREFs of ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x180322820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039630 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops@@@wil.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800BAACC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x180322560 (-CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x180323520 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x1804ABFE4 (-LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x1804E9ED0 (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 */

HRESULT __fastcall AllUpViewController::GetContextMenu(
        AllUpViewController *this,
        ISwitchItem *switchItem,
        HMENU__ **pMenu)
{
  HMENU v6; // rax
  HMENU v7; // rdi
  unsigned int v8; // edx
  HRESULT LastError; // ebx
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  HMENU SubMenu; // r12
  char v15; // r15
  HRESULT v16; // eax
  HRESULT v17; // eax
  ISwitchItemInternal *v18; // rbx
  HRESULT v19; // eax
  const char *v20; // r9
  Microsoft::WRL::ComPtr<ITaskService> *p_itemInternal; // rcx
  HRESULT v22; // eax
  const char *v23; // r9
  unsigned int v24; // edx
  UINT v25; // r15d
  unsigned int v26; // edi
  IVirtualDesktopPinnedApps *v27; // rbx
  HRESULT v28; // eax
  LPCWSTR *v29; // rax
  const char *v31; // r9
  HMENU__ *MenuPopup; // rax
  HMENU__ *v33; // rdi
  HRESULT v34; // eax
  ISwitchItem *ptr; // rbx
  HRESULT v36; // eax
  HRESULT ApplicationViewsFromLayout; // eax
  AllUpViewController *v38; // rcx
  unsigned int v39; // edx
  AllUpViewController *v40; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> appViewRight; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> appViewLeft; // [rsp+38h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ISwitchItemInternal> itemInternal; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> itemView; // [rsp+48h] [rbp-28h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+50h] [rbp-20h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int cApps; // [rsp+C0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IAppLayout> appLayout; // [rsp+C8h] [rbp+58h] BYREF

  *pMenu = 0LL;
  if ( TabletModeHelpers::IsTabletMode() )
  {
    MenuPopup = LoadMenuPopup((HINSTANCE__ *)&CLSID_OpenControlPanel, (const wchar_t *)0x32E2);
    v33 = MenuPopup;
    if ( !MenuPopup )
    {
      v8 = 292;
      goto LABEL_4;
    }
    *pMenu = MenuPopup;
    itemInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
    v34 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&itemInternal);
    LastError = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x129u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v34);
LABEL_67:
      p_itemInternal = (Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal;
      goto LABEL_28;
    }
    itemInternal.ptr_->GetApplicationView(itemInternal.ptr_, &itemView);
    ptr = this->m_itemSwitchedTo.ptr_;
    appLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    v36 = ((__int64 (__fastcall *)(ISwitchItem *, Microsoft::WRL::ComPtr<IAppLayout> *))ptr->GetTitle)(ptr, &appLayout);
    LastError = v36;
    if ( v36 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Du,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v36);
LABEL_66:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
      goto LABEL_67;
    }
    if ( appLayout.ptr_->GetItemCountOfType(appLayout.ptr_, ALIT_APP) == 2
      && !appLayout.ptr_->ContainsView(appLayout.ptr_, itemView.ptr_) )
    {
      appViewLeft.ptr_ = 0LL;
      appViewRight.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewRight);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewLeft);
      ApplicationViewsFromLayout = TabletModePositionerHelpers::GetApplicationViewsFromLayout(
                                     appLayout.ptr_,
                                     &cApps,
                                     &appViewLeft.ptr_,
                                     &appViewRight.ptr_);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v39 = 311;
LABEL_65:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v39,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          ApplicationViewsFromLayout);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewRight);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewLeft);
        goto LABEL_66;
      }
      ApplicationViewsFromLayout = AllUpViewController::ModifySnapContextMenuItemString(
                                     v38,
                                     appViewLeft.ptr_,
                                     v33,
                                     0x32E5u,
                                     0x32DEu);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v39 = 314;
        goto LABEL_65;
      }
      ApplicationViewsFromLayout = AllUpViewController::ModifySnapContextMenuItemString(
                                     v40,
                                     appViewRight.ptr_,
                                     v33,
                                     0x32E6u,
                                     0x32DFu);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v39 = 315;
        goto LABEL_65;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewRight);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewLeft);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
    return 0;
  }
  v6 = LoadMenuPopup((HINSTANCE__ *)&CLSID_OpenControlPanel, (const wchar_t *)0x32E1);
  v7 = v6;
  if ( !v6 )
  {
    v8 = 213;
LABEL_4:
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      -2147024882);
    return LastError;
  }
  *pMenu = v6;
  SubMenu = GetSubMenu(v6, 2);
  if ( !SubMenu )
  {
    v8 = 218;
    goto LABEL_4;
  }
  v15 = 0;
  wil::Feature<__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops>::ReportUsageToService(v12, v11, v13);
  if ( !*(_QWORD *)&this->gap68 )
  {
    if ( DeleteMenu(v7, 0x32E8u, 0) )
    {
      if ( DeleteMenu(v7, 0x32E9u, 0) )
        goto LABEL_30;
      v24 = 257;
    }
    else
    {
      v24 = 256;
    }
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v24,
             "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
             v23);
  }
  appViewRight.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appViewRight);
  v16 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&appViewRight);
  LastError = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE0u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v16);
LABEL_27:
    p_itemInternal = (Microsoft::WRL::ComPtr<ITaskService> *)&appViewRight;
LABEL_28:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_itemInternal);
    return LastError;
  }
  ((void (__fastcall *)(IApplicationView *, Microsoft::WRL::ComPtr<ISwitchItemInternal> *))appViewRight.ptr_->SetFocus)(
    appViewRight.ptr_,
    &itemInternal);
  v17 = (*(__int64 (__fastcall **)(_QWORD, ISwitchItemInternal *, unsigned int *))(**(_QWORD **)&this->gap68 + 48LL))(
          *(_QWORD *)&this->gap68,
          itemInternal.ptr_,
          &cApps);
  LastError = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xE6u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v17);
LABEL_26:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemInternal);
    goto LABEL_27;
  }
  if ( cApps )
  {
    if ( CheckMenuItem(v7, 0x32E8u, 8u) == -1 )
    {
      LastError = -2147319765;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xEAu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        -2147319765);
      goto LABEL_26;
    }
    v15 = 1;
  }
  v18 = itemInternal.ptr_;
  memset(&appId, 0, sizeof(appId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  appId._cchStringData = -1LL;
  appId._cchStringDataCapacity = -1LL;
  if ( ((int (__fastcall *)(ISwitchItemInternal *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))v18->__vftable[3].Release)(
         v18,
         &appId) < 0 )
  {
    if ( !DeleteMenu(v7, 0x32E9u, 0) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0xFBu,
                    "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                    v20);
      goto LABEL_25;
    }
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, Microsoft::WRL::ComPtr<IAppLayout> *))(**(_QWORD **)&this->gap68
                                                                                             + 24LL))(
            *(_QWORD *)&this->gap68,
            appId._pszStringData,
            &appLayout);
    LastError = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xF2u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v19);
LABEL_25:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      goto LABEL_26;
    }
    if ( LODWORD(appLayout.ptr_) && CheckMenuItem(v7, 0x32E9u, 8u) == -1 )
    {
      LastError = -2147319765;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xF6u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        -2147319765);
      goto LABEL_25;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemInternal);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appViewRight);
LABEL_30:
  if ( AllUpViewController::CanItemMoveDesktops(this, switchItem) && !v15 )
  {
    v22 = ((__int64 (__fastcall *)(IVirtualDesktopPinnedApps *, unsigned int *))this->m_virtualDesktopPinnedApps.ptr_->IsAppIdPinned)(
            this->m_virtualDesktopPinnedApps.ptr_,
            &cApps);
    LastError = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x108u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v22);
      return LastError;
    }
    if ( cApps > 1 )
    {
      v25 = 0;
      v26 = 0;
      if ( cApps )
      {
        while ( 1 )
        {
          v27 = this->m_virtualDesktopPinnedApps.ptr_;
          appLayout.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayout);
          v28 = ((__int64 (__fastcall *)(IVirtualDesktopPinnedApps *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IAppLayout> *))v27->PinAppID)(
                  v27,
                  v26,
                  &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                  &appLayout);
          LastError = v28;
          if ( v28 < 0 )
            break;
          if ( !((unsigned __int8 (__fastcall *)(IAppLayout *, ISwitchItem *))appLayout.ptr_->ShouldLockAutoRotation)(
                  appLayout.ptr_,
                  switchItem) )
          {
            v29 = (LPCWSTR *)((__int64 (__fastcall *)(IAppLayout *))appLayout.ptr_->GetLayoutEnv)(appLayout.ptr_);
            if ( !InsertMenuW(SubMenu, v25++, 0x400u, v26 + 13034, *v29) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            0x117u,
                            "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                            v31);
              goto LABEL_48;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayout);
          if ( ++v26 >= cApps )
            return 0;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x110u,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          v28);
LABEL_48:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayout);
        return LastError;
      }
    }
    return 0;
  }
  if ( !DeleteMenu(v7, 2u, 0x400u) )
  {
    v24 = 286;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v24,
             "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
             v23);
  }
  return 0;
}
