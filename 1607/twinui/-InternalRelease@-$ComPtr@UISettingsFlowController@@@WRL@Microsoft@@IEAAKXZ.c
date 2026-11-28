/*
 * XREFs of ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x180165D44
 * Callers:
 *     ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x180165B9C (-_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ.c)
 *     _lambda_4b52c297514503922703149595c959d6_::operator() @ 0x1804C7230 (_lambda_4b52c297514503922703149595c959d6_--operator().c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1804C7730 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003E4D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopFactory@@VNil@Details@WRL@Microsoft@@@D.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
               v3,
               (volatile int *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopFactory,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release);
    else
      return v4();
  }
  return result;
}
