/*
 * XREFs of ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x180468070
 * Callers:
 *     ??1CSaveLocationsTask@@MEAA@XZ @ 0x1804680A4 (--1CSaveLocationsTask@@MEAA@XZ.c)
 *     ??_GCCheckLocationIndexedTask@@UEAAPEAXI@Z @ 0x1804680D0 (--_GCCheckLocationIndexedTask@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CEventResult@@QEAAKXZ @ 0x18007CD84 (-Release@CEventResult@@QEAAKXZ.c)
 */

void __fastcall CManageLibraryTaskBase::~CManageLibraryTaskBase(CManageLibraryTaskBase *this)
{
  CEventResult *v2; // rcx

  *(_QWORD *)this = &CManageLibraryTaskBase::`vftable';
  v2 = (CEventResult *)*((_QWORD *)this + 3);
  if ( v2 )
    CEventResult::Release(v2);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
