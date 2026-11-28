/*
 * XREFs of ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180002590
 * Callers:
 *     ??1?$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x180002480 (--1-$ProcessLocalStorage@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     ??_GNode@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18002B524 (--_GNode@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18002F008 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        _QWORD *a1,
        void *a2)
{
  _QWORD *v2; // rbx
  _QWORD *i; // rbp
  _QWORD *v5; // rsi
  wil::details *v6; // rcx
  wil::details *v7; // rcx
  void *v8; // rcx
  const char *v9; // r9
  void *v10; // rdi
  HANDLE ProcessHeap; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1 + 5;
  for ( i = a1 + 15; v2 != i; ++v2 )
  {
    v5 = (_QWORD *)*v2;
    if ( *v2 )
    {
      do
      {
        v10 = v5;
        v5 = (_QWORD *)v5[6];
        wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node::`scalar deleting destructor'(v10);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
      }
      while ( v5 );
    }
    *v2 = 0LL;
  }
  v6 = (wil::details *)a1[3];
  if ( v6 )
    wil::details::CloseHandle(v6, a2);
  v7 = (wil::details *)a1[2];
  if ( v7 )
    wil::details::CloseHandle(v7, a2);
  v8 = (void *)a1[1];
  if ( v8 )
  {
    if ( !CloseHandle(v8) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x878,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        v9);
      __debugbreak();
    }
  }
}
