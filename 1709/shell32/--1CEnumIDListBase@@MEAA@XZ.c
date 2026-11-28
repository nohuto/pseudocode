/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x1800E96A4
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x1800E5F70 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x1801BE140 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x180311E70 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??_GCNetFolderEnum@@EEAAPEAXI@Z @ 0x18033F960 (--_GCNetFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
