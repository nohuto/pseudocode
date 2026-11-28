/*
 * XREFs of ??_GCAssocShellVerbElement@@UEAAPEAXI@Z @ 0x180035070
 * Callers:
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x1800345F0 (-Release@CAssocElement@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180081700 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CAssocShellVerbElement *__fastcall CAssocShellVerbElement::`scalar deleting destructor'(
        CAssocShellVerbElement *this,
        char a2)
{
  __int64 v2; // rdi
  unsigned int (*v5)(CAssocShellElement *__hidden); // rsi

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    v5 = *(unsigned int (**)(CAssocShellElement *__hidden))(*(_QWORD *)v2 + 16LL);
    if ( v5 == CAssocShellElement::Release )
      CAssocShellElement::Release(*((CAssocShellElement **)this + 5));
    else
      ((void (__fastcall *)(_QWORD))v5)(*((_QWORD *)this + 5));
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((_QWORD *)this + 4);
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
