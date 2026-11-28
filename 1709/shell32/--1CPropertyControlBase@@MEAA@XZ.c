/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x180094924
 * Callers:
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800945B0 (--1CIconListControl@@EEAA@XZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x18019E210 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x18028EE6C (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x18028EF98 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x18028F064 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x1802B4224 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x1802C44BC (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x1802CC500 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x18034B540 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x180390DD0 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x1800250B8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18008ACDC (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18008CE68 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 59) = 1;
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPropertyControlBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPropertyControlBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CPropertyControlBase::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IShellFolder3>((__int64 *)this + 10);
  SafeRelease<IShellFolder3>((__int64 *)this + 40);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
    DeleteObject(v2);
  CloseThemeData(*((HTHEME *)this + 20));
  CloseThemeData(*((HTHEME *)this + 21));
  LocalFree(*((HLOCAL *)this + 22));
  LocalFree(*((HLOCAL *)this + 23));
  CoTaskMemFree(*((LPVOID *)this + 30));
  CSHAccessibleHWNDBase::~CSHAccessibleHWNDBase((CPropertyControlBase *)((char *)this + 16));
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
