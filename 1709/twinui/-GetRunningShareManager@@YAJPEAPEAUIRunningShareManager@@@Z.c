/*
 * XREFs of ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x1803B9080
 * Callers:
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x1803B88BC (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetRunningShareManager(IRunningShareManager **ppRunningShareManager)
{
  HRESULT Instance; // ebx
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+40h] [rbp+8h] BYREF

  *ppRunningShareManager = 0LL;
  spServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  Instance = CoCreateInstance(
               &CLSID_ImmersiveShell,
               0LL,
               0x404u,
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               (LPVOID *)&spServiceProvider.ptr_);
  if ( Instance >= 0 )
    Instance = spServiceProvider.ptr_->QueryService(
                 spServiceProvider.ptr_,
                 (const _GUID *)&SID_RunningShareManager,
                 &GUID_9c3b7f41_b036_42d5_8634_e7da8b1bc329,
                 (void **)ppRunningShareManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider);
  return (unsigned int)Instance;
}
