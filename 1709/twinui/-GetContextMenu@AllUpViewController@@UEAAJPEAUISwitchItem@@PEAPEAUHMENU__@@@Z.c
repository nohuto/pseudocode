/*
 * XREFs of ?GetContextMenu@AllUpViewController@@UEAAJPEAUISwitchItem@@PEAPEAUHMENU__@@@Z @ 0x1802F58F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x1800A2E84 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z @ 0x1802F5620 (-CanItemMoveDesktops@AllUpViewController@@UEAA_NPEAUISwitchItem@@@Z.c)
 *     ?ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II@Z @ 0x1802F65E0 (-ModifySnapContextMenuItemString@AllUpViewController@@AEAAJPEAUIApplicationView@@PEAUHMENU__@@II.c)
 *     ?LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z @ 0x1804749A4 (-LoadMenuPopup@@YAPEAUHMENU__@@PEAUHINSTANCE__@@PEBG@Z.c)
 *     ?GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIApplicationView@@2@Z @ 0x1804AE44C (-GetApplicationViewsFromLayout@TabletModePositionerHelpers@@YAJPEAUIAppLayout@@PEAIPEAPEAUIAppli.c)
 */

__int64 __fastcall AllUpViewController::GetContextMenu(
        AllUpViewController *this,
        ISwitchItem *switchItem,
        HMENU__ **pMenu)
{
  HMENU v6; // rax
  HMENU v7; // rdi
  unsigned int v8; // edx
  unsigned int LastError; // ebx
  HMENU SubMenu; // r12
  char v12; // r15
  HRESULT v13; // eax
  HRESULT v14; // eax
  ISwitchItemInternal *v15; // rbx
  HRESULT v16; // eax
  const char *v17; // r9
  Microsoft::WRL::ComPtr<ITaskService> *p_itemInternal; // rcx
  HRESULT v19; // eax
  UINT v20; // r15d
  unsigned int v21; // edi
  IVirtualDesktopPinnedApps *v22; // rbx
  HRESULT v23; // eax
  LPCWSTR *v24; // rax
  const char *v26; // r9
  const char *v27; // r9
  HMENU__ *MenuPopup; // rax
  HMENU__ *v29; // rdi
  HRESULT v30; // eax
  ISwitchItem *ptr; // rbx
  HRESULT v32; // eax
  HRESULT ApplicationViewsFromLayout; // eax
  AllUpViewController *v34; // rcx
  unsigned int v35; // edx
  AllUpViewController *v36; // rcx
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
    MenuPopup = LoadMenuPopup((HINSTANCE__ *)&LInf, (const wchar_t *)0x32E2);
    v29 = MenuPopup;
    if ( !MenuPopup )
    {
      v8 = 295;
      goto LABEL_4;
    }
    *pMenu = MenuPopup;
    itemInternal.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
    v30 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&itemInternal);
    LastError = v30;
    if ( v30 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x12Cu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v30);
LABEL_62:
      p_itemInternal = (Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal;
      goto LABEL_28;
    }
    itemInternal.ptr_->GetApplicationView(itemInternal.ptr_, &itemView);
    ptr = this->m_itemSwitchedTo.ptr_;
    appLayout.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    v32 = ((__int64 (__fastcall *)(ISwitchItem *, Microsoft::WRL::ComPtr<IAppLayout> *))ptr->GetTitle)(ptr, &appLayout);
    LastError = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x130u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v32);
LABEL_61:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
      goto LABEL_62;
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
        v35 = 314;
LABEL_60:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v35,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          ApplicationViewsFromLayout);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewRight);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewLeft);
        goto LABEL_61;
      }
      ApplicationViewsFromLayout = AllUpViewController::ModifySnapContextMenuItemString(
                                     v34,
                                     appViewLeft.ptr_,
                                     v29,
                                     0x32E5u,
                                     0x32DEu);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v35 = 317;
        goto LABEL_60;
      }
      ApplicationViewsFromLayout = AllUpViewController::ModifySnapContextMenuItemString(
                                     v36,
                                     appViewRight.ptr_,
                                     v29,
                                     0x32E6u,
                                     0x32DFu);
      LastError = ApplicationViewsFromLayout;
      if ( ApplicationViewsFromLayout < 0 )
      {
        v35 = 318;
        goto LABEL_60;
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewRight);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appViewLeft);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&appLayout);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemView);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
    return 0LL;
  }
  v6 = LoadMenuPopup((HINSTANCE__ *)&LInf, (const wchar_t *)0x32E1);
  v7 = v6;
  if ( !v6 )
  {
    v8 = 221;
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
    v8 = 226;
    goto LABEL_4;
  }
  v12 = 0;
  if ( *(_QWORD *)&this->gap70 )
  {
    appViewRight.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appViewRight);
    v13 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&appViewRight);
    LastError = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xE8u,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v13);
