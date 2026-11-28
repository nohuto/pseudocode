/*
 * XREFs of ??1CDropListControlBase@@MEAA@XZ @ 0x180334ADC
 * Callers:
 *     ??1CEnumeratedDropListControl@@MEAA@XZ @ 0x180334B7C (--1CEnumeratedDropListControl@@MEAA@XZ.c)
 *     ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x180334DC0 (--_GCDropListControlBase@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x180120190 (-SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z.c)
 */

void __fastcall CDropListControlBase::~CDropListControlBase(CDropListControlBase *this)
{
  void *v2; // rcx

  *((_QWORD *)this + 15) = 0LL;
  *(_QWORD *)this = &CDropListControlBase::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 49) = 1000;
  *((_QWORD *)this + 2) = &CDropListControlBase::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CBooleanDropListControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CCalendarControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CDropListControlBase::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CEnumeratedDropListControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CDropListControlBase::`vftable'{for `IDrawPropertyControl'};
  *((_DWORD *)this + 84) = 1;
  SafeDestroyWindow((HWND *)this + 41);
  v2 = (void *)*((_QWORD *)this + 43);
  if ( v2 )
    CloseThemeData(v2);
  CPropertyControlBase::~CPropertyControlBase(this);
}
