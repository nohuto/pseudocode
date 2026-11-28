/*
 * XREFs of UdpCleanupAf @ 0x1C013CD10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq @ 0x1C0122EE4 (McTemplateK0qq.c)
 */

void __fastcall UdpCleanupAf(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    McTemplateK0qq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_DETACH_AF,
      &MICROSOFT_TCPIP_PROVIDER,
      0,
      *(unsigned __int16 *)(a1 + 24));
}
