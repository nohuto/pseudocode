/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C0197400
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00AD590 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00ADC40 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01971C0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C0197460 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     Template_qqqq @ 0x1C0132BCC (Template_qqqq.c)
 */

NTSTATUS __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  NTSTATUS result; // eax

  if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x400000) != 0 )
    return Template_qqqq(
             a1,
             &NDKPI_INTERFACE_EVENT,
             &MICROSOFT_TCPIP_PROVIDER,
             *(_DWORD *)(a1 + 936),
             a2,
             (*(_DWORD *)(a1 + 148) & 0x86) == 0x80,
             a3);
  return result;
}
