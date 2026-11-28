/*
 * XREFs of ??1CEnumIDListBase@@MEAA@XZ @ 0x180147988
 * Callers:
 *     ??_GCControlPanelCategoryEnum@@UEAAPEAXI@Z @ 0x180146E50 (--_GCControlPanelCategoryEnum@@UEAAPEAXI@Z.c)
 *     ??1CNetFolderEnum@@EEAA@XZ @ 0x18032E574 (--1CNetFolderEnum@@EEAA@XZ.c)
 *     ??_ECAppletAndTaskEnum@@EEAAPEAXI@Z @ 0x1803B3E70 (--_ECAppletAndTaskEnum@@EEAAPEAXI@Z.c)
 *     ??_GCEnumChildIDListArray@@UEAAPEAXI@Z @ 0x18050D9C0 (--_GCEnumChildIDListArray@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CEnumIDListBase::~CEnumIDListBase(CEnumIDListBase *this)
{
  *((_QWORD *)this + 2) = &CEnumIDListBase::`vftable'{for `IEnumIDList'};
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 1);
}
