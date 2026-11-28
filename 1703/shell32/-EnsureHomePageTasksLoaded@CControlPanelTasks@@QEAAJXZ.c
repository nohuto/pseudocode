/*
 * XREFs of ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800DC360
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E571C (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E5E64 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800DA120 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800F7D50 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureHomePageTasksLoaded(CControlPanelTasks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  int HomePageTasks; // ebx
  unsigned int v5; // esi
  int v6; // eax

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  HomePageTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( !*((_QWORD *)this + 1) )
  {
    v5 = 0;
    while ( HomePageTasks >= 0 )
    {
      v6 = CDSA_Base<TASKWITHOVERRIDE>::Create((char *)this + 8 * (int)v5++ + 8);
      HomePageTasks = v6 == 0 ? 0x8007000E : 0;
      if ( v5 >= 0xC )
      {
        if ( v6 )
          HomePageTasks = CControlPanelTasks::_LoadHomePageTasks(this);
        break;
      }
    }
  }
  LeaveCriticalSection(v1);
  return (unsigned int)HomePageTasks;
}
