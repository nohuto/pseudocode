/*
 * XREFs of IPSecSignalTransformCompleteInbound @ 0x1C01F0598
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C01F9D04 (IpSecAhCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F02DC (IPSecSignalPacketCompleteInbound.c)
 */

__int64 __fastcall IPSecSignalTransformCompleteInbound(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *SecurityContext; // rdx
  unsigned int v4; // eax
  int v5; // eax

  v2 = 0LL;
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  SecurityContext[73] = 1;
  v4 = SecurityContext[74];
  if ( v4 > SecurityContext[75] )
    SecurityContext[75] = v4;
  v5 = SecurityContext[6];
  if ( v5 )
  {
    SecurityContext[6] = v5 - 1;
  }
  else
  {
    v2 = IPSecSignalPacketCompleteInbound(a1);
    if ( !v2 )
      return v2;
  }
  if ( v2 )
    WfpReportErrorIPSec(v2, "IPSecSignalTransformCompleteInbound");
  return v2;
}
