/*
 * XREFs of ??1CIncludeInLibrary@@AEAA@XZ @ 0x1804D5860
 * Callers:
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x1804D6420 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  int i; // edi
  __int64 v3; // rdi

  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  if ( *((_QWORD *)this + 12) )
  {
    for ( i = 0; i < *((_DWORD *)this + 22); ++i )
      SafeRelease<IShellItemArray>((__int64 *)(*((_QWORD *)this + 12) + 8LL * i));
    CoTaskMemFree(*((LPVOID *)this + 12));
    *((_QWORD *)this + 12) = 0LL;
  }
  v3 = *((_QWORD *)this + 8);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 152LL))(v3, 1LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  }
}
