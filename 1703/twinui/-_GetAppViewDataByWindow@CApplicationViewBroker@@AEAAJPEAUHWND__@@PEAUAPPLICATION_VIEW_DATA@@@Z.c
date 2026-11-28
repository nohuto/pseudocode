/*
 * XREFs of ?_GetAppViewDataByWindow@CApplicationViewBroker@@AEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1801B58B0
 * Callers:
 *     ?GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1801B5880 (-GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBroker::_GetAppViewDataByWindow(
        CApplicationViewBroker *this,
        HWND__ *hwndView,
        APPLICATION_VIEW_DATA *pViewData)
{
  IImmersiveApplicationArrayService *ptr; // rbx
  int v7; // ebx
  __int128 v8; // xmm1
  APPLICATION_VIEW_MODE_FLAGS allowedViewModes; // eax
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+20h] [rbp-88h] BYREF
  IMMAPP_APPLICATION_VIEW_DATA immAppViewData; // [rsp+30h] [rbp-78h] BYREF

  ImmersiveApplicationLayout::InitAppViewData(pViewData, (wil::ReportingKind)hwndView, (unsigned __int64)pViewData);
  spImmApp.ptr_ = 0LL;
  ptr = this->_spImmAppArrayService.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
  v7 = ptr->GetApplicationByWindow(ptr, hwndView, &spImmApp.ptr_);
  if ( v7 >= 0 )
  {
    v7 = spImmApp.ptr_->GetViewData(spImmApp.ptr_, &immAppViewData);
    if ( v7 >= 0 )
    {
      v8 = *(_OWORD *)&immAppViewData.current.fIsFullScreenMode;
      allowedViewModes = immAppViewData.current.allowedViewModes;
      *(_OWORD *)&pViewData->viewState = *(_OWORD *)&immAppViewData.current.viewState;
      *(_OWORD *)&pViewData->fIsFullScreenMode = v8;
      pViewData->allowedViewModes = allowedViewModes;
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
  return (unsigned int)v7;
}
