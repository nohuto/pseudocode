/*
 * XREFs of ?_NextTask@CAppletAndTaskEnum@@AEAAJPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803ABC10
 * Callers:
 *     ?Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803AA840 (-Next@CAppletAndTaskEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803A9C34 (-CreateAppletOrTaskPidl@CTasksFolder@@SAJI_NPEBVCControlPanelItem@@PEBUCONTROLPANELTASK@@1PEAPEA.c)
 *     ?GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z @ 0x1803AA574 (-GetShowableTask@CAppletAndTaskEnum@@AEAAPEAUCONTROLPANELTASK@@H@Z.c)
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x180450EC8 (-GetCount@CControlPanelTasks@@QEAAHXZ.c)
 */

__int64 __fastcall CAppletAndTaskEnum::_NextTask(CAppletAndTaskEnum *this, struct _ITEMID_CHILD **a2)
{
  int AppletOrTaskPidl; // edi
  char v4; // bp
  CControlPanelTasks *v6; // rcx
  int Count; // eax
  int v8; // esi
  CControlPanelTasks *v9; // rcx
  const struct CONTROLPANELTASK *ShowableTask; // r9

  AppletOrTaskPidl = 0;
  v4 = 0;
  while ( !v4 )
  {
    v6 = (CControlPanelTasks *)*((_QWORD *)this + 5);
    Count = 0;
    if ( v6 )
      Count = CControlPanelTasks::GetCount(v6);
    v8 = *((_DWORD *)this + 12);
    if ( v8 < Count )
    {
      v9 = (CControlPanelTasks *)*((_QWORD *)this + 5);
      if ( v9 )
      {
        if ( (int)CControlPanelTasks::GetCount(v9) > v8 )
        {
          ShowableTask = CAppletAndTaskEnum::GetShowableTask(this, v8);
          if ( ShowableTask )
          {
            AppletOrTaskPidl = CTasksFolder::CreateAppletOrTaskPidl(
                                 abs32(*((_DWORD *)this + 12)),
                                 0,
                                 0LL,
                                 ShowableTask,
                                 0LL,
                                 a2);
            v4 = 1;
          }
        }
      }
      ++*((_DWORD *)this + 12);
      if ( AppletOrTaskPidl < 0 )
        return (unsigned int)AppletOrTaskPidl;
    }
    else
    {
      AppletOrTaskPidl = 1;
      v4 = 1;
    }
  }
  return (unsigned int)AppletOrTaskPidl;
}
