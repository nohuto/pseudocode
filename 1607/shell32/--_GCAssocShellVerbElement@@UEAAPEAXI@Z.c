/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800D3480
 * Callers:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800D3FC0 (-Release@CAssocElement@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800D6EF0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  CAssocShellElement *v4; // rcx
  void (*v5)(void); // rax

  v4 = (CAssocShellElement *)*((_QWORD *)this + 5);
  if ( v4 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v5 == (char *)CAssocShellElement::Release )
      CAssocShellElement::Release(v4);
    else
      v5();
  }
  ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((__int64 *)this + 4);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IShellItemArray>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
