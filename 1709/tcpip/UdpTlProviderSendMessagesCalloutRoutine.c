/*
 * XREFs of UdpTlProviderSendMessagesCalloutRoutine @ 0x1C007F840
 * Callers:
 *     <none>
 * Callees:
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 */

void __fastcall UdpTlProviderSendMessagesCalloutRoutine(PKSPIN_LOCK *Parameter)
{
  *((_DWORD *)Parameter + 4) = UdpSendMessages(*Parameter);
}
