/*
 * XREFs of IpSecGetSendUdpEspEncapsulationPorts @ 0x1C0215FD0
 * Callers:
 *     IppAddUdpEspHeader @ 0x1C0168880 (IppAddUdpEspHeader.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 */

__int16 __fastcall IpSecGetSendUdpEspEncapsulationPorts(__int64 a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // rcx
  __int16 result; // ax

  v5 = *(_QWORD *)(IpSecGetSecurityContext(a1) + 88);
  *a2 = __ROR2__(*(_WORD *)(v5 + 948), 8);
  result = __ROR2__(*(_WORD *)(v5 + 950), 8);
  *a3 = result;
  return result;
}
