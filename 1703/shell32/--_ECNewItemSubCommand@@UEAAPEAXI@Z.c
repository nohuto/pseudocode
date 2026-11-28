/*
 * XREFs of ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180435750
 * Callers:
 *     ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x1804381C0 (-Release@CNewItemSubCommand@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CNewItemSubCommand *__fastcall CNewItemSubCommand::`vector deleting destructor'(CNewItemSubCommand *this, char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 77);
  *((_QWORD *)this + 77) = 0LL;
  if ( v4 )
    DeleteObject(v4);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 1);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
