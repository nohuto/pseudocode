/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x1800E0280
 * Callers:
 *     AssocCreateForClasses @ 0x1800E00E0 (AssocCreateForClasses.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x1800E022C (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x1800E05E0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x180175F80 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x18024F9F0 (CreateAndInitAssocList.c)
 * Callees:
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x1800E03A4 (--_GCAssocList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocList::Release(CAssocList *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CAssocList::`scalar deleting destructor'(this, a2);
  return v2;
}
