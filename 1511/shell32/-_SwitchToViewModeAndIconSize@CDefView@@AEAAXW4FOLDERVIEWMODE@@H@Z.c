/*
 * XREFs of ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1802BBFE8
 * Callers:
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1802AE700 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802B01F0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x18006E22C (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800C917C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     LogicalViewModeFromViewMode @ 0x1800DC534 (LogicalViewModeFromViewMode.c)
 *     Template_qq @ 0x1800DC60C (Template_qq.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefView::_SwitchToViewModeAndIconSize(CDefView *this, int a2, __int64 a3)
{
  int v3; // ebp
  int v6; // ecx
  enum FOLDERVIEWMODE v7; // ebx
  int ViewMode; // r13d
  BOOL LogicalImageSize; // r12d
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx

  v3 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq((__int64)this, &Shell32_DefView_ViewModeChange_Start, a2, a3);
  switch ( a2 )
  {
    case 3:
      v6 = 40964;
      break;
    case 4:
      v6 = 40965;
      break;
    case 6:
      v6 = 40966;
      break;
    case 8:
      v6 = 40967;
      break;
    default:
      switch ( v3 )
      {
        case 16:
          v6 = 40963;
          break;
        case 48:
          v6 = 40962;
          break;
        case 96:
          v6 = 40961;
          break;
        case 256:
          v6 = 40960;
          break;
        default:
          goto LABEL_20;
      }
      break;
  }
  _Fire_CommandHandlerInvokeTelemetry(v6, 0, a3, 2, 0LL, this, 0);
LABEL_20:
  v7 = a2;
  ViewMode = IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163));
  if ( a2 == -1 )
    v7 = FVM_FIRST;
  LogicalImageSize = IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 163));
  if ( (*((_DWORD *)this + 200) & 0x10000000) != 0
    || v7 == FVM_LIST
    || (unsigned int)LogicalViewModeFromViewMode(v7) != 3 )
  {
    if ( v7 == FVM_THUMBSTRIP )
      v7 = FVM_THUMBNAIL;
  }
  else if ( v7 == FVM_SMALLICON )
  {
    if ( v3 > 32 || IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x20000 )
      v7 = FVM_THUMBNAIL;
  }
  else if ( v3 <= 32 && !(IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x20000) )
  {
    v7 = FVM_SMALLICON;
  }
  v10 = *((_QWORD *)this + 163);
  v12 = (unsigned int)LogicalViewModeFromViewMode(v7);
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(v11 + 56))(v10, v12, (unsigned int)v3);
  if ( ViewMode != (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163)) )
    CDefView::_FireEvent(this, 205, 0LL);
  if ( LogicalImageSize != IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 163)) )
    CDefView::_FireEvent(this, 215, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    Template_qq(v13, &Shell32_DefView_ViewModeChange_Stop, a2, v3);
  SetTimer(*((HWND *)this + 79), 9uLL, 0x3E8u, 0LL);
}
