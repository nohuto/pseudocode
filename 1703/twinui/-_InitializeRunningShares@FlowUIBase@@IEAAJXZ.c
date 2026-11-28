/*
 * XREFs of ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x180409644
 * Callers:
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804075A0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180409B30 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x1804060CC (--$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCRunni.c)
 *     ?_EnsureInitializedProxy@?$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ @ 0x180409488 (-_EnsureInitializedProxy@-$CElementWithProxy@VElement@DirectUI@@@@IEAAJXZ.c)
 */

__int64 __fastcall FlowUIBase::_InitializeRunningShares(FlowUIBase *this)
{
  signed int Instance; // ebx
  IServiceProvider *ptr; // rbx
  CSafeElementProxy **v4; // rax
  CSafeElementProxy *v5; // rcx
  CSafeElementProxy *v6; // rax
  CRunningShareSink *v7; // rdx
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+58h] [rbp+28h] BYREF
  CSafeElementProxy *arg1; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CRunningShareSink> result; // [rsp+68h] [rbp+38h] BYREF

  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spServiceProvider.ptr_);
  if ( Instance >= 0 )
  {
    ptr = spServiceProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spRunningShareMgr);
    Instance = ptr->QueryService(
                 ptr,
                 (const _GUID *)&SID_RunningShareManager,
                 &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
                 (void **)&this->_spRunningShareMgr.ptr_);
    if ( Instance >= 0 )
    {
      Instance = CElementWithProxy<DirectUI::Element>::_EnsureInitializedProxy(this);
      if ( Instance >= 0 )
      {
        arg1 = this->_pProxy;
        v4 = (CSafeElementProxy **)Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(&result, &arg1);
        v5 = 0LL;
        if ( &arg1 != v4 )
        {
          v5 = *v4;
          *v4 = 0LL;
        }
        v6 = (CSafeElementProxy *)this->_spRunningShareSink.ptr_;
        this->_spRunningShareSink.ptr_ = (CRunningShareSink *)v5;
        arg1 = v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&arg1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&result);
        v7 = this->_spRunningShareSink.ptr_;
        Instance = v7 == 0LL ? 0x8007000E : 0;
        if ( v7 )
          Instance = this->_spRunningShareMgr.ptr_->RegisterSink(
                       this->_spRunningShareMgr.ptr_,
                       v7,
                       SST_UI,
                       this->_uxSurface,
                       &this->_dwRunningShareSinkCookie);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  return (unsigned int)Instance;
}
