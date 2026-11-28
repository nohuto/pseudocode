/*
 * XREFs of ??_GNode@?$ThreadLocalStorage@UThreadLocalData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x180162360
 * Callers:
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1801621D0 (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *__fastcall wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node::`scalar deleting destructor'(
        wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *this)
{
  wil::details_abi::ThreadLocalFailureInfo *errors; // rdi
  wil::details_abi::ThreadLocalFailureInfo *v3; // rsi
  void **p_stringBuffer; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v6; // rax
  wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::Node *result; // rax

  errors = this->value.errors;
  v3 = &errors[this->value.errorAllocCount];
  if ( errors != v3 )
  {
    p_stringBuffer = &errors->stringBuffer;
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *p_stringBuffer);
      *p_stringBuffer = 0LL;
      p_stringBuffer[1] = 0LL;
      p_stringBuffer += 11;
    }
    while ( p_stringBuffer - 9 != (void **)v3 );
  }
  v6 = GetProcessHeap();
  HeapFree(v6, 0, this->value.errors);
  result = this;
  *(_DWORD *)&this->value.errorAllocCount = 0;
  this->value.errors = 0LL;
  return result;
}
