/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1800D7ADC
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800D7AB0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Pidl_Set @ 0x180081D88 (Pidl_Set.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800D6D30 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  unsigned int v2; // edx
  CShellUrl *v3; // rcx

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
  v3 = (CShellUrl *)*((_QWORD *)this + 77);
  if ( v3 )
    CShellUrl::Release(v3, v2);
  SafeRelease<IShellFolder3>((__int64 *)this + 80);
}
