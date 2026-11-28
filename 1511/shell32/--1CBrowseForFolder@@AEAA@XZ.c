/*
 * XREFs of ??1CBrowseForFolder@@AEAA@XZ @ 0x18028F114
 * Callers:
 *     ?Release@CBrowseForFolder@@UEAAKXZ @ 0x18028F730 (-Release@CBrowseForFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CBrowseForFolder::~CBrowseForFolder(CBrowseForFolder *this)
{
  __int64 v2; // rsi

  *(_QWORD *)this = &CBrowseForFolder::`vftable'{for `IFolderFilter'};
  *((_QWORD *)this + 1) = &CBrowseForFolder::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 2) = &CBrowseForFolder::`vftable'{for `INameSpaceTreeControlEvents'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 4);
  v2 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IShellItemArray>((__int64 *)this + 11);
  SafeRelease<IShellItemArray>((__int64 *)this + 6);
}
