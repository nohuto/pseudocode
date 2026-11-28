/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x1800709A0
 * Callers:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800A4750 (-Release@CAssocElement@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x1800A4EA0 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)this + 4);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