LABEL_27:
      p_itemInternal = (Microsoft::WRL::ComPtr<ITaskService> *)&appViewRight;
LABEL_28:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_itemInternal);
      return LastError;
    }
    ((void (__fastcall *)(IApplicationView *, Microsoft::WRL::ComPtr<ISwitchItemInternal> *))appViewRight.ptr_->SetFocus)(
      appViewRight.ptr_,
      &itemInternal);
    v14 = (*(__int64 (__fastcall **)(_QWORD, ISwitchItemInternal *, unsigned int *))(**(_QWORD **)&this->gap70 + 48LL))(
            *(_QWORD *)&this->gap70,
            itemInternal.ptr_,
            &cApps);
    LastError = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xEEu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v14);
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
          0xF2u,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          -2147319765);
        goto LABEL_26;
      }
      v12 = 1;
    }
    v15 = itemInternal.ptr_;
    memset(&appId, 0, sizeof(appId));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    if ( ((int (__fastcall *)(ISwitchItemInternal *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))v15->__vftable[3].Release)(
           v15,
           &appId) < 0 )
    {
      if ( !DeleteMenu(v7, 0x32E9u, 0) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x103u,
                      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                      v17);
        goto LABEL_25;
      }
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, Microsoft::WRL::ComPtr<IAppLayout> *))(**(_QWORD **)&this->gap70
                                                                                               + 24LL))(
              *(_QWORD *)&this->gap70,
              appId._pszStringData,
              &appLayout);
      LastError = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xFAu,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          v16);
LABEL_25:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
        goto LABEL_26;
      }
      if ( LODWORD(appLayout.ptr_) && CheckMenuItem(v7, 0x32E9u, 8u) == -1 )
      {
        LastError = -2147319765;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0xFEu,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          -2147319765);
        goto LABEL_25;
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemInternal);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appViewRight);
  }
  if ( !AllUpViewController::CanItemMoveDesktops(this, switchItem) || v12 )
  {
    if ( !DeleteMenu(v7, 2u, 0x400u) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x121u,
               "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
               v27);
  }
  else
  {
    v19 = ((__int64 (__fastcall *)(IVirtualDesktopPinnedApps *, unsigned int *))this->m_virtualDesktopPinnedApps.ptr_->IsAppIdPinned)(
            this->m_virtualDesktopPinnedApps.ptr_,
            &cApps);
    LastError = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x10Bu,
        "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
        v19);
      return LastError;
    }
    if ( cApps > 1 )
    {
      v20 = 0;
      v21 = 0;
      if ( cApps )
      {
        while ( 1 )
        {
          v22 = this->m_virtualDesktopPinnedApps.ptr_;
          appLayout.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayout);
          v23 = ((__int64 (__fastcall *)(IVirtualDesktopPinnedApps *, _QWORD, GUID *, Microsoft::WRL::ComPtr<IAppLayout> *))v22->PinAppID)(
                  v22,
                  v21,
                  &GUID_8335a836_e567_41a4_8778_62f004524ceb,
                  &appLayout);
          LastError = v23;
          if ( v23 < 0 )
            break;
          if ( !((unsigned __int8 (__fastcall *)(IAppLayout *, ISwitchItem *))appLayout.ptr_->ShouldLockAutoRotation)(
                  appLayout.ptr_,
                  switchItem) )
          {
            v24 = (LPCWSTR *)((__int64 (__fastcall *)(IAppLayout *))appLayout.ptr_->GetLayoutEnv)(appLayout.ptr_);
            if ( !InsertMenuW(SubMenu, v20++, 0x400u, v21 + 13034, *v24) )
            {
              LastError = wil::details::in1diag3::Return_GetLastError(
                            retaddr,
                            0x11Au,
                            "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
                            v26);
              goto LABEL_43;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayout);
          if ( ++v21 >= cApps )
            return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x113u,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          v23);
LABEL_43:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&appLayout);
        return LastError;
      }
    }
  }
  return 0LL;
}
