/*
 * XREFs of ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x1801A7914
 * Callers:
 *     _lambda_008c0162c1ac90c2a15aadcb0dbd7034_::operator() @ 0x1801A1CEC (_lambda_008c0162c1ac90c2a15aadcb0dbd7034_--operator().c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::operator() @ 0x1801A25E4 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18000D2B0 (-GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UILockAppHostLauncherInterop@@@?$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UILockAppHostLauncherInterop@@@WRL@Microsoft@@@Details@12@@Z @ 0x18019B2A4 (--$As@UILockAppHostLauncherInterop@@@-$ComPtr@UILockAppHost@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLockScreenInterop::Initialize(CLockScreenInterop *this)
{
  HRESULT v2; // eax
  ILockAppHostLauncherInterop *ptr; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ILockAppHost> lockAppHost; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> lockLauncherInterop; // [rsp+48h] [rbp+10h] BYREF

  lockLauncherInterop.ptr_ = 0LL;
  lockAppHost.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockAppHost);
  if ( (int)GetLockAppHost(&lockAppHost.ptr_) >= 0 )
  {
    v2 = Microsoft::WRL::ComPtr<ILockAppHost>::As<ILockAppHostLauncherInterop>(
           &lockAppHost,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ILockAppHostLauncherInterop> >)&lockLauncherInterop);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x29u, "internal\\onecoreuapshell\\inc\\lockscreenappinterop.h", v2);
  }
  ptr = this->_lockLauncherInterop.ptr_;
  this->_lockLauncherInterop = lockLauncherInterop;
  lockLauncherInterop.ptr_ = ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockAppHost);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lockLauncherInterop);
  return 0LL;
}
