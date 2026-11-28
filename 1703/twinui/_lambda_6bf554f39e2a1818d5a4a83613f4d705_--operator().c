/*
 * XREFs of _lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator() @ 0x18019F9DC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705___::Run @ 0x1801A0D50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6bf554f39e2a1818d5a4a83613f4d705___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18000F2F0 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18000F390 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BA6F0 (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveAppCrusher@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019EF48 (--$CopyLocal@UIImmersiveAppCrusher@@@AgileGitPtr@@QEBAJV-$ComPtrRef@V-$ComPtr@UIImmersiveAppCrus.c)
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x18019EF7C (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details.c)
 */

__int64 __fastcall lambda_6bf554f39e2a1818d5a4a83613f4d705_::operator()(AgileGitPtr *this)
{
  IAgileReference *ptr; // rax
  IAgileReference *v3; // rbx
  int v4; // ebx
  CRPCTimeout timeout; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spAppCrusher; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs> spArgs; // [rsp+88h] [rbp+28h] BYREF

  ptr = this[1]._spAgileReference.ptr_;
  spArgs.ptr_ = 0LL;
  spAppCrusher.ptr_ = (IImmersiveAppCrusher *)ptr;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> *)&spArgs);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
              (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&spArgs,
              (bool *)&this[3]._spAgileReference.ptr_ + 1,
              (IAppLayoutItem **)&spAppCrusher) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(&timeout, 0x64u);
    spAppCrusher.ptr_ = 0LL;
    v3 = this[2]._spAgileReference.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppCrusher);
    v4 = ((__int64 (__fastcall *)(IAgileReference *, __int64))v3->__vftable[4].AddRef)(v3, 1LL);
    if ( v4 >= 0 )
    {
      if ( BYTE1(this[3]._spAgileReference.ptr_) )
        CoAllowSetForegroundWindow(spAppCrusher.ptr_, 0LL);
      v4 = ((__int64 (__fastcall *)(IImmersiveAppCrusher *, CAppCrusherCloseRequestedEventArgs *))spAppCrusher.ptr_->CloseAllApps)(
             spAppCrusher.ptr_,
             spArgs.ptr_);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppCrusher);
    CBaseRPCTimeout::Disarm(&timeout);
    if ( v4 < 0 && LOBYTE(this[3]._spAgileReference.ptr_) )
    {
      spAppCrusher.ptr_ = 0LL;
      if ( (int)AgileGitPtr::CopyLocal<IImmersiveAppCrusher>(
                  this,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveAppCrusher> >)&spAppCrusher) >= 0 )
        ((void (__fastcall *)(IImmersiveAppCrusher *, IAgileReference *, __int64))spAppCrusher.ptr_->CloseApp)(
          spAppCrusher.ptr_,
          this[2]._spAgileReference.ptr_,
          8LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppCrusher);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease((Microsoft::WRL::ComPtr<CVirtualDesktopApplicationViewEventListener> *)&spArgs);
}
