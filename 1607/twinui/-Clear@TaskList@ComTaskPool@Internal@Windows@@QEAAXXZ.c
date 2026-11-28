/*
 * XREFs of ?Clear@TaskList@ComTaskPool@Internal@Windows@@QEAAXXZ @ 0x1800C0C8C
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z @ 0x1800C0B68 (-s_AttachAndRecoverTask@ComTaskPool@Internal@Windows@@CAXPEAUTaskData@123@@Z.c)
 * Callees:
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x180271ACC (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::TaskList::Clear(
        Windows::Internal::ComTaskPool::TaskData **this,
        unsigned int a2)
{
  Windows::Internal::ComTaskPool::TaskData *i; // rcx

  for ( i = *this; i; i = *this )
  {
    *this = (Windows::Internal::ComTaskPool::TaskData *)*((_QWORD *)i + 3);
    *((_QWORD *)i + 3) = 0LL;
    if ( this[1] == i )
      this[1] = 0LL;
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(i, a2);
  }
}
