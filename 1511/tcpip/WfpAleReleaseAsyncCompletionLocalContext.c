/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C013ACE0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0140B20 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 */

__int64 __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( a2 )
    result = IppDereferenceLocalAddress(a2);
  if ( a1 )
    result = WfpAleDecrementWaitRef(a1 + 104);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
