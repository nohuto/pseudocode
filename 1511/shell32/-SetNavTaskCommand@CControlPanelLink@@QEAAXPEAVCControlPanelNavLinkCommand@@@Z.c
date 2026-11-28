/*
 * XREFs of ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x180005C38
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x1800408B0 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x180005DF8 (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x180005ED8 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelLink::SetNavTaskCommand(CControlPanelLink *this, struct CControlPanelNavLinkCommand *a2)
{
  CControlPanelNavLinkCommand *v4; // rcx

  v4 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 44);
  if ( v4 )
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v4, (unsigned int)a2);
  *((_QWORD *)this + 44) = CControlPanelNavLinkCommand::Copy(a2);
}
