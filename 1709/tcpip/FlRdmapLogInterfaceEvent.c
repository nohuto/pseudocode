/*
 * XREFs of FlRdmapLogInterfaceEvent @ 0x1C01A87E0
 * Callers:
 *     FlRdmaPnpEvent @ 0x1C00A1CF0 (FlRdmaPnpEvent.c)
 *     FlRdmaBindAdapter @ 0x1C00A2090 (FlRdmaBindAdapter.c)
 *     FlRdmaUnbindAdapter @ 0x1C01A85A0 (FlRdmaUnbindAdapter.c)
 *     FlRdmapNSINotificationWorkerRoutine @ 0x1C01A8850 (FlRdmapNSINotificationWorkerRoutine.c)
 * Callees:
 *     McTemplateK0qqqq @ 0x1C0139584 (McTemplateK0qqqq.c)
 */

NTSTATUS __fastcall FlRdmapLogInterfaceEvent(__int64 a1, char a2, char a3)
{
  NTSTATUS result; // eax

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x400000) != 0 )
    return McTemplateK0qqqq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &NDKPI_INTERFACE_EVENT,
             &MICROSOFT_TCPIP_PROVIDER,
             *(_DWORD *)(a1 + 936),
             a2,
             (*(_DWORD *)(a1 + 148) & 0x86) == 0x80,
             a3);
  return result;
}
