/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x18003DA70
 * Callers:
 *     ??1CIconListControl@@EEAA@XZ @ 0x18003E72C (--1CIconListControl@@EEAA@XZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1803289E8 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180328B38 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x180328C30 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x18036F580 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x180398518 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x1803A0590 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1803A8480 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x1803B2DB0 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x1804684E0 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x18003E8D8 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18006AFD8 (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x1800DD8E0 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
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
  *((_QWORD *)this + 7) = &CIconListControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPropertyControlBase::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IShellFolder3>((char *)this + 80);
  SafeRelease<IShellFolder3>((char *)this + 320);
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
