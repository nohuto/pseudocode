/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x1800752E0
 * Callers:
 *     AssocCreateForClasses @ 0x180075170 (AssocCreateForClasses.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x1800752AC (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800756B0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x1801140C0 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x1801F90DC (CreateAndInitAssocList.c)
 * Callees:
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x18007540C (--_GCAssocList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocList::Release(CAssocList *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CAssocList::`scalar deleting destructor'(this, a2);
  return v2;
}
