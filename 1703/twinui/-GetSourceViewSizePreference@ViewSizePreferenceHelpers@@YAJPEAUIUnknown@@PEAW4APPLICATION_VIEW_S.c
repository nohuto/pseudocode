/*
 * XREFs of ?GetSourceViewSizePreference@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAPEAUHWND__@@@Z @ 0x1801B910C
 * Callers:
 *     ?SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractActivation@@@Z @ 0x1801B9880 (-SetViewSizePreferencesAsProperties@ViewSizePreferenceHelpers@@YAJPEAUIUnknown@@PEAUIContractAct.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ViewSizePreferenceHelpers::GetSourceViewSizePreference(
        IUnknown *punkContext,
        APPLICATION_VIEW_SIZE_PREFERENCE *pavsp,
        HWND__ **phwndSource)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<ILaunchSourceViewSizePreference> spSourcePref; // [rsp+48h] [rbp+10h] BYREF

  *phwndSource = 0LL;
  *pavsp = AVSP_DEFAULT;
  spSourcePref.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSourcePref);
  Service = IUnknown_QueryService(
              punkContext,
              (const GUID *const)&SID_LaunchSourceViewSizePreference,
              &GUID_e5aa01f7_1fb8_4830_8720_4e6734cbd5f3,
              (void **)&spSourcePref.ptr_);
  if ( Service >= 0 )
  {
    if ( spSourcePref.ptr_->GetSourceViewSizePreference(spSourcePref.ptr_, pavsp) < 0 )
      *pavsp = AVSP_DEFAULT;
    Service = spSourcePref.ptr_->GetSourceViewToPosition(spSourcePref.ptr_, phwndSource);
    if ( Service >= 0 )
      Service = *phwndSource == 0LL ? 0x80070490 : 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSourcePref);
  return (unsigned int)Service;
}
