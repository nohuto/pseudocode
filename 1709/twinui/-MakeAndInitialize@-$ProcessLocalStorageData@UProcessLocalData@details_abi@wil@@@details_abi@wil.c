/*
 * XREFs of ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x180162A3C
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x180068118 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180162420 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180178964 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        const wchar_t *name,
        wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *mutex,
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> **data)
{
  HANDLE ProcessHeap; // rax
  unsigned __int64 v7; // rax
  wil::details::in1diag3 *v8; // rcx
  bool v9; // r8
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *v10; // rbx
  unsigned int v11; // edi
  HRESULT v12; // eax
  void *m_ptr; // rbp
  void *v14; // rsi
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *v15; // rax
  wil::details_abi::SemaphoreValue semaphoreValue; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *data = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (unsigned __int64)HeapAlloc(ProcessHeap, 8u, 0x78uLL);
  v10 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *)v7;
  if ( v7 )
  {
    semaphoreValue = 0LL;
    if ( (v7 & 3) != 0 )
      wil::details::in1diag3::FailFastImmediate_Unexpected(v8);
    v12 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(&semaphoreValue, name, v9, v7 >> 2);
    v11 = v12;
    if ( v12 >= 0 )
    {
      if ( v10 )
      {
        v10->m_refCount = 1;
        m_ptr = 0LL;
        v10->m_mutex = (wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> >)mutex->m_ptr;
        mutex->m_ptr = 0LL;
        v14 = 0LL;
        v10->m_value.m_semaphore.m_ptr = semaphoreValue.m_semaphore.m_ptr;
        semaphoreValue.m_semaphore.m_ptr = 0LL;
        v10->m_value.m_semaphoreHigh.m_ptr = semaphoreValue.m_semaphoreHigh.m_ptr;
        semaphoreValue.m_semaphoreHigh.m_ptr = 0LL;
        memset_0(&v10->m_data, 0, sizeof(v10->m_data));
        v10->m_data.size = 88;
        v10->m_data.failureSequenceId = 1;
        memset_0(&v10->m_data.threads, 0, sizeof(v10->m_data.threads));
      }
      else
      {
        m_ptr = semaphoreValue.m_semaphoreHigh.m_ptr;
        v14 = semaphoreValue.m_semaphore.m_ptr;
      }
      v15 = v10;
      v10 = 0LL;
      v11 = 0;
      *data = v15;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x140u, "wil", v12);
      m_ptr = semaphoreValue.m_semaphoreHigh.m_ptr;
      v14 = semaphoreValue.m_semaphore.m_ptr;
    }
    if ( m_ptr )
      wil::details::CloseHandle(m_ptr);
    if ( v14 )
      wil::details::CloseHandle(v14);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, 0x13Du, "wil", -2147024882);
  }
  if ( v10 )
    DirectUI::HFree(v10);
  return v11;
}
