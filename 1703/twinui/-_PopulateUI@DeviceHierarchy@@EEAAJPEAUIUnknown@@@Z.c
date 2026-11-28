/*
 * XREFs of ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z @ 0x1804F46F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1803EC558 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180409AAC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804EEA34 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804EF87C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?WinIsProximityProviderAvailable@@YA_NXZ @ 0x1804F3F50 (-WinIsProximityProviderAvailable@@YA_NXZ.c)
 *     ?_InitTapToSend@DeviceHierarchy@@AEAAXXZ @ 0x1804F4324 (-_InitTapToSend@DeviceHierarchy@@AEAAXXZ.c)
 */

__int64 __fastcall DeviceHierarchy::_PopulateUI(DeviceHierarchy *this, IUnknown *punkFlow)
{
  IDevicesCharmUISession *ptr; // rbx
  Microsoft::WRL::ComPtr<IDevicesFlow> *p_spDevicesFlow; // rsi
  int v5; // ebx
  bool v6; // al
  Microsoft::WRL::ComPtr<IDevicesFlowProvider> spProvider; // [rsp+40h] [rbp-228h] BYREF
  wchar_t sz[256]; // [rsp+50h] [rbp-218h] BYREF

  ptr = this->_spDevicesUICharmSession.ptr_;
  p_spDevicesFlow = &this->_spDevicesFlow;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spDevicesFlow);
  v5 = ptr->GetDevicesFlow(ptr, &p_spDevicesFlow->ptr_);
  if ( v5 >= 0 )
  {
    spProvider.ptr_ = 0LL;
    v5 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(
           p_spDevicesFlow,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDevicesFlowProvider> >)&spProvider);
    if ( v5 >= 0 )
    {
      v5 = spProvider.ptr_->SetPickerEvent(spProvider.ptr_, this->_ahPickersDismissed._obj);
      if ( v5 >= 0 )
      {
        v5 = spProvider.ptr_->SetApplicationId(spProvider.ptr_, this->_spszSourceAppID._psz);
        if ( v5 >= 0 )
        {
          this->_fFocusSet = 0;
          FlowUIBase::_SetFocusOnFirstItem(this, this);
          v6 = WinIsProximityProviderAvailable() && !IsOS(0x1Du);
          this->_fTapAndSendCapable = v6;
          if ( v6 )
          {
            SetDescendentLayoutPos(this, L"eTapToSendView", 1, 1);
            DeviceHierarchy::_InitTapToSend(this);
          }
          if ( (int)GenerateStringWithSourceTitle(
                      this->_st,
                      this->_spszSourceAppID._psz,
                      this->_hwndSource,
                      Long,
                      0,
                      sz) >= 0 )
            DirectUI::Element::SetContentString(this->_peAppName, sz);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spProvider);
  }
  return (unsigned int)v5;
}
