/*
 * XREFs of ?DuplicateCompletionEvent@CCallWithTimeoutParams@@QEAAJPEAX@Z @ 0x18007F424
 * Callers:
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x18007F27C (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 */

__int64 __fastcall CCallWithTimeoutParams::DuplicateCompletionEvent(CCallWithTimeoutParams *this, void *a2)
{
  HANDLE *v3; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax
  unsigned int v6; // ebp
  __int64 v7; // rcx

  v3 = (HANDLE *)((char *)this + 16);
  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  v6 = 0;
  if ( !DuplicateHandle(v5, a2, CurrentProcess, v3, 0, 0, 2u) )
    return (unsigned int)ResultFromKnownLastError(v7);
  return v6;
}
