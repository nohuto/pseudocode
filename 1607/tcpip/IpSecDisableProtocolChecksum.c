/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C0175DB0
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C02013EC (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
