/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x180386B68
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800DBE00 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x180386CE0 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1ExplorerCommandItem@@QEAA@XZ @ 0x18013CDB4 (--1ExplorerCommandItem@@QEAA@XZ.c)
 */

LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  ExplorerCommandItem::~ExplorerCommandItem(this);
  CZeroInitNew::operator delete(this);
  return this;
}
