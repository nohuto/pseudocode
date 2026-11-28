/*
 * XREFs of Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3__0__1_::Invoke @ 0x1804F3B10
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper_IDataTransferBrokerFetchHandler__lambda_8e1879e05e43d444f77e03566a29d9a3__0__1_::Invoke(
        __int64 a1)
{
  PostMessageW(*(HWND *)(a1 + 16), 0x401u, 0LL, 0LL);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_ProximitySendSupportCheck_Stop);
  return 0LL;
}
