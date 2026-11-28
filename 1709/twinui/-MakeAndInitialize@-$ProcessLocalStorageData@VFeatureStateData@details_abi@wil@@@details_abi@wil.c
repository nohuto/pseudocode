/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180174AE0
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180067698 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1801622A4 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180162420 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x18016EAE0 (--0-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV-$u.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180178964 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??0SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1802D4ED0 (--0SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        const wchar_t *name,
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *mutex,
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **data)
{
  HANDLE ProcessHeap; // rax
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v7; // rbx
  unsigned int v8; // edi
  wil::details::in1diag3 *v9; // rcx
  bool v10; // r8
  HRESULT v11; // eax
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v12; // rax
  wil::details_abi::SemaphoreValue semaphoreValue; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *data = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)HeapAlloc(
                                                                                          ProcessHeap,
                                                                                          8u,
                                                                                          0x130uLL);
  if ( v7 )
  {
    wil::details_abi::SemaphoreValue::SemaphoreValue((Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload *)&semaphoreValue);
    if ( ((unsigned __int8)v7 & 3) != 0 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v9);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            &semaphoreValue,
            name,
            v10,
            (unsigned __int64)v7 >> 2);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( v7 )
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
          v7,
          mutex,
          &semaphoreValue);
      v12 = v7;
      v7 = 0LL;
      v8 = 0;
      *data = v12;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x140u, "wil", v11);
    }
    wil::details_abi::SemaphoreValue::~SemaphoreValue(&semaphoreValue);
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x13Du, "wil", -2147024882);
  }
  if ( v7 )
    DirectUI::HFree(v7);
  return v8;
}
