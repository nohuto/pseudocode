/*
 * XREFs of ??_ECShellMenuCallbackWrapper@@EEAAPEAXI@Z @ 0x18053B424
 * Callers:
 *     ??_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z @ 0x1801840F0 (--_ECShellMenuCallbackWrapper@@G7EAAPEAXI@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18053BDF0 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

CShellMenuCallbackWrapper *__fastcall CShellMenuCallbackWrapper::`vector deleting destructor'(
        CShellMenuCallbackWrapper *this,
        char a2)
{
  *(_QWORD *)this = &CShellMenuCallbackWrapper::`vftable'{for `IShellMenuCallback'};
  *((_QWORD *)this + 1) = &CShellMenuCallbackWrapper::`vftable'{for `CObjectWithSite'};
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 2);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
