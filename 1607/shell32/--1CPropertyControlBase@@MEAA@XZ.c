/*
 * XREFs of ??1CPropertyControlBase@@MEAA@XZ @ 0x18011F0F4
 * Callers:
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x18000E028 (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x18011FCB8 (--1CIconListControl@@EEAA@XZ.c)
 *     ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x180177240 (--_GCPathPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x1801775F0 (--_ECPinPropertyControl@@UEAAPEAXI@Z.c)
 *     ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180264C80 (--_GCCalendarControl@@EEAAPEAXI@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x180334ADC (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180334C10 (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x180334CE4 (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x18035B284 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ??_GCPropertyControlBase@@MEAAPEAXI@Z @ 0x18041FB20 (--_GCPropertyControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1CSHAccessibleHWNDBase@@UEAA@XZ @ 0x180120134 (--1CSHAccessibleHWNDBase@@UEAA@XZ.c)
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180120190 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CPropertyControlBase::~CPropertyControlBase(CPropertyControlBase *this)
{
  void *v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CPropertyControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 59) = 1;
  *((_QWORD *)this + 2) = &CPropertyControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CPathPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CPropertyControlBase::`vftable'{for `IDrawPropertyControl'};
  SafeDestroyWindow((HWND *)this + 16);
  SafeDestroyWindow((HWND *)this + 14);
  SafeRelease<IUpdatableItemSet>((char *)this + 80);
  SafeRelease<IShellItemArray>((__int64 *)this + 40);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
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
