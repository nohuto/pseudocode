/*
 * XREFs of ?EnsureHomePageTasksLoaded@CControlPanelTasks@@QEAAJXZ @ 0x18012A504
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x180128764 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x1801294F0 (-_AddElements@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ @ 0x18012B464 (-_LoadHomePageTasks@CControlPanelTasks@@AEAAJXZ.c)
 *     ?Create@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z @ 0x18012C698 (-Create@-$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureHomePageTasksLoaded(CControlPanelTasks *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbp
  signed int HomePageTasks; // ebx
  int v4; // esi
  int v5; // eax

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  HomePageTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( !*((_QWORD *)this + 1) )
  {
    v4 = 0;
    while ( HomePageTasks >= 0 )
    {
      v5 = CDSA_Base<TASKWITHOVERRIDE>::Create((char *)this + 8 * ++v4);
      HomePageTasks = v5 == 0 ? 0x8007000E : 0;
      if ( (unsigned __int64)v4 >= 0xC )
      {
        if ( v5 )
          HomePageTasks = CControlPanelTasks::_LoadHomePageTasks(this);
        break;
      }
    }
  }
  LeaveCriticalSection(v1);
  return (unsigned int)HomePageTasks;
}
