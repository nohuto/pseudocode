/*
 * XREFs of ?HandleSnappingCommands@AllUpViewController@@AEAAJPEAUISwitchItem@@I@Z @ 0x1803230FC
 * Callers:
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180322680 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIMultitaskingViewForegroundStaging@@@?$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewForegroundStaging@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D3350 (--$As@UIMultitaskingViewForegroundStaging@@@-$ComPtr@UIMultitaskingViewManagerInternal@@@WRL@Mic.c)
 *     ?_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ @ 0x1800D4B10 (-_DismissView@CMultitaskingViewControllerBase@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController::HandleSnappingCommands(
        AllUpViewController *this,
        ISwitchItem *switchItem,
        unsigned int commandId)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  HRESULT v9; // eax
  __int64 v10; // r8
  int v11; // edi
  Microsoft::WRL::ComPtr<ISwitchItemInternal> itemInternal; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewForegroundStaging> staging; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> itemAppView; // [rsp+40h] [rbp-20h] BYREF
  tagRECT unused; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  staging.ptr_ = 0LL;
  v6 = Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal>::As<IMultitaskingViewForegroundStaging>(
         &this->m_MTVManagerInternal,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewForegroundStaging> >)&staging);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 452;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v6);
    goto LABEL_14;
  }
  v6 = staging.ptr_->MoveForegroundForPendingHostDismiss(staging.ptr_);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 453;
    goto LABEL_5;
  }
  CMultitaskingViewControllerBase::_DismissView(this);
  itemInternal.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
  v9 = switchItem->QueryInterface(switchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&itemInternal);
  v7 = v9;
  if ( v9 >= 0 )
  {
    itemInternal.ptr_->GetApplicationView(itemInternal.ptr_, &itemAppView);
    v10 = 2LL;
    v11 = commandId - 13029;
    if ( v11 )
    {
      if ( v11 == 1 )
        v10 = 1LL;
    }
    else
    {
      v10 = 0LL;
    }
    v7 = this->m_snapService.ptr_->SnapToLocation(
           this->m_snapService.ptr_,
           itemAppView.ptr_,
           (SNAP_LOCATION)v10,
           SLF_DEFAULT,
           &unused);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&itemAppView);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1C9u,
      "shell\\twinui\\multitaskingview\\lib\\allupviewcontroller.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&itemInternal);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&staging);
  return v7;
}
