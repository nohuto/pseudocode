/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x1C01F02DC
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x1C01F0598 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x1C0168854 (IPSecPacketSetContextRcvPass1.c)
 *     IpSecDisableProtocolChecksum @ 0x1C0168F6C (IpSecDisableProtocolChecksum.c)
 *     IPSecCheckReplayPostAuth @ 0x1C01EE89C (IPSecCheckReplayPostAuth.c)
 *     IPSecIsSaUDPESP @ 0x1C01F6B64 (IPSecIsSaUDPESP.c)
 *     IPSecUpdateLifeTimeSa @ 0x1C01F766C (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteInbound(__int64 a1)
{
  __int64 SecurityContext; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned int v8; // edx
  unsigned int v9; // ecx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 8);
  v4 = IPSecCheckReplayPostAuth(SecurityContext);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecSignalPacketCompleteInbound");
    return v5;
  }
  IPSecUpdateLifeTimeSa(*(unsigned int *)(SecurityContext + 300), v3);
  v6 = *(unsigned int *)(SecurityContext + 296);
  if ( (*(_DWORD *)(v3 + 464) & 0x100) != 0 )
    _InterlockedExchangeAdd64(&qword_1C01BAA48, v6);
  else
    _InterlockedExchangeAdd64(&qword_1C01BAA40, v6);
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C01BAA50, *(unsigned int *)(SecurityContext + 296));
    v7 = *(unsigned int *)(SecurityContext + 296);
    if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C01BAAC8, v7);
    else
      _InterlockedExchangeAdd64(qword_1C01BAAD0, v7);
  }
  if ( (*(_DWORD *)(v3 + 464) & 0x100) != 0 )
  {
    IPSecPacketSetContextRcvPass1(a1);
    *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v3 + 208);
  }
  if ( (unsigned int)IPSecIsSaUDPESP(v3) )
    goto LABEL_16;
  v8 = *(_DWORD *)(v3 + 184);
  v9 = 0;
  if ( v8 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL * v9) == 3 )
    {
      if ( ++v9 >= v8 )
        goto LABEL_17;
    }
LABEL_16:
    IpSecDisableProtocolChecksum(a1);
  }
LABEL_17:
  *(_QWORD *)(SecurityContext + 16) = 0LL;
  *(_DWORD *)SecurityContext |= 0x400u;
  return v5;
}
