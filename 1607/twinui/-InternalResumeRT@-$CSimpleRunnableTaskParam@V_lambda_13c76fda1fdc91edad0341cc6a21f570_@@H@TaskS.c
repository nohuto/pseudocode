/*
 * XREFs of ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_13c76fda1fdc91edad0341cc6a21f570_@@H@TaskScheduler@shell@@UEAAJXZ @ 0x18014FC60
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x18014F5E0 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18014FFF0 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x1801950A0 (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITemporarySplashScreen@@@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITemporarySplashScreen@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802B95A0 (--$As@UITemporarySplashScreen@@@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 */

__int64 __fastcall shell::TaskScheduler::CSimpleRunnableTaskParam<_lambda_13c76fda1fdc91edad0341cc6a21f570_,int>::InternalResumeRT(
        CDelayedActivationBase **a1)
{
  CDelayedActivationBase *v2; // rcx
  struct IImmersiveMonitor *v3; // rdx
  __int64 (__fastcall *v4)(CDelayedActivationBase *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *); // rax
  int v5; // eax
  struct ISplashScreen *v7; // [rsp+30h] [rbp+10h] BYREF
  __int64 v8; // [rsp+38h] [rbp+18h] BYREF

  v7 = 0LL;
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v7);
  CMarshaledInterface::_Unmarshal(a1 + 11, &GUID_0e0da070_2224_4934_8090_041f7ff223eb, (void **)&v7, 0);
  v2 = a1[10];
  v3 = a1[13];
  v4 = *(__int64 (__fastcall **)(CDelayedActivationBase *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *))(*(_QWORD *)v2 + 32LL);
  if ( v4 == CDelayedActivationBase::ActivateApp )
    v5 = CDelayedActivationBase::ActivateApp(v2, v3, v7);
  else
    v5 = v4(v2, v3, v7);
  if ( v7 && (v5 <= -1 || (unsigned int)(v5 - 2556504) <= 1) )
  {
    v8 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ISplashScreen>::As<ITemporarySplashScreen>(&v7, &v8) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v7);
  return 0LL;
}
