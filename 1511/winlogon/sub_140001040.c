/*
 * XREFs of sub_140001040 @ 0x140001040
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 */

int sub_140001040()
{
  memset_0(&wil::details::g_threadFailureCallbacks, 0, 0xA0uLL);
  return atexit((void (__cdecl *)())wil::details::ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>::~ThreadStorage<wil::details::ThreadFailureCallbackHolder *,20>);
}
