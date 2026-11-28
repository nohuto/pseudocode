/*
 * XREFs of IPSecUpdateInboundSa @ 0x1C022AE70
 * Callers:
 *     IPSecUpdateSaPair @ 0x1C022AF10 (IPSecUpdateSaPair.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecUpdateInboundSaV4 @ 0x1C02381F4 (IPSecUpdateInboundSaV4.c)
 *     IPSecUpdateInboundSaV6 @ 0x1C02384AC (IPSecUpdateInboundSaV6.c)
 */

__int64 __fastcall IPSecUpdateInboundSa(__int64 a1, _QWORD *a2)
{
  bool v2; // zf
  __int64 updated; // rbx

  v2 = *(_DWORD *)(a1 + 120) == 4;
  *(_QWORD *)(a1 + 208) = *a2;
  if ( v2 )
  {
    updated = IPSecUpdateInboundSaV4();
    if ( !updated )
      return updated;
  }
  else
  {
    updated = IPSecUpdateInboundSaV6();
  }
  if ( updated )
    WfpReportErrorIPSec(updated, "IPSecUpdateInboundSa");
  return updated;
}
