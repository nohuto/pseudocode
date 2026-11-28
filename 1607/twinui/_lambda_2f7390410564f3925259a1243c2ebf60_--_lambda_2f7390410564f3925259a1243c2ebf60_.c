/*
 * XREFs of _lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_ @ 0x180007980
 * Callers:
 *     ??$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x18000745C (--$RunSync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_.c)
 *     ??$RunAsync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x180007518 (--$RunAsync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 *     ?Run@?$CTaskWrapper@V_lambda_5db47330c2880b805208e36ad1bab9ed_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180007810 (-Run@-$CTaskWrapper@V_lambda_5db47330c2880b805208e36ad1bab9ed_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ??$CreateAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@YA?AV?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@AEBV_lambda_ba72be28aed79d01121e4b083e770572_@@@Z @ 0x180007840 (--$CreateAsyncCallbackWithLambda@V_lambda_ba72be28aed79d01121e4b083e770572_@@@@YA-AV-$ComPtr@UIA.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIHostedApplicationNotification@@U?$InterfaceList@UIBackStackApplicationNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803EEC5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1803EEC5C.c)
 */

__int64 __fastcall lambda_2f7390410564f3925259a1243c2ebf60_::_lambda_2f7390410564f3925259a1243c2ebf60_(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // r10
  _QWORD *v3; // r11
  __int64 v4; // rcx

  v2 = a1;
  v3 = a2;
  v4 = *a2;
  *(_QWORD *)v2 = *a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v4);
  *(_BYTE *)(v2 + 8) = *((_BYTE *)v3 + 8);
  return v2;
}
