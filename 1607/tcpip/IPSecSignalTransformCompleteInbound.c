/*
 * XREFs of IPSecSignalTransformCompleteInbound @ 0x1C02016A8
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01793D4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C02013EC (IPSecSignalPacketCompleteInbound.c)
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
    WfpReportErrorIPSec(v2, (int)"IPSecSignalTransformCompleteInbound");
  return v2;
}
