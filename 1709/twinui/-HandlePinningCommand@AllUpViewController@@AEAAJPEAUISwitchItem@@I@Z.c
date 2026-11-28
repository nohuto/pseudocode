/*
 * XREFs of ?HandlePinningCommand@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x1802F5F84
 * Callers:
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x1802F5740 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController::HandlePinningCommand(
        AllUpViewController *this,
        ISwitchItem *switchItem,
        unsigned int commandId)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  int v8; // edi
  IApplicationView *ptr; // rbx
  HRESULT v10; // eax
  unsigned int v11; // edx
  IVirtualDesktopPinnedApps *v12; // rcx
  IVirtualDesktopPinnedApps_vtbl *v13; // rax
  HRESULT v14; // eax
  unsigned int v15; // edx
  IVirtualDesktopPinnedApps *v16; // rcx
  IVirtualDesktopPinnedApps_vtbl *v17; // rax
  Microsoft::WRL::ComPtr<ISwitchItemInternal> itemInternal; // [rsp+20h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int isPinned; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+78h] [rbp+38h] BYREF

  itemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
  v6 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&itemInternal);
  v7 = v6;
  if ( v6 >= 0 )
  {
    memset(&appId, 0, sizeof(appId));
    itemInternal.ptr_->GetApplicationView(itemInternal.ptr_, &view);
    isPinned = 0;
    v8 = commandId - 13032;
    if ( v8 )
    {
      if ( v8 != 1 )
      {
        v7 = -2147467259;
LABEL_24:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
        goto LABEL_25;
      }
      ptr = view.ptr_;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&appId);
      appId._cchStringData = -1LL;
      appId._cchStringDataCapacity = -1LL;
      v10 = ptr->GetAppUserModelId(ptr, &appId._pszStringData);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 506;
LABEL_10:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v11,
          "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
          v10);
        goto LABEL_24;
      }
      v10 = this->m_virtualDesktopPinnedApps.ptr_->IsAppIdPinned(
              this->m_virtualDesktopPinnedApps.ptr_,
              appId._pszStringData,
              &isPinned);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 507;
        goto LABEL_10;
      }
      v12 = this->m_virtualDesktopPinnedApps.ptr_;
      v13 = v12->__vftable;
      if ( isPinned )
      {
        v14 = v13->UnpinAppID(v12, appId._pszStringData);
        v7 = v14;
        if ( v14 >= 0 )
          goto LABEL_24;
        v15 = 510;
      }
      else
      {
        v14 = v13->PinAppID(v12, appId._pszStringData);
        v7 = v14;
        if ( v14 >= 0 )
          goto LABEL_24;
        v15 = 514;
      }
    }
    else
    {
      v10 = this->m_virtualDesktopPinnedApps.ptr_->IsViewPinned(
              this->m_virtualDesktopPinnedApps.ptr_,
              view.ptr_,
              &isPinned);
      v7 = v10;
      if ( v10 < 0 )
      {
        v11 = 494;
        goto LABEL_10;
      }
      v16 = this->m_virtualDesktopPinnedApps.ptr_;
      v17 = v16->__vftable;
      if ( isPinned )
      {
        v14 = v17->UnpinView(v16, view.ptr_);
        v7 = v14;
        if ( v14 >= 0 )
          goto LABEL_24;
        v15 = 497;
      }
      else
      {
        v14 = v17->PinView(v16, view.ptr_);
        v7 = v14;
        if ( v14 >= 0 )
          goto LABEL_24;
        v15 = 501;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v14);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1E6u,
    "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
    v6);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
  return v7;
}
