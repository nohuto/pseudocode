/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180254430
 * Callers:
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180252510 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x180254B48 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180253BE0 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x1803CB724 (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

void __fastcall CThumbnailLookupTable::_ClearThumbnailExtraction(CThumbnailLookupTable *this, int a2)
{
  int *v4; // rcx
  int v5; // ebx
  int i; // edi
  __int64 v7; // r15
  CThumbnailQueueItem **v8; // rsi
  char *ItemPtr; // rax
  CThumbnailQueueItem **v10; // rbx
  __int64 v11; // rbp

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( a2 == -1 )
  {
    v4 = *(int **)(*((_QWORD *)this + 2) + 16LL);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    for ( i = 0; i < v5; ++i )
    {
      v7 = 7LL;
      v8 = (CThumbnailQueueItem **)((char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i) + 16);
      do
      {
        if ( *v8 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v8);
          CQueueItem::Release(*v8);
          *v8 = 0LL;
        }
        ++v8;
        --v7;
      }
      while ( v7 );
    }
  }
  else
  {
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
    if ( ItemPtr )
    {
      v10 = (CThumbnailQueueItem **)(ItemPtr + 16);
      v11 = 7LL;
      do
      {
        if ( *v10 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v10);
          CQueueItem::Release(*v10);
          *v10 = 0LL;
        }
        ++v10;
        --v11;
      }
      while ( v11 );
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
