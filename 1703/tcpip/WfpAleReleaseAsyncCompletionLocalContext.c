/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0141DD0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0148730 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 */

void __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    IppDereferenceLocalAddress(a2);
  if ( a1 )
    WfpAleDecrementWaitRef(a1 + 104);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
}
