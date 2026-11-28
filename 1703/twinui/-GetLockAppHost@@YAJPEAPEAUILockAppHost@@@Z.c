/*
 * XREFs of ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x1801C868C
 * Callers:
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1801CA21C (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
  ActivationFactory = RoGetActivationFactory(hstr, &GUID_716a93a2_c36c_486b_98b9_a4655239540c, &lockBroker);
  v4 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    lockPlatform.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockPlatform);
    v5 = lockBroker.ptr_->QueryInterface(
           lockBroker.ptr_,
           &GUID_91398107_1c08_44be_8b18_79322a23a71d,
           (void **)&lockPlatform);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = lockPlatform.ptr_->GetLockAppHost(lockPlatform.ptr_, lockAppHost);
      if ( v4 >= 0 )
        v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17u,
        "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
        v5);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockPlatform);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x15u,
      "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h",
      ActivationFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockBroker);
  return (unsigned int)v4;
}
