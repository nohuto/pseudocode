/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C014BB90
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0153B30 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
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
