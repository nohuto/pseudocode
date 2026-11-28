/*
 * XREFs of ?Release@CAssocList@@UEAAKXZ @ 0x180006A70
 * Callers:
 *     AssocCreateForClasses @ 0x180006930 (AssocCreateForClasses.c)
 *     ?Release@CAssocListEnum@CAssocList@@UEAAKXZ @ 0x180008360 (-Release@CAssocListEnum@CAssocList@@UEAAKXZ.c)
 *     ??1?$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ @ 0x1800B9400 (--1-$CComPtr@UIAssociationList@@@ATL@@QEAA@XZ.c)
 *     ?Release@CAssocList@@W7EAAKXZ @ 0x180113A00 (-Release@CAssocList@@W7EAAKXZ.c)
 *     CreateAndInitAssocList @ 0x1801F80AC (CreateAndInitAssocList.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180039D98 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C0A28 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

__int64 __fastcall CAssocList::Release(CAssocList *this)
{
  unsigned __int32 v2; // edi
  unsigned __int64 i; // rsi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    if ( *((_QWORD *)this + 3) )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(*((_QWORD *)this + 3) + 8 * i);
      CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 3));
      *((_QWORD *)this + 3) = 0LL;
    }
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
