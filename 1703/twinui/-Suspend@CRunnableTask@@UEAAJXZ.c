/*
 * XREFs of ?Suspend@CRunnableTask@@UEAAJXZ @ 0x1801A1010
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1801A0F0C (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Suspend(CRunnableTask *this)
{
  if ( (this->_dwFlags & 1) == 0 )
    return 2147500033LL;
  if ( this->_lState != 1 )
    return 2147500037LL;
  if ( _InterlockedExchange(&this->_lState, 2) == 4 )
  {
    this->_lState = 4;
    return 0LL;
  }
  else
  {
    CRunnableTask::SetAbort(this, 1);
    return ((__int64 (__fastcall *)(CRunnableTask *))this->SuspendRT)(this);
  }
}
