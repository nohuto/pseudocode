/*
 * XREFs of ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800A777C
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800974BC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::TaskList::Clear(Windows::Internal::ComTaskPool::TaskList *this)
{
  Windows::Internal::ComTaskPool::TaskData *i; // rcx

  for ( i = this->_pFront; i; i = this->_pFront )
  {
    this->_pFront = i->pNext;
    i->pNext = 0LL;
    if ( this->_pBack == i )
      this->_pBack = 0LL;
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(i);
  }
}
