/*
 * XREFs of ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x1802EE34C
 * Callers:
 *     ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x1802F05C0 (-_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z.c)
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802F666C (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSearchHistoryType@@@Z @ 0x1804C0FB4 (-GetItemHistoryIdentity@@YAJPEBGPEAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PEAPEAGPEAW4ConnectedSe.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CShallowContainerIterator::CShallowContainerIterator(
        CShallowContainerIterator *this,
        IShellItem *psiContainer,
        unsigned int enumFlags)
{
  this->_hr = 0;
  this->_penum = 0LL;
  this->_psiContainer = psiContainer;
  this->_enumFlags = enumFlags;
  psiContainer->AddRef(psiContainer);
}
