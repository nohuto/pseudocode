/*
 * XREFs of ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x180329010
 * Callers:
 *     ?ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z @ 0x180322680 (-ContextMenuInvoked@AllUpViewController@@UEAAXPEAUISwitchItem@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x1801A4670 (-CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSH.c)
 */

void __fastcall CMultitaskingViewControllerBase::CloseSwitchItem(
        CMultitaskingViewControllerBase *this,
        ISwitchItem *pSwitchItem)
{
  HRESULT v4; // eax
  IImmersiveAppCrusher *ptr; // rbx
  Microsoft::WRL::ComPtr<IApplicationView> *v6; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ISwitchItemInternal> spItem; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+50h] [rbp+18h] BYREF

  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
  v4 = pSwitchItem->QueryInterface(pSwitchItem, &GUID_de9754c3_efc7_4024_99ca_fbded7bee7cb, (void **)&spItem);
  if ( v4 >= 0 )
  {
    ptr = (IImmersiveAppCrusher *)this->_spHost.ptr_;
    v6 = spItem.ptr_->GetApplicationView(spItem.ptr_, &v9);
    ApplicationViewHelpers::CloseView(
      v6->ptr_,
      ptr,
      ACI_MULTITASKINGVIEW,
      ACS_MULTITASKINGVIEW,
      ACCO_NO_FOREGROUND_RIGHT_TRANSFER|ACCO_NO_CLOSE_ANIMATION);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(retaddr, 0x73u, "shell\\twinui\\multitaskingview\\lib\\baseviewcontroller.cpp", v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
}
