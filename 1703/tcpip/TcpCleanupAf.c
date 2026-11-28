/*
 * XREFs of TcpCleanupAf @ 0x1C012C440
 * Callers:
 *     <none>
 * Callees:
 *     Template_qq @ 0x1C01225A0 (Template_qq.c)
 *     TcpCleanupIsnGenerator @ 0x1C012699C (TcpCleanupIsnGenerator.c)
 */

void __fastcall TcpCleanupAf(__int64 a1)
{
  _QWORD *v2; // rcx
  void *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD **)(a1 + 80);
  if ( v2 )
    TcpCleanupIsnGenerator(v2);
  v3 = *(void **)(a1 + 128);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
  {
    LODWORD(v4) = *(unsigned __int16 *)(a1 + 24);
    Template_qq(Microsoft_Windows_TCPIPHandle, &TCP_DETACH_AF, &MICROSOFT_TCPIP_PROVIDER, 0, v4);
  }
}
