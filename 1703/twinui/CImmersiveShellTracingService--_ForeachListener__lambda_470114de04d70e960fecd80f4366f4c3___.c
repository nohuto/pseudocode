/*
 * XREFs of CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___ @ 0x18047CEF8
 * Callers:
 *     ?OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z @ 0x18047D140 (-OnWppCaptureState@CImmersiveShellTracingService@@UEAAJPEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180071388 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellTracingService::_ForeachListener__lambda_470114de04d70e960fecd80f4366f4c3___(
        CImmersiveShellTracingService::OnWppCaptureState::__l2::<lambda_470114de04d70e960fecd80f4366f4c3> fn,
        const _GUID *a2)
{
  unsigned int i; // esi
  IObjectArray *ptr; // rdi
  unsigned int cListeners; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spObjectArray; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveShellTracingHandler> spHandler; // [rsp+68h] [rbp+38h] BYREF

  spObjectArray.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spObjectArray);
  if ( (int)CGITRegistrationList::GetCallbackArray((CGITRegistrationList *)&fn.pGuid[8], &spObjectArray.ptr_) >= 0
    && spObjectArray.ptr_->GetCount(spObjectArray.ptr_, &cListeners) >= 0 )
  {
    for ( i = 0; i < cListeners; ++i )
    {
      spHandler.ptr_ = 0LL;
      ptr = spObjectArray.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
      if ( ptr->GetAt(ptr, i, &GUID_dded82e1_c4f9_43f0_93f0_76dd2375caea, (void **)&spHandler.ptr_) >= 0 )
        spHandler.ptr_->OnWppCaptureState(spHandler.ptr_, a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
    }
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spObjectArray);
}
