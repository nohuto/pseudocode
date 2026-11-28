/*
 * XREFs of ?ApplicationChanged@CDropFeedback@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x18048DED0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDropFeedback::ApplicationChanged(
        CDropFeedback *this,
        IImmersiveApplication *pChangedApplication,
        IMM_APP_CHANGED changes,
        HWND__ *hwndContext)
{
  __int64 v6; // rcx
  unsigned int v9; // edi
  __int64 v10; // rbx
  IDropFeedbackItem *ptr; // rbx
  int fEqual; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IDropFeedbackItem> spItem; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationNotification> spAppNotification; // [rsp+48h] [rbp-8h] BYREF
  unsigned int cItems; // [rsp+80h] [rbp+30h] BYREF

  v6 = *(_QWORD *)&this->_layoutEnv.rcMonitor.left;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 24LL))(v6, &cItems);
    v9 = 0;
    if ( cItems )
    {
      while ( 1 )
      {
        spItem.ptr_ = 0LL;
        spApp.ptr_ = 0LL;
        v10 = *(_QWORD *)&this->_layoutEnv.rcMonitor.left;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
        if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, Microsoft::WRL::ComPtr<IDropFeedbackItem> *))(*(_QWORD *)v10 + 32LL))(
               v10,
               v9,
               &GUID_9a7744b2_e9e4_419a_b60f_f7b66ccd6810,
               &spItem) >= 0 )
        {
          ptr = spItem.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
          if ( ptr->GetApplication(ptr, &spApp.ptr_) >= 0 )
          {
            spApp.ptr_->IsEqualByApp(spApp.ptr_, pChangedApplication, &fEqual);
            if ( fEqual )
              break;
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
        if ( ++v9 >= cItems )
          return 0LL;
      }
      spAppNotification.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppNotification);
      if ( spItem.ptr_->QueryInterface(
             spItem.ptr_,
             &GUID_e23730be_13f1_4f0b_88ab_76d5e3beb5b7,
             (void **)&spAppNotification) >= 0 )
        spAppNotification.ptr_->ApplicationChanged(spAppNotification.ptr_, pChangedApplication, changes, hwndContext);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppNotification);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spItem);
    }
  }
  return 0LL;
}
