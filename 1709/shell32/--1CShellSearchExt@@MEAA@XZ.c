/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x180330570
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x180330590 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((ElementWrapper **)this + 3);
}
