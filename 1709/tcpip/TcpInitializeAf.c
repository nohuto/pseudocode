/*
 * XREFs of TcpInitializeAf @ 0x1C00B64F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeNsiObject @ 0x1C00B6690 (TcpInitializeNsiObject.c)
 *     TcpInitializeIsnGenerator @ 0x1C00B68DC (TcpInitializeIsnGenerator.c)
 *     McTemplateK0qq @ 0x1C0122EE4 (McTemplateK0qq.c)
 *     TcpCleanupIsnGenerator @ 0x1C01298C8 (TcpCleanupIsnGenerator.c)
 */

__int64 __fastcall TcpInitializeAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // edi

  LOBYTE(a3) = *(_BYTE *)(a2 + 72);
  v5 = *(unsigned __int16 *)(a2 + 24);
  LOBYTE(a4) = a3;
  *(_DWORD *)(a2 + 204) = 1;
  v6 = TcpInitializeIsnGenerator(v5, a2, a3, a4);
  *(_QWORD *)(a2 + 80) = v6;
  if ( v6 )
  {
    v7 = TcpInitializeNsiObject(a2);
    if ( v7 < 0 )
    {
      TcpCleanupIsnGenerator(*(PVOID *)(a2 + 80));
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
           && (Microsoft_Windows_TCPIPEnableBits & 0x4000) != 0 )
    {
      McTemplateK0qq(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_ATTACH_AF,
        &MICROSOFT_TCPIP_PROVIDER,
        0,
        *(unsigned __int16 *)(a2 + 24));
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v7;
}
