/*
 * XREFs of ?_GetAppViewDataForCallingProcess@CApplicationViewBroker@@AEAAJPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003806C
 * Callers:
 *     ?GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z @ 0x180038170 (-GetApplicationViewState@CApplicationViewBroker@@UEAAJPEAW4APPLICATION_VIEW_STATE@@@Z.c)
 *     ?GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z @ 0x1801B5880 (-GetApplicationViewData@CApplicationViewBroker@@UEAAJPEAUHWND__@@PEAUAPPLICATION_VIEW_DATA@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z @ 0x1800381E8 (-GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z.c)
 *     ?InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z @ 0x18003875C (-InitAppViewData@ImmersiveApplicationLayout@@YAXPEAUAPPLICATION_VIEW_DATA@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationViewBroker::_GetAppViewDataForCallingProcess(
        CApplicationViewBroker *this,
        APPLICATION_VIEW_DATA *pViewData)
{
  int CallingProcessAppId; // ebx
  IImmersiveApplicationArrayService *ptr; // rbx
  __int128 v6; // xmm1
  APPLICATION_VIEW_MODE_FLAGS allowedViewModes; // eax
  Microsoft::WRL::ComPtr<IImmersiveApplication> spImmApp; // [rsp+20h] [rbp-39h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+28h] [rbp-31h] BYREF
  IMMAPP_APPLICATION_VIEW_DATA immAppViewData; // [rsp+40h] [rbp-19h] BYREF

  ImmersiveApplicationLayout::InitAppViewData(pViewData);
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  CallingProcessAppId = CallerIdentity::GetCallingProcessAppId(&spszAppId._pszStringData);
  if ( CallingProcessAppId >= 0 )
  {
    spImmApp.ptr_ = 0LL;
    ptr = this->_spImmAppArrayService.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
    CallingProcessAppId = ptr->GetApplication(ptr, spszAppId._pszStringData, &spImmApp.ptr_);
    if ( CallingProcessAppId >= 0 )
    {
      CallingProcessAppId = spImmApp.ptr_->GetViewData(spImmApp.ptr_, &immAppViewData);
      if ( CallingProcessAppId >= 0 )
      {
        v6 = *(_OWORD *)&immAppViewData.current.fIsFullScreenMode;
        allowedViewModes = immAppViewData.current.allowedViewModes;
        *(_OWORD *)&pViewData->viewState = *(_OWORD *)&immAppViewData.current.viewState;
        *(_OWORD *)&pViewData->fIsFullScreenMode = v6;
        pViewData->allowedViewModes = allowedViewModes;
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spImmApp);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)CallingProcessAppId;
}
