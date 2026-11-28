/*
 * XREFs of _lambda_2fe304584609c71555f1b7839da94f63_::operator() @ 0x18056C9BC
 * Callers:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUIController@@AEAAJAEBV_lambda_2fe304584609c71555f1b7839da94f63_@@@Z @ 0x18056C5EC (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUICo.c)
 *     ?Run@?$CTaskWrapper@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D3D0 (-Run@-$CTaskWrapper@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18034F6A0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXam_ea_18034F6A0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@UIXamlLauncherState@@U?$InterfaceList@UIImmersiveLauncherCortana@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18034F73C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@UIXamlLaun.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180568100 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTaskWithDelay@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_79fb00cddbaa325e54cac3266736dce2_@@@Z @ 0x18056C56C (--$QueueTaskWithDelay@V_lambda_79fb00cddbaa325e54cac3266736dce2_@@@ComTaskPool@Internal@Windows@.c)
 *     ?_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18056E288 (-_ShowCameraStateWithLock@CPrivacyUIController@@AEAAJXZ.c)
 */

char __fastcall lambda_2fe304584609c71555f1b7839da94f63_::operator()(_BYTE *a1)
{
  char result; // al
  CPrivacyUIController *v3; // rcx
  volatile int *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  volatile int *v7; // r10
  volatile int *v8; // [rsp+30h] [rbp+8h] BYREF
  volatile int *v9; // [rsp+38h] [rbp+10h] BYREF

  result = a1[8];
  *(_BYTE *)(*(_QWORD *)a1 + 108LL) = result;
  v3 = *(CPrivacyUIController **)a1;
  if ( *((_BYTE *)v3 + 108) || *((_BYTE *)v3 + 96) )
  {
    result = CPrivacyUIController::_ShowCameraStateWithLock(v3);
    v7 = *(volatile int **)a1;
    if ( !*(_BYTE *)(*(_QWORD *)a1 + 108LL) )
    {
      v9 = *(volatile int **)a1;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
          (__int64)v7,
          v4);
      v8 = v7;
      if ( v7 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IXamlLauncherState,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherCortana,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef((__int64)v7);
      Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_79fb00cddbaa325e54cac3266736dce2_>(
        v5,
        (__int64)v4,
        v6,
        &v8);
      Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v8);
      return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    }
  }
  return result;
}
