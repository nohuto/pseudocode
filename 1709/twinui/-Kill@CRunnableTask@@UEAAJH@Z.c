/*
 * XREFs of ?Kill@CRunnableTask@@UEAAJH@Z @ 0x180178D50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x18017936C (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Kill(CRunnableTask *this, int fWait)
{
  if ( (this->_dwFlags & 2) == 0 )
    return 2147500033LL;
  if ( this->_lState != 1 )
    return 1LL;
  if ( _InterlockedExchange(&this->_lState, 3) != 4 )
    CRunnableTask::SetAbort(this, 1);
  return 0LL;
}
