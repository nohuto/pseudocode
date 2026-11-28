/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180008B3C
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180032904 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ??0SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1800084E0 (--0SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1800084F0 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180008530 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ??0SemaphoreValue@details_abi@wil@@QEAA@$$QEAV012@@Z @ 0x180008750 (--0SemaphoreValue@details_abi@wil@@QEAA@$$QEAV012@@Z.c)
 *     ??0?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x180008B2C (--0-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18004C6FC (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18019FFB4 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        const wchar_t *name,
        CMemString<CMemString_PolicyLocalMem> *mutex,
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **data)
{
  HANDLE ProcessHeap; // rax
  unsigned __int64 v7; // rbx
  wil::details::in1diag3 *v8; // rcx
  bool v9; // r8
  HRESULT v10; // eax
  unsigned int v11; // edi
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v12; // rax
  wil::details_abi::SemaphoreValue semaphoreValue; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  *data = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0xE8uLL);
  if ( v7 )
  {
    wil::details_abi::SemaphoreValue::SemaphoreValue((Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::Payload *)&semaphoreValue);
    if ( (v7 & 3) != 0 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
    v10 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(&semaphoreValue, name, v9, v7 >> 2);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x13Du, "wil", v10);
    }
    else
    {
      *(_DWORD *)v7 = 1;
      wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        (CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *)(v7 + 8),
        mutex);
      wil::details_abi::SemaphoreValue::SemaphoreValue((wil::details_abi::SemaphoreValue *)(v7 + 16), &semaphoreValue);
      memset_0((void *)(v7 + 32), 0, 0xC8uLL);
      *(_QWORD *)(v7 + 32) = 0LL;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v7 + 40));
      v12 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v7;
      v7 = 0LL;
      v11 = 0;
      *data = v12;
    }
    wil::details_abi::SemaphoreValue::~SemaphoreValue(&semaphoreValue);
    if ( v7 )
      DirectUI::HFree((void *)v7);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x13Au, "wil", -2147024882);
  }
  return v11;
}
