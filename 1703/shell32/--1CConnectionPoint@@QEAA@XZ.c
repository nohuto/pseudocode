/*
 * XREFs of ??1CConnectionPoint@@QEAA@XZ @ 0x180023D04
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x180024248 (--1CShellFolderView@@EEAA@XZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DF000 (--1CExplorerBrowser@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

void __fastcall CConnectionPoint::~CConnectionPoint(CConnectionPoint *this)
{
  bool v1; // zf
  unsigned int i; // esi
  __int64 v4; // rbx

  v1 = *((_QWORD *)this + 1) == 0LL;
  *(_QWORD *)this = &CConnectionPoint::`vftable';
  if ( !v1 )
  {
    for ( i = 0; i < *((_DWORD *)this + 5); *(_QWORD *)(*((_QWORD *)this + 1) + v4 + 8) = 0LL )
    {
      v4 = 16LL * i;
      SafeRelease<IShellItemArray>(v4 + *((_QWORD *)this + 1));
      ++i;
    }
    *((_DWORD *)this + 4) = 0;
  }
  LocalFree(*((HLOCAL *)this + 1));
}
