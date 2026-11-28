/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180068240
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x18004E200 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x18007C0D0 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x180092908 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?SetLastError@wil@@YAXAEBUFailureInfo@1@@Z @ 0x1801632B0 (-SetLastError@wil@@YAXAEBUFailureInfo@1@@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180068118 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(bool allocate)
{
  wil::details_abi::ProcessLocalStorage<wil::details_abi::ProcessLocalData> *v1; // rbx
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *m_data; // rax
  wil::details_abi::ProcessLocalData *p_m_data; // rsi
  DWORD CurrentThreadId; // edi
  unsigned __int64 v6; // r8
  signed __int64 v7; // rbx
  __int64 v8; // r14
  const char *m_staticNameWithVersion; // rcx
  HANDLE ProcessHeap; // rax
  void *v12; // rax
  signed __int64 v13; // rax
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *data; // [rsp+48h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  if ( !wil::details_abi::g_pProcessLocalData )
    return 0LL;
  if ( !wil::details_abi::g_pProcessLocalData->m_data )
  {
    m_staticNameWithVersion = wil::details_abi::g_pProcessLocalData->m_staticNameWithVersion;
    data = 0LL;
    if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
                m_staticNameWithVersion,
                &data) >= 0
      && !v1->m_data )
    {
      v1->m_data = data;
    }
  }
  m_data = v1->m_data;
  if ( !m_data )
    return 0LL;
  p_m_data = &m_data->m_data;
  if ( m_data == (wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *)-32LL )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xAuLL;
  v7 = (signed __int64)p_m_data->threads.m_hashArray[v6];
  v8 = (__int64)p_m_data + 8 * v6;
  if ( v7 )
  {
    while ( *(_DWORD *)(v7 + 40) != CurrentThreadId )
    {
      v7 = *(_QWORD *)(v7 + 48);
      if ( !v7 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    if ( !allocate )
      return 0LL;
    ProcessHeap = GetProcessHeap();
    v12 = HeapAlloc(ProcessHeap, 0, 0x38uLL);
    v7 = (signed __int64)v12;
    if ( !v12 )
      return 0LL;
    memset_0(v12, 0, 0x28uLL);
    *(_WORD *)v7 = 40;
    *(_DWORD *)(v7 + 4) = 0;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_DWORD *)(v7 + 16) = 0;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_DWORD *)(v7 + 32) = 0;
    *(_DWORD *)(v7 + 40) = CurrentThreadId;
    *(_QWORD *)(v7 + 48) = 0LL;
    _m_prefetchw((const void *)(v8 + 8));
    do
    {
      v13 = *(_QWORD *)(v8 + 8);
      *(_QWORD *)(v7 + 48) = v13;
    }
    while ( v13 != _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 8), v7, v13) );
  }
  if ( v7 )
  {
    if ( !*(_QWORD *)(v7 + 8) )
      *(_QWORD *)(v7 + 8) = &p_m_data->failureSequenceId;
  }
  return (wil::details_abi::ThreadLocalData *)v7;
}
