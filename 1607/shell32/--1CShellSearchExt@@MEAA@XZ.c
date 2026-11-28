/*
 * XREFs of ??1CShellSearchExt@@MEAA@XZ @ 0x1803C6714
 * Callers:
 *     ??_ECShellSearchExt@@MEAAPEAXI@Z @ 0x1803C6740 (--_ECShellSearchExt@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellSearchExt::~CShellSearchExt(CShellSearchExt *this)
{
  *(_QWORD *)this = &CShellSearchExt::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CShellSearchExt::`vftable'{for `IObjectWithSite'};
  SafeRelease<IUnknown>((CPropertyValue **)this + 3);
}
