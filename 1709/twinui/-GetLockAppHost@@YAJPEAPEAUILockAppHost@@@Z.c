/*
 * XREFs of ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000D2B0
 * Callers:
 *     ?s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z @ 0x18000D194 (-s_ReportRunning@CredentialResetExperienceManager@@CAX_N@Z.c)
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1801A7914 (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 *     ?GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z @ 0x18025017C (-GetActivationManager@CPenWorkspaceExperienceManager@@CAJPEAPEAUIAboveLockActivationManager@@@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x180250E9C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180251E40 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 *     ?ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z @ 0x180253630 (-ReportPenWorkspaceAboveLock@CPenWorkspaceExperienceManager@@AEAAJH@Z.c)
 *     _anonymous_namespace_::AboveLockActivateByAppId @ 0x180397C80 (_anonymous_namespace_--AboveLockActivateByAppId.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetLockAppHost(ILockAppHost **lockAppHost)
{
  HSTRING__ *hstr; // rbx
  HRESULT ActivationFactory; // eax
  int v4; // ebx
  HRESULT v5; // eax
  Microsoft::WRL::ComPtr<ILockAppHostPlatform> lockPlatform; // [rsp+20h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<lockframework::ILockAppBrokerStatics> lockBroker; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9; // [rsp+30h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v10; // [rsp+38h] [rbp-28h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v9 = -2LL;
  *lockAppHost = 0LL;
  lockBroker.ptr_ = 0LL;
  v10.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v10,
    RuntimeClass_lockframework_LockAppBroker,
    0x1Cu,
    0x1Bu);
  hstr = v10.hstr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockBroker);
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_fcc7498e_d8cf_4993_a9ae_804193af19d7, &lockBroker);
  v4 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x19u,
      "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      ActivationFactory);
  }
  else
  {
    lockPlatform.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockPlatform);
    v5 = lockBroker.ptr_->QueryInterface(
           lockBroker.ptr_,
           &GUID_91398107_1c08_44be_8b18_79322a23a71d,
           (void **)&lockPlatform);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1Bu,
        "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        v5);
    }
    else
    {
      v4 = lockPlatform.ptr_->GetLockAppHost(lockPlatform.ptr_, lockAppHost);
      if ( v4 >= 0 )
        v4 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockPlatform);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockBroker);
  return (unsigned int)v4;
}
