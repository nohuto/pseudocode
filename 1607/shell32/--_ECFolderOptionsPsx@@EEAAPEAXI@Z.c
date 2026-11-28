/*
 * XREFs of ??_ECFolderOptionsPsx@@EEAAPEAXI@Z @ 0x1804BCFA4
 * Callers:
 *     ??_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z @ 0x1801BFCD0 (--_ECFolderOptionsPsx@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CFolderOptionsPsx@@UEAAKXZ @ 0x1804BD250 (-Release@CFolderOptionsPsx@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CFolderOptionsPsx *__fastcall CFolderOptionsPsx::`vector deleting destructor'(CFolderOptionsPsx *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CFolderOptionsPsx::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 1) = &CFolderOptionsPsx::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &CFolderOptionsPsx::`vftable'{for `CObjectWithSite'};
  SafeRelease<IViewSettings>((__int64 *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 2) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CPropertyValue **)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
