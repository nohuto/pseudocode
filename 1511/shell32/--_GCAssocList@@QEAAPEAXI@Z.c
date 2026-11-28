/*
 * XREFs of ??_GCAssocList@@QEAAPEAXI@Z @ 0x1800E03A4
 * Callers:
 *     ?Release@CAssocList@@UEAAKXZ @ 0x1800E0280 (-Release@CAssocList@@UEAAKXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180025160 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800D4018 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

CAssocList *__fastcall CAssocList::`scalar deleting destructor'(CAssocList *this)
{
  unsigned __int64 i; // rdi

  if ( *((_QWORD *)this + 3) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 4); ++i )
      ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((_QWORD *)(*((_QWORD *)this + 3) + 8 * i));
    CTContainer_PolicyLocalMem::DestroyMem(*((void **)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  CZeroInitNew::operator delete(this);
  return this;
}
