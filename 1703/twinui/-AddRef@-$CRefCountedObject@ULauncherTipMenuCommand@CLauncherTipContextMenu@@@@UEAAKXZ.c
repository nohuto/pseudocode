/*
 * XREFs of ?AddRef@?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@UEAAKXZ @ 0x1800CF2B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand>::AddRef(
        CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&this->_cRef);
}
