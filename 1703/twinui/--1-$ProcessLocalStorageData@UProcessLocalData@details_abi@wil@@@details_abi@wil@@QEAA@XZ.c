/*
 * XREFs of ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x18018B50C
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18018BD30 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??_GNode@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18018B640 (--_GNode@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *this,
        unsigned int a2)
{
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *p_threads; // rdi
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData> *v4; // r14
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *volatile v5; // rbp
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *m_ptr; // rcx
  void *v9; // rcx
  void *v10; // rcx

  p_threads = &this->m_data.threads;
  v4 = this + 1;
  while ( p_threads != (wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *)v4 )
  {
    v5 = p_threads->m_hashArray[0];
    while ( v5 )
    {
      v6 = v5;
      v5 = v5->pNext;
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node::`scalar deleting destructor'(
        v6,
        a2);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    p_threads->m_hashArray[0] = 0LL;
    p_threads = (wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData> *)((char *)p_threads + 8);
  }
  m_ptr = this->m_value.m_semaphoreHigh.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  v9 = this->m_value.m_semaphore.m_ptr;
  if ( v9 )
    wil::details::CloseHandle(v9);
  v10 = this->m_mutex.m_ptr;
  if ( v10 )
    wil::details::CloseHandle(v10);
}
