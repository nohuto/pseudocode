/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C013AE0C
 * Callers:
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C00017B8 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     InetInspectAncillaryData @ 0x1C00A0784 (InetInspectAncillaryData.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 448) + 104LL) == 0 ? 0xC0000022 : 0;
}
