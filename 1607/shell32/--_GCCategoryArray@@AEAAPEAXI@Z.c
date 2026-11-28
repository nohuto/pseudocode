/*
 * XREFs of ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x1802B75C8
 * Callers:
 *     ?Release@CCategoryArray@@UEAAKXZ @ 0x1802BABC0 (-Release@CCategoryArray@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_DestroyCallback @ 0x180107FD0 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 */

CCategoryArray *__fastcall CCategoryArray::`scalar deleting destructor'(CCategoryArray *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CCategoryArray::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 1) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 1) = 0LL;
  }
  CZeroInitNew::operator delete(this);
  return this;
}
