/*
 * XREFs of WfpIsInjectedByHandle @ 0x1C014702C
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C00485C0 (IppReceiveHeadersHelper.c)
 *     NeedToQueueFwdPacket @ 0x1C0146BA8 (NeedToQueueFwdPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsInjectedByHandle(void *a1, const NET_BUFFER_LIST *a2)
{
  return ((FwpsQueryPacketInjectionState0(a1, a2, 0LL) - 1) & 0xFFFFFFFD) == 0;
}
