/*
 * XREFs of _lambda_adc5d608e06d2a5292faecf71f8452e5_::_lambda_adc5d608e06d2a5292faecf71f8452e5_ @ 0x1803496DC
 * Callers:
 *     ??$Make@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@AEAV_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Z @ 0x1803490C4 (--$Make@U-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows.c)
 *     ??0?$InvokeHelper@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@$01@Details@WRL@Microsoft@@QEAA@V_lambda_13396d068ed3c44a08e10ba6266d5490_@@@Z @ 0x180349710 (--0-$InvokeHelper@U-$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@V_la.c)
 *     ?_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z @ 0x18034AF28 (-_RequestWindowForOperation@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIClassicWindowExternal@@U?$InterfaceList@UIClassicWindowContainer@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180297788 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIClassicWindowExternal@@U-$InterfaceList@UIClas.c)
 */

__int64 __fastcall lambda_adc5d608e06d2a5292faecf71f8452e5_::_lambda_adc5d608e06d2a5292faecf71f8452e5_(
        __int64 a1,
        volatile int *a2)
{
  __int64 v2; // r10
  volatile int *v3; // r11
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a1;
  v3 = a2;
  v4 = *(_QWORD *)a2;
  *(_QWORD *)v2 = *(_QWORD *)a2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IClassicWindowExternal,Microsoft::WRL::Details::InterfaceList<IClassicWindowContainer,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
      v4,
      a2);
  result = v2;
  *(_OWORD *)(v2 + 8) = *(_OWORD *)(v3 + 2);
  return result;
}
