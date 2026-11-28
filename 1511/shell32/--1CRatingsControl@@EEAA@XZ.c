/*
 * XREFs of ??1CRatingsControl@@EEAA@XZ @ 0x1803927F4
 * Callers:
 *     ??_GCRatingsControl@@EEAAPEAXI@Z @ 0x1803928B0 (--_GCRatingsControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ImageList_Destroy @ 0x18003E84C (ImageList_Destroy.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800DD8E0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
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
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 10);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 12);
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase(this);
}
