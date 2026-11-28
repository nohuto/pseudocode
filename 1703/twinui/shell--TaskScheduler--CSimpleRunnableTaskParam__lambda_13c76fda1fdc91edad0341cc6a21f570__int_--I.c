/*
 * XREFs of shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT @ 0x1800961E0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x180095FC0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18002F900 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18008AF78 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB1F8 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITemporarySplashScreen@@@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITemporarySplashScreen@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801B5970 (--$As@UITemporarySplashScreen@@@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_13c76fda1fdc91edad0341cc6a21f570__int_::InternalResumeRT(
        CMarshaledInterface *a1)
{
  CDelayedActivationBase *ptr; // rcx
  IImmersiveMonitor *v3; // rdx
  __int64 (__fastcall *GetMarshalSizeMax)(CDelayedActivationBase *, IImmersiveMonitor *, ISplashScreen *); // rax
  int v5; // eax
  Microsoft::WRL::ComPtr<ISplashScreen> v7; // [rsp+30h] [rbp+10h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITemporarySplashScreen> > p; // [rsp+38h] [rbp+18h] BYREF

  v7.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v7);
  CMarshaledInterface::_Unmarshal(a1 + 11, &GUID_0e0da070_2224_4934_8090_041f7ff223eb, (void **)&v7.ptr_, 0);
  ptr = (CDelayedActivationBase *)a1[10]._spMarshal.ptr_;
  v3 = (IImmersiveMonitor *)a1[13]._spMarshal.ptr_;
  GetMarshalSizeMax = (__int64 (__fastcall *)(CDelayedActivationBase *, IImmersiveMonitor *, ISplashScreen *))ptr->GetMarshalSizeMax;
  if ( GetMarshalSizeMax == CDelayedActivationBase::ActivateApp )
    v5 = CDelayedActivationBase::ActivateApp(ptr, v3, v7.ptr_);
  else
    v5 = GetMarshalSizeMax(ptr, v3, v7.ptr_);
  if ( v7.ptr_ && (v5 <= -1 || (unsigned int)(v5 - 2556504) <= 1) )
  {
    p.ptr_ = 0LL;
    if ( Microsoft::WRL::ComPtr<ISplashScreen>::As<ITemporarySplashScreen>(
           &v7,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITemporarySplashScreen> >)&p) >= 0 )
      ((void (__fastcall *)(Microsoft::WRL::ComPtr<ITemporarySplashScreen> *))p.ptr_->ptr_[4].__vftable)(p.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&p);
  }
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v7);
  return 0LL;
}
