/*
 * XREFs of ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x1800E2F00
 * Callers:
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1800E7D60 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1800E98B4 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x1800E3DB0 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x1800E5A84 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureHomePageTasksLoaded(CControlPanelTasks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  signed int HomePageTasks; // ebx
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
