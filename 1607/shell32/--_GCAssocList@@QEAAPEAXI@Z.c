/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z @ 0x18001B6DC
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x18001B5A0 (-Release@CAssocList@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ @ 0x180041000 (--1-$CComPtr@UIObjectCollection@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008DFD0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

CAssocList *__fastcall CAssocList::`scalar deleting destructor'(CAssocList *this)
{
  unsigned __int64 i; // rdi

  if ( *((_QWORD *)this + 3) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
      ATL::CComPtr<IObjectCollection>::~CComPtr<IObjectCollection>((void *)(*((_QWORD *)this + 3) + 8 * i));
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this);
  return this;
}
