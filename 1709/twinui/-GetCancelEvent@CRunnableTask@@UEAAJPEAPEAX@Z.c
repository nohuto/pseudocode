/*
 * XREFs of ?GetCancelEvent@CRunnableTask@@UEAAJPEAPEAX@Z @ 0x1801789E0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRunnableTask::GetCancelEvent(CRunnableTask *this, void **phEvent)
{
  unsigned int Error; // edi
  int cRef; // ebp
  HANDLE EventW; // rax
  ITestRunnableTask_vtbl *v7; // rcx
  HANDLE CurrentProcess; // rax

  *phEvent = 0LL;
  Error = 0;
  if ( !this->ITestRunnableTask::IUnknown::__vftable )
  {
    cRef = this->_cRef;
    EventW = CreateEventW(0LL, 1, cRef, 0LL);
    if ( EventW )
    {
      _InterlockedExchange64((volatile __int64 *)&this->ITestRunnableTask, (__int64)EventW);
      if ( cRef != this->_cRef )
      {
        v7 = this->ITestRunnableTask::IUnknown::__vftable;
        if ( this->_cRef )
          SetEvent(v7);
        else
          ResetEvent(v7);
      }
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  if ( this->ITestRunnableTask::IUnknown::__vftable )
  {
    CurrentProcess = GetCurrentProcess();
    if ( DuplicateHandle(
           CurrentProcess,
           this->ITestRunnableTask::IUnknown::__vftable,
           CurrentProcess,
           phEvent,
           0,
           0,
           2u) )
    {
      return 0;
    }
    else
    {
      return (unsigned int)ResultFromKnownLastError();
    }
  }
  return Error;
}
