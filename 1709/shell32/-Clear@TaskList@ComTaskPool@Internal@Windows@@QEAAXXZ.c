/*
 * XREFs of ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x180090D50
 * Callers:
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180090D6C (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180091C08 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x1800119E0 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::TaskList::Clear(Windows::Internal::ComTaskPool::TaskData **this)
{
  Windows::Internal::ComTaskPool::TaskData *i; // rcx

  for ( i = *this; i; i = *this )
  {
    *this = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)i + 3);
    *((_QWORD *)i + 3) = 0LL;
    if ( this[1] == i )
      this[1] = 0LL;
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(i);
  }
}
