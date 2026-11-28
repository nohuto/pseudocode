/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1800F06DC
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800F06B0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18002FFD8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     Pidl_Set @ 0x1800BA1AC (Pidl_Set.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800E1D00 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  CShellUrl *v2; // rcx

  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IShellItemArray>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  Pidl_Set((volatile __int64 *)this + 9, 0LL);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  v2 = (CShellUrl *)*((_QWORD *)this + 77);
  if ( v2 )
    CShellUrl::Release(v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 80);
}
