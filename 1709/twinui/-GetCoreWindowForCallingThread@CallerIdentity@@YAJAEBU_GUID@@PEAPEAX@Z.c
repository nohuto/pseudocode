/*
 * XREFs of ?GetCoreWindowForCallingThread@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180490CB4
 * Callers:
 *     ?GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x180490D74 (-GetCoreWindowHandleForCallingThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180490B40 (-GetCoreApplicationForCallingProcess@CallerIdentity@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCoreWindowForCallingThread(const _GUID *ppv, void **riid)
{
  const _GUID *v3; // rcx
  int CoreApplicationForCallingProcess; // ebx
  Windows::ApplicationModel::Core::ICoreApplicationPrivate *ptr; // rbx
  const _GUID *dwCallerThreadId; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Core::ICoreWindow> spWindow; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplicationPrivate> spCoreAppPrivate; // [rsp+50h] [rbp+30h] BYREF

  dwCallerThreadId = ppv;
  *riid = 0LL;
  spCoreAppPrivate.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCoreAppPrivate);
  CoreApplicationForCallingProcess = CallerIdentity::GetCoreApplicationForCallingProcess(
                                       v3,
                                       (void **)&spCoreAppPrivate.ptr_);
  if ( CoreApplicationForCallingProcess >= 0 )
  {
    CoreApplicationForCallingProcess = CoGetCallerTID((LPDWORD)&dwCallerThreadId);
    if ( CoreApplicationForCallingProcess >= 0 )
    {
      if ( (((_DWORD)dwCallerThreadId + 1) & 0xFFFFFFFE) == 0 )
        CoreApplicationForCallingProcess = -2147023728;
      if ( CoreApplicationForCallingProcess >= 0 )
      {
        spWindow.ptr_ = 0LL;
        ptr = spCoreAppPrivate.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
        CoreApplicationForCallingProcess = ptr->GetWindowFromThreadId(
                                             ptr,
                                             (unsigned int)dwCallerThreadId,
                                             &spWindow.ptr_);
        if ( CoreApplicationForCallingProcess >= 0 )
          CoreApplicationForCallingProcess = spWindow.ptr_->QueryInterface(
                                               spWindow.ptr_,
                                               &GUID_45d64a29_a63e_4cb6_b498_5781d298cb4f,
                                               riid);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindow);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCoreAppPrivate);
  return (unsigned int)CoreApplicationForCallingProcess;
}
