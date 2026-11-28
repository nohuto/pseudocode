/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b3a4d08071334b0193bb2f60860ca059_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@XAEBKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@XAEBKU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAAXAEBK@Z @ 0x1800072C0
 * Callers:
 *     ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180007278 (--$InternalCallback@K@-$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z.c)
 * Callees:
 *     ??$RunAsync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda_2f7390410564f3925259a1243c2ebf60_@@@Z @ 0x180007518 (--$RunAsync@V_lambda_2f7390410564f3925259a1243c2ebf60_@@@CreationThreadDispatcher@@QEAAJV_lambda.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIImmersiveApplicationNotification@@U?$InterfaceList@UIImmersiveAppCrusherNotification@@U?$InterfaceList@UIHostedApplicationNotification@@U?$InterfaceList@UIBackStackApplicationNotification@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1803EEC5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSit_ea_1803EEC5C.c)
 */

__int64 __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_b3a4d08071334b0193bb2f60860ca059_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned long const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  bool v4; // r11
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  bool v8; // [rsp+28h] [rbp-10h]

  v2 = a1;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *a2 != 0;
  v7 = v3;
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v3);
  v5 = *(_QWORD *)(v2 + 8);
  v8 = v4;
  return CreationThreadDispatcher::RunAsync<_lambda_2f7390410564f3925259a1243c2ebf60_>(*(_QWORD *)(v5 + 552), &v7);
}
