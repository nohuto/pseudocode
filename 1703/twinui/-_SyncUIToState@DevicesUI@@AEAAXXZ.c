/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804F27E8
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x1804EEEE0 (-DeviceCountChanged@DevicesUI@@UEAAJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1804EEF70 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804F0668 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804F0B0C (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1804F0C48 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1804F0D74 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804F3090 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Template_z @ 0x180043A58 (Template_z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180409AAC (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     WPP_SF_dd @ 0x1804A2F94 (WPP_SF_dd_ea_1804A2F94.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1804EF21C (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1804EF87C (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1804F04F4 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804F14FC (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1804F1D24 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x1804F232C (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1804F2BDC (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     WPP_SF_lllll @ 0x1804F3428 (WPP_SF_lllll.c)
 */

void __fastcall DevicesUI::_SyncUIToState(DevicesUI *this)
{
  PVOID *v2; // rcx
  unsigned int v3; // edi
  bool fHandled; // si
  __int64 v5; // r8
  bool v6; // bp
  PVOID *v7; // r11
  int ActionableStatus; // eax
  __int64 v9; // r11
  unsigned __int8 v10; // r9
  const _GUID *Logger; // r8
  int id; // r10d
  DeviceFlow *pFlowContract; // rax
  DeviceFlow *v14; // rax
  const _EVENT_DESCRIPTOR *v15; // rdx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !this->_pFlowContract->contractSupportInfo.fEvaluationComplete && !this->_timerShowInitialUI.fHandled )
    return;
  fHandled = this->_timerShowInitialUI.fHandled;
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    WPP_SF_d((unsigned __int64)v2[12], 0xFu, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, fHandled);
  TimerInfo::Kill(&this->_timerShowInitialUI, this->_hwndMsgProxy);
  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    }
    TimerInfo::Kill(&this->_timerShowProgress, this->_hwndMsgProxy);
  }
  v6 = this->_pFlowContract->contractSupportInfo.fEvaluationComplete
    && (unsigned int)DevicesUI::_GetActionableStatus(this) == 1
    && (!*(_BYTE *)(v5 + 1) || !*(_DWORD *)(v5 + 8));
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus(this);
    WPP_SF_lllll(*(_QWORD *)(v9 + 96), ActionableStatus == 1, Logger, v6, v10, ActionableStatus == 1, (int)Logger, id);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( this->_dfFlags )
  {
    case DFF_PRINT:
      DevicesUI::_PrintSyncUIToState(this, fHandled);
      goto LABEL_33;
    case DFF_PLAYTO:
      DevicesUI::_PlayToSyncUIToState(this, fHandled);
      goto LABEL_33;
    case DFF_PROJECT:
      DevicesUI::_ProjectSyncUIToState(this, fHandled, v6);
LABEL_33:
      v7 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( this->_pFlowContract->contractSupportInfo.fEvaluationComplete && !this->_fShowingProgress )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((unsigned __int64)v7[12], 0x12u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    DevicesUI::_UpdateErrorDisplay(this, v6);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
    WPP_SF_dd(
      (TRACEHANDLE)v7[12],
      0x13u,
      WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
      this->_pFlowContract->contractSupportInfo.fAppSupportNow,
      fHandled);
  SetDescendentLayoutPos(
    this,
    L"eDeviceList",
    this->_pFlowContract->contractSupportInfo.fAppSupportNow ? 1 : -3,
    fHandled);
  if ( !this->_fShowFirstUIStopEventFired )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) != 0 )
      Template_q(
        Microsoft_Windows_Immersive_ShellHandle,
        &ConnectCharm_DisplayUI_Stop,
        this->_pFlowContract->contractSupportInfo.fAppSupport);
    this->_fShowFirstUIStopEventFired = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  pFlowContract = this->_pFlowContract;
  if ( !pFlowContract->contractSupportInfo.fEvaluationComplete || this->_fShowAllUIStopEventFired )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 4) == 0 )
    goto LABEL_68;
  if ( !pFlowContract->contractSupportInfo.fAppSupportNow
    || !pFlowContract->contractSupportInfo.fEvaluationComplete
    || !pFlowContract->contractSupportInfo.cTargets )
  {
    goto LABEL_66;
  }
  if ( this->_dfFlags == DFF_PRINT )
  {
    v3 = 1;
    goto LABEL_67;
  }
  if ( this->_dfFlags == DFF_PLAYTO )
  {
    v3 = 2;
    goto LABEL_67;
  }
  if ( this->_dfFlags != DFF_SEND )
  {
    if ( this->_dfFlags == DFF_PROJECT )
    {
      v3 = 8;
      goto LABEL_67;
    }
LABEL_66:
    v3 = 0;
  }
LABEL_67:
  Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Stop, v3);
LABEL_68:
  v14 = this->_pFlowContract;
  this->_fShowAllUIStopEventFired = 1;
  if ( !v14->contractSupportInfo.fAppTimedOut )
    return;
  if ( this->_dfFlags == DFF_PRINT )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x80000) == 0 )
      return;
    v15 = &DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_75;
  }
  if ( this->_dfFlags == DFF_PLAYTO && (Microsoft_Windows_Immersive_ShellEnableBits[0] & 0x80000) != 0 )
  {
    v15 = &DevicesCharm_PlaySourceRequestTimedOut;
LABEL_75:
    Template_z((unsigned int)(this->_dfFlags - 1), v15, this->_spszSourceAppID._psz);
  }
}
