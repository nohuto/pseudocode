/*
 * XREFs of ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18001CFC4
 * Callers:
 *     WilInitialize @ 0x18001CF40 (WilInitialize.c)
 * Callees:
 *     ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18001E14C (--_G-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAX.c)
 *     memset_0 @ 0x18007D670 (memset_0.c)
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x1800A2F2C (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 */

__int64 *__fastcall wil::WilInitialize_Result(int a1)
{
  __int64 *result; // rax
  void *v3; // rcx

  if ( !a1 )
  {
    if ( !wil::details_abi::g_pProcessLocalData )
    {
      qword_1801F3620 = 0LL;
      `wil::WilInitialize_Result'::`2'::s_processLocalData = (__int64)"WilError_01";
      result = &`wil::WilInitialize_Result'::`2'::s_processLocalData;
      wil::details_abi::g_pProcessLocalData = (__int64)&`wil::WilInitialize_Result'::`2'::s_processLocalData;
    }
    if ( !wil::details::g_pThreadFailureCallbacks )
    {
      result = (__int64 *)memset_0(&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks, 0, 0x50uLL);
      wil::details::g_pThreadFailureCallbacks = (__int64)&`wil::WilInitialize_Result'::`2'::s_threadFailureCallbacks;
    }
    return result;
  }
  if ( a1 != 1 )
    goto LABEL_12;
  result = (__int64 *)wil::details_abi::g_pProcessLocalData;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    v3 = *(void **)(wil::details_abi::g_pProcessLocalData + 8);
    if ( v3 )
      result = (__int64 *)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(v3);
    wil::details_abi::g_pProcessLocalData = 0LL;
LABEL_12:
    if ( a1 != 1 )
      return result;
  }
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    result = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::`scalar deleting destructor'();
    wil::details::g_pThreadFailureCallbacks = 0LL;
  }
  return result;
}
