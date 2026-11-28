/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C009B350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C01F7C50, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
