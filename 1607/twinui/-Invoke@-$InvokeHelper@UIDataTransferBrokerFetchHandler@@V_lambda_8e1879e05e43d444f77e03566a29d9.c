/*
 * XREFs of ?Invoke@?$InvokeHelper@UIDataTransferBrokerFetchHandler@@V_lambda_8e1879e05e43d444f77e03566a29d9a3_@@$0A@@Details@WRL@Microsoft@@UEAAJXZ @ 0x1805BBBC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IDataTransferBrokerFetchHandler,_lambda_8e1879e05e43d444f77e03566a29d9a3_,0>::Invoke(
        __int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 16), 0x401u, 0LL, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Stop);
  return 0LL;
}
