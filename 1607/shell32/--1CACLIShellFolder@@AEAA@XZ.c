/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1801460A0
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x180146070 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     Pidl_Set @ 0x18007CE04 (Pidl_Set.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x180145030 (-Release@CShellUrl@@UEAAKXZ.c)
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
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  Pidl_Set((volatile __int64 *)this + 9, 0LL);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  v2 = (CShellUrl *)*((_QWORD *)this + 77);
  if ( v2 )
    CShellUrl::Release(v2);
  SafeRelease<IUpdatableItemSet>((char *)this + 640);
}
