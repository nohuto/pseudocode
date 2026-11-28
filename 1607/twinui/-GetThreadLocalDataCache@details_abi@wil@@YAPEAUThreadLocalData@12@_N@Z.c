/*
 * XREFs of ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18017376C
 * Callers:
 *     ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z @ 0x180086620 (-GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z.c)
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z @ 0x180101740 (-LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@JPEBG_NPEAG_KPEAD6PEAUFailureInfo@2@@Z.c)
 * Callees:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180173858 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

struct wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  __int64 v1; // rdi
  char v2; // r14
  signed __int64 i; // rbx
  __int64 v4; // rdi
  __int64 v5; // rdi
  DWORD CurrentThreadId; // ebp
  unsigned __int64 v7; // rsi
  __int64 v9; // rcx
  HANDLE ProcessHeap; // rax
  void *v11; // rax
  signed __int64 v12; // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = (char)this;
  i = 0LL;
  if ( wil::details_abi::g_pProcessLocalData )
  {
    if ( !*(_QWORD *)(wil::details_abi::g_pProcessLocalData + 8) )
    {
      v9 = *(_QWORD *)wil::details_abi::g_pProcessLocalData;
      v13 = 0LL;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v9, &v13) >= 0
        && !*(_QWORD *)(v1 + 8) )
      {
        *(_QWORD *)(v1 + 8) = v13;
      }
    }
    v4 = *(_QWORD *)(v1 + 8);
    v5 = v4 ? v4 + 32 : 0LL;
    if ( v5 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = CurrentThreadId % 0xAuLL;
      for ( i = *(_QWORD *)(v5 + 8 * v7 + 8); i; i = *(_QWORD *)(i + 48) )
      {
        if ( *(_DWORD *)(i + 40) == CurrentThreadId )
          goto LABEL_10;
      }
      if ( v2
        && (ProcessHeap = GetProcessHeap(), v11 = HeapAlloc(ProcessHeap, 0, 0x38uLL), (i = (signed __int64)v11) != 0) )
      {
        memset_0(v11, 0, 0x28uLL);
        *(_WORD *)i = 40;
        *(_DWORD *)(i + 4) = 0;
        *(_QWORD *)(i + 8) = 0LL;
        *(_DWORD *)(i + 16) = 0;
        *(_QWORD *)(i + 24) = 0LL;
        *(_DWORD *)(i + 32) = 0;
        *(_DWORD *)(i + 40) = CurrentThreadId;
        *(_QWORD *)(i + 48) = 0LL;
        _m_prefetchw((const void *)(v5 + 8 * v7 + 8));
        do
        {
          v12 = *(_QWORD *)(v5 + 8 * v7 + 8);
          *(_QWORD *)(i + 48) = v12;
        }
        while ( v12 != _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 8 * v7 + 8), i, v12) );
      }
      else
      {
        i = 0LL;
      }
LABEL_10:
      if ( i && !*(_QWORD *)(i + 8) )
        *(_QWORD *)(i + 8) = v5 + 4;
    }
  }
  return (struct wil::details_abi::ThreadLocalData *)i;
}
