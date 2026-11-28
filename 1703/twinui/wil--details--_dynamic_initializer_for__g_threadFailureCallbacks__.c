/*
 * XREFs of wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__ @ 0x1800011B0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 */

int wil::details::_dynamic_initializer_for__g_threadFailureCallbacks__()
{
  memset_0(&wil::details::g_threadFailureCallbacks, 0, sizeof(wil::details::g_threadFailureCallbacks));
  return atexit((void (__fastcall *)())wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__);
}
