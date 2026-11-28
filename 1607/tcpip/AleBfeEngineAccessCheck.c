/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C0143454
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     InetInspectAncillaryData @ 0x1C00817B8 (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C01473D0 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 448) + 104LL) == 0 ? 0xC0000022 : 0;
}
