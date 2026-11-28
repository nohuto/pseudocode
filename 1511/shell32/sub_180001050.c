/*
 * XREFs of sub_180001050 @ 0x180001050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void *sub_180001050()
{
  void *result; // rax

  result = &wil::details::g_threadFailureCallbacks;
  wil::details::g_pThreadFailureCallbacks = (__int64)&wil::details::g_threadFailureCallbacks;
  return result;
}
