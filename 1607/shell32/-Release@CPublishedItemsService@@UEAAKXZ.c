/*
 * XREFs of ?Release@CPublishedItemsService@@UEAAKXZ @ 0x18008A870
 * Callers:
 *     CPublishedItemsService_CreateInstance @ 0x18008A5A0 (CPublishedItemsService_CreateInstance.c)
 *     ?Release@CPublishedItemsService@@WBA@EAAKXZ @ 0x1801B9340 (-Release@CPublishedItemsService@@WBA@EAAKXZ.c)
 *     ?Release@CPublishedItemsService@@WBI@EAAKXZ @ 0x1801B9350 (-Release@CPublishedItemsService@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPublishedItemsService::Release(CPublishedItemsService *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    *((_QWORD *)this + 2) = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    *((_QWORD *)this + 3) = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
