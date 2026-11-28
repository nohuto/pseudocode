/*
 * XREFs of ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x1800C0A84
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180031CC4 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1801A26B0 (--_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803561F0 (--1CRatingsControl@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(CSHAccessibleHWNDBase *this)
{
  *(_QWORD *)this = &CSHAccessibleHWNDBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CSHAccessibleHWNDBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CSHAccessibleHWNDBase::`vftable'{for `IEnumVARIANT'};
  CSHAccessibleBase::~CSHAccessibleBase(this);
}
