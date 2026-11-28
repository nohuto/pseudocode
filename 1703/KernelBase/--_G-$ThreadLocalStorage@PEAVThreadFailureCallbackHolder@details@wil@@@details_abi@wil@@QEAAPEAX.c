/*
 * XREFs of ??_G?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x18000D69C
 * Callers:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18000C680 (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 * Callees:
 *     GetProcessHeap @ 0x1800569E0 (GetProcessHeap.c)
 */

_QWORD *__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::`scalar deleting destructor'(
        _QWORD *a1)
{
  _QWORD *v1; // r14
  _QWORD *v3; // rdi
  _QWORD *v4; // rbp
  void *v6; // rbx
  HANDLE ProcessHeap; // rax

  v1 = a1 + 10;
  v3 = a1;
  do
  {
    v4 = (_QWORD *)*v3;
    while ( v4 )
    {
      v6 = v4;
      v4 = (_QWORD *)v4[2];
      ProcessHeap = GetProcessHeap();
      RtlFreeHeap(ProcessHeap, 0, v6);
    }
    *v3++ = 0LL;
  }
  while ( v3 != v1 );
  return a1;
}
