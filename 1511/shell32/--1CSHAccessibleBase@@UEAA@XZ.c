/*
 * XREFs of ??1CSHAccessibleBase@@UEAA@XZ @ 0x18003E904
 * Callers:
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18003E8D8 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??_ECSHAccessibleBase@@UEAAPEAXI@Z @ 0x180511BF0 (--_ECSHAccessibleBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleBase::~CSHAccessibleBase(CSHAccessibleBase *this)
{
  *(_QWORD *)this = &CSHAccessibleBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
}
