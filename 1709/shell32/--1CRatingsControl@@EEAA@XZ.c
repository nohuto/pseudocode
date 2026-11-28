/*
 * XREFs of ??1CRatingsControl@@EEAA@XZ @ 0x1803545F0
 * Callers:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803546A0 (--_GCRatingsControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180016D2C (ImageList_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18008CE68 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CRatingsControl::~CRatingsControl(CRatingsControl *this)
{
  struct _IMAGELIST *v2; // rcx

  *((_DWORD *)this + 18) = 1000;
  *(_QWORD *)this = &CRatingsControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CRatingsControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CRatingsControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 5) = &CRatingsControl::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 6) = &CRatingsControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 7) = &CRatingsControl::`vftable'{for `IDrawPropertyControl'};
  *((_QWORD *)this + 8) = &CRatingsControl::`vftable'{for `IInputObject'};
  SafeDestroyWindow((HWND *)this + 20);
  v2 = (struct _IMAGELIST *)*((_QWORD *)this + 16);
  if ( v2 )
    ImageList_Destroy(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 17);
  SafeRelease<IShellFolder3>((__int64 *)this + 11);
  SafeRelease<IUnknown>((ElementWrapper **)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
}
