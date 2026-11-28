/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x18033B3C4
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x18033B3F0 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 3);
}
