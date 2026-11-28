/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C018868C
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C0226B80 (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
