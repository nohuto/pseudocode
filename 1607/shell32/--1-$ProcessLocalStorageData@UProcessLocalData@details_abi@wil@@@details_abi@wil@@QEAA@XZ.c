/*
 * XREFs of ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1802628A0
 * Callers:
 *     ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18003D318 (-Release@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180080AD0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1800A3D28 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ??_GNode@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180262AA8 (--_GNode@-$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 */

void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(
        __int64 a1,
        void *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  void *v8; // rdx
  wil::details *v9; // rcx

  v2 = (_QWORD *)(a1 + 40);
  v4 = (_QWORD *)(a1 + 120);
  while ( v2 != v4 )
  {
    v5 = (_QWORD *)*v2;
    while ( v5 )
    {
      v6 = v5;
      v5 = (_QWORD *)v5[6];
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node::`scalar deleting destructor'(v6);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v6);
    }
    *v2++ = 0LL;
  }
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)(a1 + 16), a2);
  v9 = *(wil::details **)(a1 + 8);
  if ( v9 )
    wil::details::CloseHandle(v9, v8);
}
