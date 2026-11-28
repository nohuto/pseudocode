/*
 * XREFs of ??1COplockPropertyStore@@AEAA@XZ @ 0x18049B940
 * Callers:
 *     ?Release@COplockPropertyStore@@UEAAKXZ @ 0x18049C9E0 (-Release@COplockPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall COplockPropertyStore::~COplockPropertyStore(COplockPropertyStore *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &COplockPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &COplockPropertyStore::`vftable'{for `INamedPropertyStore'};
  *((_QWORD *)this + 2) = &COplockPropertyStore::`vftable'{for `IPropertyStoreWithDiagnostic'};
  *((_QWORD *)this + 3) = &COplockPropertyStore::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 4) = &COplockPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 9);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
}
