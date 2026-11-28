/*
 * XREFs of ?Resume@CRunnableTask@@UEAAJXZ @ 0x1801A0D00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1801A0F0C (-SetAbort@CRunnableTask@@IEAAXJ@Z.c)
 */

__int64 __fastcall CRunnableTask::Resume(CRunnableTask *this)
{
  if ( this->_lState != 2 )
    return 2147500037LL;
  this->_lState = 1;
  CRunnableTask::SetAbort(this, 0);
  return ((__int64 (__fastcall *)(CRunnableTask *))this->ResumeRT)(this);
}
