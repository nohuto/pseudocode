/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01430C0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C0149720 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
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
