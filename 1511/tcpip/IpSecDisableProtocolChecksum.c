/*
 * XREFs of IpSecDisableProtocolChecksum @ 0x1C0168F6C
 * Callers:
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F02DC (IPSecSignalPacketCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 */

_DWORD *__fastcall IpSecDisableProtocolChecksum(__int64 a1)
{
  _DWORD *result; // rax

  result = (_DWORD *)IpSecGetSecurityContext(a1);
  *result |= 0x100000u;
  return result;
}
