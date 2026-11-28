/*
 * XREFs of _lambda_f68f68826bdf95a119de4176e65d829a_::operator() @ 0x18004C734
 * Callers:
 *     ?InternalResumeRT@?$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@UEAAJXZ @ 0x18004E150 (-InternalResumeRT@-$CSimpleRunnableTaskParam@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskS.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z @ 0x18004E410 (-ActivateApp@CDelayedActivationBase@@UEAAJPEAUIImmersiveMonitor@@PEAUISplashScreen@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ @ 0x18006182C (-InternalRelease@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UITemporarySplashScreen@@@?$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITemporarySplashScreen@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801DE56C (--$As@UITemporarySplashScreen@@@-$ComPtr@UISplashScreen@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$Co.c)
 */

__int64 __fastcall lambda_f68f68826bdf95a119de4176e65d829a_::operator()(__int64 a1)
{
  __int64 (__fastcall *v2)(CDelayedActivationBase *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *); // r14
  int v3; // eax
  struct ISplashScreen *v5; // [rsp+40h] [rbp+20h] BYREF
  __int64 v6; // [rsp+50h] [rbp+30h] BYREF

  v5 = 0LL;
  Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v5);
  CMarshaledInterface::_Unmarshal(
    (CMarshaledInterface *)(a1 + 16),
    &GUID_0e0da070_2224_4934_8090_041f7ff223eb,
    (void **)&v5,
    0);
  v2 = *(__int64 (__fastcall **)(CDelayedActivationBase *__hidden, struct IImmersiveMonitor *, struct ISplashScreen *))(**(_QWORD **)(a1 + 8) + 32LL);
  if ( v2 == CDelayedActivationBase::ActivateApp )
    v3 = CDelayedActivationBase::ActivateApp(
           *(CDelayedActivationBase **)(a1 + 8),
           *(struct IImmersiveMonitor **)(a1 + 32),
           v5);
  else
    v3 = v2(*(CDelayedActivationBase **)(a1 + 8), *(struct IImmersiveMonitor **)(a1 + 32), v5);
  if ( v5 && (v3 <= -1 || (unsigned int)(v3 - 2556504) <= 1) )
  {
    v6 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<ISplashScreen>::As<ITemporarySplashScreen>(&v5, &v6) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  if ( *(_BYTE *)(a1 + 56) )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 48) + 96LL))(*(_QWORD *)(a1 + 48), *(_QWORD *)(a1 + 40));
  return Microsoft::WRL::ComPtr<ISplashScreen>::InternalRelease(&v5);
}
