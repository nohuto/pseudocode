/*
 * XREFs of ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x18004E4A4
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_threadFailureCallbacks__ @ 0x180115460 (wil--details--_dynamic_atexit_destructor_for__g_threadFailureCallbacks__.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>(
        wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *this)
{
  Microsoft::WRL::Details::DefaultModule<5> *v1; // rdi
  Microsoft::WRL::Details::DefaultModule<5> v2; // rsi
  Microsoft::WRL::Details::DefaultModule<5>_vtbl *v3; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (Microsoft::WRL::Details::DefaultModule<5> *)&wil::details::g_threadFailureCallbacks;
  do
  {
    v2.__vftable = v1->__vftable;
    while ( v2.__vftable )
    {
      v3 = v2.__vftable;
      v2.__vftable = (Microsoft::WRL::Details::DefaultModule<5>_vtbl *)v2.DecrementObjectCount;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v3);
    }
    v1->__vftable = 0LL;
    ++v1;
  }
  while ( v1 != &`Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<5>>::Create'::`2'::moduleSingleton );
}
