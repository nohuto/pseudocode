/*
 * XREFs of ?SetAbort@CRunnableTask@@IEAAXJ@Z @ 0x1801A0F0C
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x180095FC0 (-Run@CRunnableTask@@UEAAJXZ.c)
 *     ?Kill@CRunnableTask@@UEAAJH@Z @ 0x1801A03A0 (-Kill@CRunnableTask@@UEAAJH@Z.c)
 *     ?Resume@CRunnableTask@@UEAAJXZ @ 0x1801A0D00 (-Resume@CRunnableTask@@UEAAJXZ.c)
 *     ?Suspend@CRunnableTask@@UEAAJXZ @ 0x1801A1010 (-Suspend@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::SetAbort(CRunnableTask *this, int fAbort)
{
  void *hEvent; // rcx

  if ( this->_fAbort != fAbort )
  {
    _InterlockedExchange(&this->_fAbort, fAbort);
    hEvent = this->_hEvent;
    if ( hEvent )
    {
      if ( fAbort )
        SetEvent(hEvent);
      else
        ResetEvent(hEvent);
    }
  }
}
