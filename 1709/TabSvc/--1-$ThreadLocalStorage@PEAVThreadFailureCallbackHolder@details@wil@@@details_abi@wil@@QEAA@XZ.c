/*
 * XREFs of ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x18000E950
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x180010500 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

struct wil_details_FeatureTestState **wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>()
{
  struct wil_details_FeatureTestState **v0; // rdi
  struct wil_details_FeatureTestState *v1; // rsi
  struct wil_details_FeatureTestState *v2; // rbx
  HANDLE ProcessHeap; // rax
  struct wil_details_FeatureTestState **result; // rax

  v0 = (struct wil_details_FeatureTestState **)&wil::details::g_threadFailureCallbacks;
  do
  {
    v1 = *v0;
    while ( v1 )
    {
      v2 = v1;
      v1 = (struct wil_details_FeatureTestState *)*((_QWORD *)v1 + 2);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v2);
    }
    *v0 = 0LL;
    result = &g_wil_details_testStates;
    ++v0;
  }
  while ( v0 != &g_wil_details_testStates );
  return result;
}
