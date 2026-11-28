/*
 * XREFs of WfpIsInjectedByHandle @ 0x1C01368A4
 * Callers:
 *     IppReceiveHeadersHelper @ 0x1C003D5D0 (IppReceiveHeadersHelper.c)
 *     NeedToQueueFwdPacket @ 0x1C0136530 (NeedToQueueFwdPacket.c)
 * Callees:
 *     <none>
 */

bool __fastcall WfpIsInjectedByHandle(void *a1, const NET_BUFFER_LIST *a2)
{
  return ((FwpsQueryPacketInjectionState0(a1, a2, 0LL) - 1) & 0xFFFFFFFD) == 0;
}
