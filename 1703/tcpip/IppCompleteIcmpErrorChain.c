/*
 * XREFs of IppCompleteIcmpErrorChain @ 0x1C0079570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IppCompleteIcmpErrorChain(__int64 a1, int a2)
{
  _InterlockedExchangeAdd(&dword_1C01E59D0, -a2);
  return NetioCompleteNetBufferAndNetBufferListChain();
}
