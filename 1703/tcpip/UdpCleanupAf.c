/*
 * XREFs of UdpCleanupAf @ 0x1C0135F10
 * Callers:
 *     <none>
 * Callees:
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 */

void __fastcall UdpCleanupAf(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h]

  v2 = *(void **)(a1 + 128);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
  {
    LODWORD(v3) = *(unsigned __int16 *)(a1 + 24);
    Template_qq(Microsoft_Windows_TCPIPHandle, &UDP_DETACH_AF, &MICROSOFT_TCPIP_PROVIDER, 0, v3);
  }
}
