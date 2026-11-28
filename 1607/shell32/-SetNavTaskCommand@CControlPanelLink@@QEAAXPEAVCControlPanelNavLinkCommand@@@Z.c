/*
 * XREFs of ?SetNavTaskCommand@CControlPanelLink@@QEAAXPEAVCControlPanelNavLinkCommand@@@Z @ 0x18000770C
 * Callers:
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x180008024 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 * Callees:
 *     ?Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ @ 0x18000778C (-Copy@CControlPanelNavLinkCommand@@QEAAPEAV1@XZ.c)
 *     ??_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z @ 0x1800078D4 (--_GCControlPanelNavLinkCommand@@QEAAPEAXI@Z.c)
 */

void __fastcall CControlPanelLink::SetNavTaskCommand(CControlPanelLink *this, struct CControlPanelNavLinkCommand *a2)
{
  CControlPanelNavLinkCommand *v4; // rcx

  v4 = (CControlPanelNavLinkCommand *)*((_QWORD *)this + 44);
  if ( v4 )
    CControlPanelNavLinkCommand::`scalar deleting destructor'(v4, (unsigned int)a2);
  *((_QWORD *)this + 44) = CControlPanelNavLinkCommand::Copy(a2);
}
