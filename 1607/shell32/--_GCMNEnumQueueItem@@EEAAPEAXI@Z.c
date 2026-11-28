/*
 * XREFs of ??_GCMNEnumQueueItem@@EEAAPEAXI@Z @ 0x18052A530
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?DestroyCallback@?$CDPA@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUORDERITEM@@PEAX@Z1@Z @ 0x180489408 (-DestroyCallback@-$CDPA@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAXP6AHPEAUOR.c)
 */

CMNEnumQueueItem *__fastcall CMNEnumQueueItem::`scalar deleting destructor'(CMNEnumQueueItem *this, char a2)
{
  HDPA *v3; // rdi

  *(_QWORD *)this = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
  v3 = (HDPA *)((char *)this + 24);
  *((_QWORD *)this + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
  CDPA<ORDERITEM,CTContainer_PolicyUnOwned<ORDERITEM>>::DestroyCallback((struct _DPA **)this + 3);
  if ( *v3 )
  {
    g_pfn_DPA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v3 = 0LL;
    DPA_Destroy(0LL);
    *v3 = 0LL;
  }
  *(_QWORD *)this = &CQueueItem::`vftable'{for `IQueueItem2'};
  *((_QWORD *)this + 1) = &CQueueItem::`vftable'{for `IQueryContinue'};
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
