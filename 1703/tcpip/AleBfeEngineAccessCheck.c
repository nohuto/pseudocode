/*
 * XREFs of AleBfeEngineAccessCheck @ 0x1C01421A8
 * Callers:
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     InetInspectAncillaryData @ 0x1C00975DC (InetInspectAncillaryData.c)
 *     WfpAleSecondaryAppMetaDataSoAccessCheck @ 0x1C01462D0 (WfpAleSecondaryAppMetaDataSoAccessCheck.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleBfeEngineAccessCheck(__int64 a1)
{
  return (unsigned __int8)KfdBfeEngineAccessCheck(*(_QWORD *)(a1 + 496) + 104LL) == 0 ? 0xC0000022 : 0;
}
