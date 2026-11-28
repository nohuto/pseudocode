/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C014BF1C
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 *     InetInspectAncillaryData @ 0x1C0065E84 (InetInspectAncillaryData.c)
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C014FF14 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 104LL) == 0 ? 0xC0000022 : 0;
}
