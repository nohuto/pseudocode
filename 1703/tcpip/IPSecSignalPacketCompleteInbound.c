/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x1C0215060
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x1C0215380 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x1C017B3F8 (IPSecPacketSetContextRcvPass1.c)
 *     IpSecDisableProtocolChecksum @ 0x1C017BB5C (IpSecDisableProtocolChecksum.c)
 *     IPSecCheckReplayPostAuth @ 0x1C021352C (IPSecCheckReplayPostAuth.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteInbound(__int64 a1)
{
  __int64 SecurityContext; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 8);
  v4 = IPSecCheckReplayPostAuth(SecurityContext);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecSignalPacketCompleteInbound");
    return v5;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 376), *(unsigned int *)(SecurityContext + 300));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 384));
  _InterlockedExchange64((volatile __int64 *)(v3 + 368), WfpGetTickCount());
  v6 = *(unsigned int *)(SecurityContext + 296);
  if ( (*(_DWORD *)(v3 + 464) & 0x100) != 0 )
    _InterlockedExchangeAdd64(&qword_1C01E0DC8, v6);
  else
    _InterlockedExchangeAdd64(&qword_1C01E0DC0, v6);
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C01E0DD0, *(unsigned int *)(SecurityContext + 296));
    v7 = *(unsigned int *)(SecurityContext + 296);
    if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C01E0E48, v7);
    else
      _InterlockedExchangeAdd64(qword_1C01E0E50, v7);
  }
  if ( (*(_DWORD *)(v3 + 464) & 0x100) != 0 )
  {
    IPSecPacketSetContextRcvPass1(a1);
    *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v3 + 208);
  }
  if ( *(_DWORD *)(v3 + 120) == 4 )
  {
    if ( *(_WORD *)(v3 + 950) || (v8 = 0, *(_WORD *)(v3 + 948)) )
      v8 = 1;
    if ( v8 )
      goto LABEL_20;
  }
  v9 = *(_DWORD *)(v3 + 184);
  v10 = 0;
  if ( v9 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL * v10) == 3 )
    {
      if ( ++v10 >= v9 )
        goto LABEL_21;
    }
LABEL_20:
    IpSecDisableProtocolChecksum(a1);
  }
LABEL_21:
  *(_DWORD *)SecurityContext |= 0x400u;
  *(_QWORD *)(SecurityContext + 16) = 0LL;
  return v5;
}
