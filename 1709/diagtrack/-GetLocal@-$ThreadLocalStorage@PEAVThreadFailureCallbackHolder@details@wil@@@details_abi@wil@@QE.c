/*
 * XREFs of ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180004850
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180004660 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ??0ThreadFailureCache@wil@@QEAA@XZ @ 0x1800E8650 (--0ThreadFailureCache@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        __int64 a1,
        char a2)
{
  __int64 v2; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // r8
  _DWORD *result; // rax
  signed __int64 *v7; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD *v9; // rcx
  signed __int64 v10; // rax

  v2 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v5 = CurrentThreadId % 0xAuLL;
  result = *(_DWORD **)(v2 + 8 * v5);
  v7 = (signed __int64 *)(v2 + 8 * v5);
  if ( result )
  {
    while ( result[2] != CurrentThreadId )
    {
      result = (_DWORD *)*((_QWORD *)result + 2);
      if ( !result )
        goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    if ( a2 && (ProcessHeap = GetProcessHeap(), (v9 = HeapAlloc(ProcessHeap, 0, 0x18uLL)) != 0LL) )
    {
      v9[2] = CurrentThreadId;
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      _m_prefetchw(v7);
      do
      {
        v10 = *v7;
        *((_QWORD *)v9 + 2) = *v7;
      }
      while ( v10 != _InterlockedCompareExchange64(v7, (signed __int64)v9, v10) );
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
