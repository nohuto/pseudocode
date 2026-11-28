/*
 * XREFs of ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@CPrivacyUIController@@AEAAJAEBV_lambda_5a66f8eda05b39a956bcb5600327cf0f_@@@Z @ 0x18056C698
 * Callers:
 *     ?OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18056D060 (-OnDesktopVisibilityChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveMonitor@@H@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180181E98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x18031CB10 (-TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034F6A0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXam_ea_18034F6A0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18034F73C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXamlLaun.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180568100 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_3cb148e6719333d37a4a51e10d74e672_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_3cb148e6719333d37a4a51e10d74e672_@@@Z @ 0x18056C2E4 (--$QueueTask@V_lambda_3cb148e6719333d37a4a51e10d74e672_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator() @ 0x18056CA3C (_lambda_5a66f8eda05b39a956bcb5600327cf0f_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater<_lambda_5a66f8eda05b39a956bcb5600327cf0f_>(
        __int64 a1,
        __int128 *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  volatile int *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+8h] BYREF
  volatile int *v12; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::TryLockExclusive((RTL_SRWLOCK *)(a1 + 88), (unsigned __int64 *)&v11);
  v6 = 0;
  if ( v11 )
  {
    lambda_5a66f8eda05b39a956bcb5600327cf0f_::operator()(a2);
  }
  else
  {
    v12 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        a1,
        v4);
    v9 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
    v7 = *(_DWORD *)(a1 + 184);
    v10 = *a2;
    v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_3cb148e6719333d37a4a51e10d74e672_>(
           v5,
           (__int64)v4,
           v7,
           (char *)&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  return v6;
}
