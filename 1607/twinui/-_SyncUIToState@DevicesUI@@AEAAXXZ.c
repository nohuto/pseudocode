/*
 * XREFs of ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805BA870
 * Callers:
 *     ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x1805B6F40 (-DeviceCountChanged@DevicesUI@@UEAAJKII@Z.c)
 *     ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1805B6FE0 (-EnumerationComplete@DevicesUI@@UEAAJKII@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1805B8718 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1805B8BD0 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1805B8D04 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1805B8E28 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805BB0A0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     Template_z @ 0x1800830F4 (Template_z.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x1804F2BC0 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1805B7328 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z @ 0x1805B7908 (-SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z.c)
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ @ 0x1805B8594 (-_GetActionableStatus@DevicesUI@@AEAA-AW4ActionableStatus@@XZ.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B95C4 (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805B9E14 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z @ 0x1805BA3CC (-_ProjectSyncUIToState@DevicesUI@@AEAAX_N0@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1805BAC68 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     WPP_SF_lllll @ 0x1805BB444 (WPP_SF_lllll.c)
 */

void __fastcall DevicesUI::_SyncUIToState(DevicesUI *this)
{
  PVOID *v2; // rcx
  int v3; // edi
  unsigned __int8 v4; // si
  __int64 v5; // r9
  bool v6; // bp
  PVOID *v7; // r11
  int ActionableStatus; // eax
  __int64 v9; // r9
  __int64 v10; // r11
  int v11; // r10d
  __int64 v12; // rax
  __int64 v13; // rax
  const EVENT_DESCRIPTOR *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-38h]

  v2 = (PVOID *)WPP_GLOBAL_Control;
  v3 = 4;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 552) )
    return;
  v4 = *((_BYTE *)this + 552);
  if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
    WPP_SF_d((TRACEHANDLE)v2[12], 0xFu, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids, v4);
  TimerInfo::Kill((UINT_PTR *)this + 68, *((HWND *)this + 67));
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x10u, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    }
    TimerInfo::Kill((UINT_PTR *)this + 74, *((HWND *)this + 67));
  }
  v6 = *(_BYTE *)(*((_QWORD *)this + 86) + 12LL)
    && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1
    && (!*(_BYTE *)(v5 + 1) || !*(_DWORD *)(v5 + 8));
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    ActionableStatus = DevicesUI::_GetActionableStatus((__int64)this);
    WPP_SF_lllll(
      *(_QWORD *)(v10 + 96),
      *(unsigned __int8 *)(v9 + 12),
      ActionableStatus == 1,
      v6,
      *(unsigned __int8 *)(v9 + 12),
      ActionableStatus == 1,
      *(unsigned __int8 *)(v9 + 1),
      v11);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  switch ( *((_DWORD *)this + 114) )
  {
    case 1:
      DevicesUI::_PrintSyncUIToState((struct DirectUI::Element **)this, v4);
      goto LABEL_33;
    case 2:
      DevicesUI::_PlayToSyncUIToState((struct DirectUI::Element **)this, v4);
      goto LABEL_33;
    case 8:
      DevicesUI::_ProjectSyncUIToState(this, v4, v6);
LABEL_33:
      v7 = (PVOID *)WPP_GLOBAL_Control;
      break;
  }
  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 465) )
  {
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
      WPP_SF_((TRACEHANDLE)v7[12], 0x12u, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
    DevicesUI::_UpdateErrorDisplay(this, v6);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 108) & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
  {
    LODWORD(v15) = v4;
    WPP_SF_dd(
      (TRACEHANDLE)v7[12],
      0x13u,
      &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids,
      *(unsigned __int8 *)(*((_QWORD *)this + 86) + 1LL),
      v15);
  }
  SetDescendentLayoutPos(this, L"eDeviceList", *(_BYTE *)(*((_QWORD *)this + 86) + 1LL) != 0 ? 1 : -3, v4);
  if ( !*((_BYTE *)this + 462) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Stop, **((_BYTE **)this + 86) != 0);
    *((_BYTE *)this + 462) = 1;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x14u, &WPP_c9757dd4c35e3fe78f72bd7210d73ea8_Traceguids);
  }
  FlowUIBase::_SetFocusOnFirstItem(this, this);
  v12 = *((_QWORD *)this + 86);
  if ( !*(_BYTE *)(v12 + 12) || *((_BYTE *)this + 463) )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) == 0 )
    goto LABEL_68;
  if ( !*(_BYTE *)(v12 + 1) || !*(_BYTE *)(v12 + 12) || !*(_DWORD *)(v12 + 4) )
    goto LABEL_66;
  if ( *((_DWORD *)this + 114) == 1 )
  {
    v3 = 1;
    goto LABEL_67;
  }
  if ( *((_DWORD *)this + 114) == 2 )
  {
    v3 = 2;
    goto LABEL_67;
  }
  if ( *((_DWORD *)this + 114) != 4 )
  {
    if ( *((_DWORD *)this + 114) == 8 )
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
  v13 = *((_QWORD *)this + 86);
  *((_BYTE *)this + 463) = 1;
  if ( !*(_BYTE *)(v13 + 2) )
    return;
  if ( *((_DWORD *)this + 114) == 1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) == 0 )
      return;
    v14 = (const EVENT_DESCRIPTOR *)&DevicesCharm_PrintTaskRequestTimedOut;
    goto LABEL_75;
  }
  if ( *((_DWORD *)this + 114) == 2 && (Microsoft_Windows_Immersive_ShellEnableBits & 0x200000) != 0 )
  {
    v14 = (const EVENT_DESCRIPTOR *)&DevicesCharm_PlaySourceRequestTimedOut;
LABEL_75:
    Template_z((unsigned int)(*((_DWORD *)this + 114) - 1), v14, *((const wchar_t **)this + 32));
  }
}
