/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C0031050
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PVOID Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*(volatile signed __int32 **)Parameter, *((_QWORD *)Parameter + 1));
}
