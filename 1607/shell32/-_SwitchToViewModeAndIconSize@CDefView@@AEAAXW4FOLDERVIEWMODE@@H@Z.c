/*
 * XREFs of ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x18028DC84
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x180284220 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1802861D0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180051D98 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078028 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x18007811C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x18007C33C (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x180090B28 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_qq @ 0x18028E614 (Template_qq.c)
 */

void __fastcall CDefView::_SwitchToViewModeAndIconSize(CDefView *this, unsigned int a2, __int64 a3)
{
  int v3; // edi
  int v6; // ecx
  enum FOLDERVIEWMODE v7; // ebx
  int ViewMode; // r15d
  int LogicalImageSize; // r14d
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx

  v3 = a3;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_qq(this, &Shell32_DefView_ViewModeChange_Start, a2, (unsigned int)a3);
  switch ( a2 )
  {
    case 3u:
      v6 = 40964;
      break;
    case 4u:
      v6 = 40965;
      break;
    case 6u:
      v6 = 40966;
      break;
    case 8u:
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
  _Fire_CommandHandlerInvokeTelemetry(v6, 0, a3, 2, 0LL, (IUnknown *)this, 0);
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
    if ( v3 > 32 || (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x20000) != 0 )
      v7 = FVM_THUMBNAIL;
  }
  else if ( v3 <= 32 && (IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 163)) & 0x20000) == 0 )
  {
    v7 = FVM_SMALLICON;
  }
  v10 = LogicalViewModeFromViewMode(v7);
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v11 + 56))(v12, v10, (unsigned int)v3);
  if ( ViewMode != (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 163)) )
    CDefView::_FireEvent(this, 205, 0LL);
  if ( LogicalImageSize != (unsigned int)IViewSettings_GetLogicalImageSize(*((struct IViewSettings **)this + 163)) )
    CDefView::_FireEvent(this, 215, 0LL);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 4) != 0 )
    Template_qq(v13, &Shell32_DefView_ViewModeChange_Stop, a2, (unsigned int)v3);
  SetTimer(*((HWND *)this + 79), 9uLL, 0x3E8u, 0LL);
}
