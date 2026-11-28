/*
 * XREFs of ?PersistedStateRestored@VirtualDesktopTabletModePolicy@@UEAAXPEAUIVirtualDesktop@@@Z @ 0x180037240
 * Callers:
 *     ?RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopTabletModePolicy@@@Z @ 0x180036ED0 (-RestoreVirtualDesktopState@VirtualDesktopPersistence@@UEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesk.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180075E8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall VirtualDesktopTabletModePolicy::PersistedStateRestored(
        VirtualDesktopTabletModePolicy *this,
        IVirtualDesktop *desktopModeVirtualDesktop)
{
  IVirtualDesktopManagerPrivate *ptr; // rdi
  HRESULT v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->m_tabletModeState == TABLETMODESTATE_TABLETMODE )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->m_desktopModeVirtualDesktop, desktopModeVirtualDesktop);
    ptr = this->m_virtualDesktopManager.ptr_;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_suspendedModifications);
    v4 = ptr->SuspendModificationsInternal(ptr, &this->m_suspendedModifications.ptr_);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x3Fu,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
        v4);
  }
}
