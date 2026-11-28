/*
 * XREFs of ??_ECImpIDispatch@@MEAAPEAXI@Z @ 0x180472AF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CImpIDispatch *__fastcall CImpIDispatch::`vector deleting destructor'(CImpIDispatch *this, char a2)
{
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
