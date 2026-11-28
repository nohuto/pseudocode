/*
 * XREFs of IpSecEspAuthInbound @ 0x1C0231514
 * Callers:
 *     IppReceiveEspNbl @ 0x1C0182D6C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     IPSecGetCurrentSecurityInfo @ 0x1C018A4A8 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecEspSignalPacketDropInbound @ 0x1C018CC14 (IPSecEspSignalPacketDropInbound.c)
 *     IPSecProcessAuth @ 0x1C0237D0C (IPSecProcessAuth.c)
 */

__int64 __fastcall IpSecEspAuthInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  int v9; // edx

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200) )
  {
    IPSecEspSignalPacketDropInbound();
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 8), *(_DWORD *)(SecurityContext + 24));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, v9, v8, a1);
    return v8;
  }
  else
  {
    if ( !*(_DWORD *)(SecurityContext + 292) )
      *(_DWORD *)(SecurityContext + 296) += a3;
    return 0LL;
  }
}
