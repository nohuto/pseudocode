/*
 * XREFs of ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x18003AB50
 * Callers:
 *     DuplicateStateContainerHandle @ 0x180067440 (DuplicateStateContainerHandle.c)
 * Callees:
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x18003A9A8 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180058690 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateContainer::DuplicateObject(StateContainer *this, HKEY **a2)
{
  HKEY *Heap; // rax
  HKEY *v5; // rdi
  HKEY *v6; // rbx
  HANDLE StandardError; // rdx
  NTSTATUS v8; // eax
  unsigned int LastError; // edi
  const char *v11; // r9
  ACCESS_MASK DesiredAccess; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  Heap = (HKEY *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10uLL);
  v5 = Heap;
  if ( Heap )
  {
    *Heap = 0LL;
    *((_DWORD *)Heap + 2) = 0;
    *((_BYTE *)Heap + 12) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  v6 = v5;
  if ( !v5 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      DesiredAccess);
    goto LABEL_9;
  }
  StandardError = *(HANDLE *)this;
  if ( (unsigned int)*(_QWORD *)this == -12 )
  {
    StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
  }
  else if ( (_DWORD)StandardError == -11 )
  {
    StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
  }
  else
  {
    if ( (_DWORD)StandardError != -10 )
      goto LABEL_7;
    StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
  }
  v6 = v5;
LABEL_7:
  v8 = NtDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         StandardError,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (PHANDLE)v5,
         0xF003Fu,
         0,
         2u);
  if ( v8 < 0 )
  {
    BaseSetLastNTError((unsigned int)v8);
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x82,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
                  v11);
  }
  else
  {
    v6 = 0LL;
    *((_DWORD *)v5 + 2) = *((_DWORD *)this + 2);
    *a2 = v5;
    LastError = 0;
  }
LABEL_9:
  if ( v6 )
    StateContainer::`scalar deleting destructor'(v6);
  return LastError;
}
