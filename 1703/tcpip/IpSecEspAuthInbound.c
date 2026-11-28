/*
 * XREFs of IpSecEspAuthInbound @ 0x1C021E3B0
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0176CFC (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C017E6E0 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C017F1AC (IPSecEspSignalPacketDropInbound.c)
 *     IPSecProcessAuth @ 0x1C0224138 (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  unsigned int v7; // eax
  unsigned int v8; // ebx
  __int64 CurrentSecurityInfo; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200) )
  {
    IPSecEspSignalPacketDropInbound();
    v8 = WfpErrorToNtStatus(v7);
    CurrentSecurityInfo = IPSecGetCurrentSecurityInfo(
                            *(_QWORD *)(SecurityContext + 8),
                            *(_DWORD *)(SecurityContext + 24));
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(CurrentSecurityInfo + 4), v8, a1);
    return v8;
  }
  else
  {
    if ( !*(_DWORD *)(SecurityContext + 292) )
      *(_DWORD *)(SecurityContext + 296) += a3;
    return 0LL;
  }
}
