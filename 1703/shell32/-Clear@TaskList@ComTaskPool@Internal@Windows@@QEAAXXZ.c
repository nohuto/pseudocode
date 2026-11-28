/*
 * XREFs of ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800276F0
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180026D08 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x180027494 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180018760 (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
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
