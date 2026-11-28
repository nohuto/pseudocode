/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x18001B5A0
 * Callers:
 *     AssocCreateForClasses @ 0x18001B460 (AssocCreateForClasses.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x18001B8A0 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x18008132C (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x1801B3C20 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x1802AE760 (CreateAndInitAssocList.c)
 * Callees:
 *     ??_GCAssocList@@QEAAPEAXI@Z @ 0x18001B6DC (--_GCAssocList@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CAssocList::Release(CAssocList *this, unsigned int a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
    CAssocList::`scalar deleting destructor'(this, a2);
  return v2;
}
