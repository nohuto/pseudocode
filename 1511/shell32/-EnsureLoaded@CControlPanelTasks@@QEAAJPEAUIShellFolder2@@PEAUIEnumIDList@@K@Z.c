/*
 * XREFs of ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z @ 0x180143C10
 * Callers:
 *     ?GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z @ 0x180143D24 (-GetTaskIndex@CControlPanelTasks@@QEAAHAEBU_GUID@@@Z.c)
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x1801468CC (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803B5058 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 *     ?GetCount@CControlPanelTasks@@QEAAHXZ @ 0x180432338 (-GetCount@CControlPanelTasks@@QEAAHXZ.c)
 *     ?GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z @ 0x180432378 (-GetTask@CControlPanelTasks@@QEAAPEAUCONTROLPANELTASK@@H@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z @ 0x180143780 (-_LoadAppletTasks@CControlPanelTasks@@AEAAJPEAUIShellFolder2@@KPEAUIEnumIDList@@@Z.c)
 *     ?Create@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z @ 0x180144F9C (-Create@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CControlPanelTasks::EnsureLoaded(
        CControlPanelTasks *this,
        struct IShellFolder2 *a2,
        struct IEnumIDList *a3,
        unsigned int a4)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  unsigned int AppletTasks; // ebx
  LPVOID v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  HDSA v14; // rax

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 128);
  AppletTasks = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  if ( *(_QWORD *)this )
    goto LABEL_2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_LoadTasks_Start);
  if ( !*((_QWORD *)this + 14) )
  {
    *((_DWORD *)this + 30) = 28;
    v11 = DirectUI::HAllocAndZero((DirectUI *)saturated_mul(0x1CuLL, 4uLL));
    *((_QWORD *)this + 14) = v11;
    if ( !v11 )
      goto LABEL_15;
    v12 = 0;
    if ( *((int *)this + 30) > 0 )
    {
      v13 = 0LL;
      do
      {
        ++v12;
        *(_DWORD *)(v13 + *((_QWORD *)this + 14)) = 0;
        v13 += 4LL;
      }
      while ( v12 < *((_DWORD *)this + 30) );
    }
  }
  if ( (unsigned int)CDSA_Base<CONTROLPANELTASK>::Create(this, 25LL) )
  {
    v14 = g_pfn_DSA_Create(120, 20);
    *((_QWORD *)this + 13) = v14;
    if ( v14 )
    {
      AppletTasks = CControlPanelTasks::_LoadAppletTasks(this, a2, a4, a3);
      goto LABEL_13;
    }
  }
LABEL_15:
  AppletTasks = -2147024882;
LABEL_13:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ControlPanel_LoadTasks_Stop);
LABEL_2:
  LeaveCriticalSection(v4);
  return AppletTasks;
}
