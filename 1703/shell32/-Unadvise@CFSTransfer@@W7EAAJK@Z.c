/*
 * XREFs of ?Unadvise@CFSTransfer@@W7EAAJK@Z @ 0x18011B8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::Unadvise(__int64 a1, unsigned int a2)
{
  return CFSTransfer::Unadvise((CFSTransfer *)(a1 - 8), a2);
}
