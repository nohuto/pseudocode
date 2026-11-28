/*
 * XREFs of ??_GExplorerCommandItem@@QEAAPEAXI@Z @ 0x180384B78
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180090410 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DoWork@CGetCommandStateTask@@UEAAJXZ @ 0x180384D00 (-DoWork@CGetCommandStateTask@@UEAAJXZ.c)
 * Callees:
 *     ??1ExplorerCommandItem@@QEAA@XZ @ 0x18002E0F0 (--1ExplorerCommandItem@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

LPVOID *__fastcall ExplorerCommandItem::`scalar deleting destructor'(LPVOID *this)
{
  ExplorerCommandItem::~ExplorerCommandItem(this);
  CZeroInitNew::operator delete(this);
  return this;
}
