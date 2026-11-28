/*
 * XREFs of ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18003E8D8
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18003DA70 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1803927F4 (--1CRatingsControl@@EEAA@XZ.c)
 *     ??_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z @ 0x1803928F0 (--_ECSHAccessibleHWNDBase@@UEAAPEAXI@Z.c)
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
