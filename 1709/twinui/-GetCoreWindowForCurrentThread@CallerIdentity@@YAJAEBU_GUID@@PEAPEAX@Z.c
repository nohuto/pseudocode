/*
 * XREFs of ?GetCoreWindowForCurrentThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1804911E4
 * Callers:
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804912F8 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCurrentThread(const _GUID *ppv, void **riid)
{
  HSTRING v3; // rbx
  signed int ActivationFactory; // ebx
  Windows::UI::Core::ICoreWindowStatic *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow> spWindow; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindowStatic> spCoreWindow; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF

  *riid = 0LL;
  spCoreWindow.ptr_ = 0LL;
  if ( WindowsCreateStringReference(RuntimeClass_Windows_UI_Core_CoreWindow, 0x1Au, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v3 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCoreWindow);
  ActivationFactory = RoGetActivationFactory(v3, &GUID_4d239005_3c2a_41b1_9022_536bb9cf93b1, &spCoreWindow);
  if ( ActivationFactory >= 0 )
  {
    spWindow.ptr_ = 0LL;
    ptr = spCoreWindow.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
    ptr->GetForCurrentThread(ptr, &spWindow.ptr_);
    ActivationFactory = spWindow.ptr_ == 0LL ? 0x80070490 : 0;
    if ( spWindow.ptr_ )
      ActivationFactory = spWindow.ptr_->QueryInterface(spWindow.ptr_, &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f, riid);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCoreWindow);
  return (unsigned int)ActivationFactory;
}
