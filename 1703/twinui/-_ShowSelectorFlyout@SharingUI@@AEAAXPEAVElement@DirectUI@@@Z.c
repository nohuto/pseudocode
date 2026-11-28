/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180411EE8
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___ @ 0x18040D570 (Microsoft--WRL--Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c86.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x18040DAD4 (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_18040DAD4.c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180410444 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1804A9268 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x1804C4588 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1804ECD34 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, DirectUI::Element *peSelectorButton)
{
  int ElementRootHWND; // edi
  CSafeElementProxy *pProxy; // rax
  DUI_COORDINATES_SYSTEM v6; // edx
  ISharableItemSelectorFlyoutCallback *ptr; // rbx
  int v8; // eax
  int v9; // edi
  int v10; // eax
  int v11; // r15d
  ISharableItemSelectorFlyout *v12; // rcx
  tagPOINT ptFlyoutPosition; // [rsp+30h] [rbp-29h] BYREF
  SharingUI::_ShowSelectorFlyout::__l5::<lambda_178fd8942c42dbc7b41f9575c8647dd0> callback; // [rsp+38h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<CSafeElementProxy> spProxy; // [rsp+40h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ISharableItemSelectorFlyoutCallback> spCallback; // [rsp+48h] [rbp-11h] BYREF
  ISharableItemSelectorFlyoutCallback *arg4; // [rsp+50h] [rbp-9h] BYREF
  IShellTaskScheduler *arg3; // [rsp+58h] [rbp-1h] BYREF
  IDataTransferBroker *arg2; // [rsp+60h] [rbp+7h] BYREF
  HWND__ *hwndRoot; // [rsp+68h] [rbp+Fh] BYREF
  tagRECT rcButtonPosition; // [rsp+70h] [rbp+17h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &hwndRoot);
  if ( ElementRootHWND < 0 )
    goto LABEL_17;
  pProxy = this->_pProxy;
  spProxy.ptr_ = pProxy;
  if ( pProxy )
  {
    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
    pProxy = spProxy.ptr_;
  }
  callback.spProxy.ptr_ = pProxy;
  if ( pProxy )
    _InterlockedIncrement((volatile signed __int32 *)&pProxy->_cRef);
  Microsoft::WRL::Callback_ISharableItemSelectorFlyoutCallback__lambda_178fd8942c42dbc7b41f9575c8647dd0___(
    &spCallback,
    &callback);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&callback);
  ptr = spCallback.ptr_;
  if ( spCallback.ptr_ )
  {
    arg3 = this->_spScheduler.ptr_;
    arg2 = this->_spSharingPlatform.ptr_;
    arg4 = spCallback.ptr_;
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISharableItemSelectorFlyout> >)&this->_spSelectorFlyout,
                        &hwndRoot,
                        &arg2,
                        &arg3,
                        &arg4);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  if ( ElementRootHWND >= 0 )
  {
    DUI_GetRootRelativeBounds(peSelectorButton, v6, &rcButtonPosition);
    ScaleRelativePixelsForDevice(1LL);
    v9 = v8;
    ScaleRelativePixelsForDevice(1LL);
    v11 = v10;
    if ( DirectUI::Element::IsRTL(peSelectorButton) )
      ptFlyoutPosition.x = v9 + rcButtonPosition.right;
    else
      ptFlyoutPosition.x = rcButtonPosition.left - v9;
    v12 = this->_spSelectorFlyout.ptr_;
    ptFlyoutPosition.y = rcButtonPosition.bottom - v11;
    ElementRootHWND = v12->Show(v12, &ptFlyoutPosition);
  }
  if ( ptr )
    ptr->Release(ptr);
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((Microsoft::WRL::ComPtr<PermissionsController> *)&spProxy);
  if ( ElementRootHWND < 0 )
LABEL_17:
    SharingUI::_ConvertHResultIntoUserMessage(this, 0, (const _GUID *)(unsigned int)ElementRootHWND, 0LL, 1);
}
