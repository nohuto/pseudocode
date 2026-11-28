/*
 * XREFs of ?Initialize@CPlayToCharmSession@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1803FCFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlayToCharmSession::Initialize(
        CPlayToCharmSession *this,
        IAgileReference *hwndSource,
        const wchar_t *pszSourceAppId)
{
  int Instance; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  Microsoft::WRL::ComPtr<INowPlayingSessionManager> spNowPlayingSessionManager; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::PlayTo::IPlayToManager> spPlayToManager; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IPlayToManagerActivation> spPlayToManagerActivation; // [rsp+68h] [rbp+38h] BYREF

  this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_ = hwndSource;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_hwndSource,
    pszSourceAppId,
    0xFFFFFFFFFFFFFFFFuLL);
  spPlayToManagerActivation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToManagerActivation);
  if ( (int)QueryWindowService(
              this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_,
              &SID_DefaultPlayToSource,
              &GUID_9e154dcf_56bf_4c79_9fa2_5b63d30a2512,
              &spPlayToManagerActivation) >= 0 )
    spPlayToManagerActivation.ptr_->ActivatePlayToManager(spPlayToManagerActivation.ptr_);
  spPlayToManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToManager);
  Instance = QueryWindowService(
               this->_spAgilePlayToDeviceConnection._spAgileReference.ptr_,
               &SID_PlayToSource,
               &GUID_f56a206e_1b77_42ef_8f0d_b949f8d9b260,
               &spPlayToManager);
  if ( Instance >= 0 )
  {
    spNowPlayingSessionManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    Instance = spPlayToManager.ptr_->QueryInterface(
                 spPlayToManager.ptr_,
                 &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0,
                 (void **)&spNowPlayingSessionManager);
    if ( Instance >= 0 )
      Instance = AgileGitPtr::Initialize(
                   (AgileGitPtr *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDeviceElementSourceSink,Microsoft::WRL::Details::Nil>,1,0>,
                   v5,
                   &GUID_5d764ac5_e5a0_4b9f_bde2_dde49cee5ee0,
                   spNowPlayingSessionManager.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    if ( Instance >= 0 )
    {
      spNowPlayingSessionManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
      Instance = CoCreateInstance(
                   &GUID_bcbb9860_c012_4ad7_a938_6e337ae6aba5,
                   0LL,
                   4u,
                   &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                   (LPVOID *)&spNowPlayingSessionManager.ptr_);
      if ( Instance >= 0 )
        Instance = AgileGitPtr::Initialize(
                     (AgileGitPtr *)&this->gap38,
                     v6,
                     &GUID_a7052211_8b56_43c4_8f26_12852f7303a3,
                     spNowPlayingSessionManager.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spNowPlayingSessionManager);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToManager);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPlayToManagerActivation);
  return (unsigned int)Instance;
}
