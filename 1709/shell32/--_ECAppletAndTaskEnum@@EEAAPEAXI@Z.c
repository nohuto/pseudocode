/*
 * XREFs of ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180311E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DSA_Destroy @ 0x1800BDCC0 (DSA_Destroy.c)
 *     ??1CEnumIDListBase@@MEAA@XZ @ 0x1800E96A4 (--1CEnumIDListBase@@MEAA@XZ.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x1800EA258 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x1800EA278 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 */

CAppletAndTaskEnum *__fastcall CAppletAndTaskEnum::`vector deleting destructor'(CAppletAndTaskEnum *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CAppletAndTaskEnum::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CAppletAndTaskEnum::`vftable'{for `IEnumIDList'};
  SafeRelease<CControlPanelAppletList>((CControlPanelItemListBase **)this + 4);
  SafeRelease<CControlPanelTasks>((CControlPanelTasks **)this + 5);
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  v4 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 10) = 0LL;
  }
  CEnumIDListBase::~CEnumIDListBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
