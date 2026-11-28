/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z @ 0x18007540C
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x1800752E0 (-Release@CAssocList@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002450 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18008A5D8 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAssocList *__fastcall CAssocList::`scalar deleting destructor'(CAssocList *this)
{
  unsigned __int64 i; // rdi

  if ( *((_QWORD *)this + 3) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(*((_QWORD *)this + 3) + 8 * i));
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this);
  return this;
}
