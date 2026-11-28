/*
 * XREFs of ?_GetOwnerHWND@CCachedFileUpdateManager@@AEAAJPEAUIInspectable@@PEAPEAUHWND__@@@Z @ 0x1803AAB58
 * Callers:
 *     ?UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EPEAUIInspectable@@1PEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@5@@Z @ 0x1803AA660 (-UpdateFilesAsync@CCachedFileUpdateManager@@UEAAJW4CachedFileTarget@Provider@Storage@Windows@@EP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCachedFileUpdateManager::_GetOwnerHWND(
        CCachedFileUpdateManager *this,
        IInspectable *pWindowInformation,
        HWND__ **phwnd)
{
  IObjectProvider *ptr; // rbx
  Microsoft::WRL::ComPtr<IOleWindow> spOleWindow; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IObjectProvider> spObjectProvider; // [rsp+58h] [rbp+10h] BYREF

  spOleWindow.ptr_ = (IOleWindow *)this;
  *phwnd = 0LL;
  spObjectProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectProvider);
  if ( pWindowInformation->QueryInterface(
         pWindowInformation,
         &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
         (void **)&spObjectProvider) >= 0 )
  {
    spOleWindow.ptr_ = 0LL;
    ptr = spObjectProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOleWindow);
    if ( ptr->QueryObject(ptr, &GUID_NULL, &GUID_00000114_0000_0000_c000_000000000046, (void **)&spOleWindow.ptr_) >= 0 )
      spOleWindow.ptr_->GetWindow(spOleWindow.ptr_, phwnd);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spOleWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spObjectProvider);
  return 0LL;
}
