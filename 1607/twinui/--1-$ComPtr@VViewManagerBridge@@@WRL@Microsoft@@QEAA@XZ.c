/*
 * XREFs of ??1?$ComPtr@VViewManagerBridge@@@WRL@Microsoft@@QEAA@XZ @ 0x180277494
 * Callers:
 *     _ViewManagerBridge::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801F9563 (_ViewManagerBridge--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_ViewManagerBridge_ViewManagerBridge_ViewEventDispatcher_____ptr64_const__::_1_::dtor$0 @ 0x1801FC9F7 (_Microsoft--WRL--Details--MakeAndInitialize_ViewManagerBridge_ViewManagerBridge_ViewEventDispatc.c)
 *     __lambda_746ce81ff21a836f4d6b75f33bf24800_::_lambda_invoker_cdecl__::_1_::dtor$0 @ 0x1801FCA15 (__lambda_746ce81ff21a836f4d6b75f33bf24800_--_lambda_invoker_cdecl__--_1_--dtor$0.c)
 *     _ViewEventDispatcher::_ViewEventDispatcher_::_1_::dtor$12 @ 0x180542577 (_ViewEventDispatcher--_ViewEventDispatcher_--_1_--dtor$12.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIViewManagerBridge@@U?$InterfaceList@UIMessageProxyListener@@U?$InterfaceList@UIMessageListListener@@U?$InterfaceList@UIMessageMapListener@@U?$InterfaceList@UIShellViewManagerListener@Server@Navigation@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180192610 (-Release@-$RuntimeClass@U-$InterfaceList@UIViewManagerBridge@@U-$InterfaceList@UIMessageProxyLis.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ViewManagerBridge>::~ComPtr<ViewManagerBridge>(__int64 *a1, volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IViewManagerBridge,Microsoft::WRL::Details::InterfaceList<IMessageProxyListener,Microsoft::WRL::Details::InterfaceList<IMessageListListener,Microsoft::WRL::Details::InterfaceList<IMessageMapListener,Microsoft::WRL::Details::InterfaceList<Navigation::Server::IShellViewManagerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
