/*
 * XREFs of WPP_SF_dqq @ 0x1803F6278
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1803F5C80 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 *     ?_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18040C9A0 (-_CreateUI@CShareFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElemen.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_dqq(
        TRACEHANDLE Logger,
        USHORT id,
        const _GUID *TraceGuid,
        int _a1,
        const void *_a2,
        const void *_a3)
{
  int v6; // [rsp+88h] [rbp+20h] BYREF

  v6 = _a1;
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v6, 4LL, &_a2, 8LL, &_a3, 8LL, 0LL);
}
