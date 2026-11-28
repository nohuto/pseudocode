/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x18043CF80
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z @ 0x18011D000 (--_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x18043D230 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
