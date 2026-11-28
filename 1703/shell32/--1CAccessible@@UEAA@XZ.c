/*
 * XREFs of ??1CAccessible@@UEAA@XZ @ 0x18049F244
 * Callers:
 *     ??_GCAccessible@@UEAAPEAXI@Z @ 0x18049F320 (--_GCAccessible@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAccessible::~CAccessible(CAccessible *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  HWND v4; // rcx

  *(_QWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 1 )
  {
    v4 = (HWND)*((_QWORD *)this + 6);
    if ( v4 )
    {
      SetMenu(v4, 0LL);
      DestroyWindow(*((HWND *)this + 6));
      *((_QWORD *)this + 6) = 0LL;
    }
  }
  else
  {
    if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 2 )
    {
      if ( ((*((_DWORD *)this + 32) >> 1) & 7) != 4 )
        return;
      SafeRelease<IUpdatableItemSet>((__int64 *)this + 13);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
    v2 = *((_QWORD *)this + 11);
    *((_QWORD *)this + 11) = 0LL;
    if ( v2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    v3 = *((_QWORD *)this + 12);
    *((_QWORD *)this + 12) = 0LL;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
