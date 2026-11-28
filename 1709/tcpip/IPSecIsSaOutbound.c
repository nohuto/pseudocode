/*
 * XREFs of IPSecIsSaOutbound @ 0x1C022A288
 * Callers:
 *     IPSecInitializePacketBatchQueue @ 0x1C018A4E0 (IPSecInitializePacketBatchQueue.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IPSecIsSaOutbound(__int64 a1)
{
  return (*(_DWORD *)(a1 + 504) & 2) == 0;
}
