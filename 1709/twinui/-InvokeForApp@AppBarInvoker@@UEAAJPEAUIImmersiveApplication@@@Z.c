/*
 * XREFs of ?InvokeForApp@AppBarInvoker@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180234BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ @ 0x180234738 (-DismissAllLightDismiss@AppBarInvoker@@AEAAXXZ.c)
 *     ?FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z @ 0x180234800 (-FireEvent@AppBarInvoker@@AEAAJW4EdgeGestureEventToTrigger@@W4EDGEGESTURE_INVOCATION_KIND@@@Z.c)
 */

__int64 __fastcall AppBarInvoker::InvokeForApp(AppBarInvoker *this, IImmersiveApplication *app)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  AppBarInvoker::DismissAllLightDismiss((AppBarInvoker *)((char *)this - 32));
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->gap28,
    app);
  v4 = AppBarInvoker::FireEvent((AppBarInvoker *)((char *)this - 32), Completed, EGIK_KEYBOARD);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x13Eu, "shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v4);
  return v5;
}
