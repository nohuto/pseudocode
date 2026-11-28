/*
 * XREFs of ??1CStaticPropertyControl@@EEAA@XZ @ 0x1802B6598
 * Callers:
 *     ??_ECStaticPropertyControl@@EEAAPEAXI@Z @ 0x1802B6640 (--_ECStaticPropertyControl@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CStaticPropertyControl::~CStaticPropertyControl(CStaticPropertyControl *this)
{
  __int64 v2; // rcx

  *((_DWORD *)this + 49) = 1000;
  *(_QWORD *)this = &CStaticPropertyControl::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CStaticPropertyControl::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 3) = &CPathPropertyControl::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 4) = &CPathPropertyControl::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CStaticPropertyControl::`vftable'{for `IInputObject'};
  *((_QWORD *)this + 8) = &CStaticPropertyControl::`vftable'{for `IPropertyControl'};
  *((_QWORD *)this + 9) = &CStaticPropertyControl::`vftable'{for `IDrawPropertyControl'};
  SafeRelease<IShellItemArray>((__int64 *)this + 41);
  v2 = *((_QWORD *)this + 42);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
  CPropertyControlBase::~CPropertyControlBase(this);
}
