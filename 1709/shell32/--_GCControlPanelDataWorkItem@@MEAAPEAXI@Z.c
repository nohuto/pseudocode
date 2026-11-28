/*
 * XREFs of ??_GCControlPanelDataWorkItem@@MEAAPEAXI@Z @ 0x1800E97D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CControlPanelTasks@@QEAAKXZ @ 0x1800E53A4 (-Release@CControlPanelTasks@@QEAAKXZ.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x1800E56D8 (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 */

CControlPanelDataWorkItem *__fastcall CControlPanelDataWorkItem::`scalar deleting destructor'(
        CControlPanelDataWorkItem *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelDataWorkItem::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 16);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 12));
  CControlPanelItemListBase::Release(*((CControlPanelItemListBase **)this + 13));
  CControlPanelTasks::Release(*((CControlPanelTasks **)this + 14));
  *(_QWORD *)this = &CFrameWorkItem::`vftable';
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
