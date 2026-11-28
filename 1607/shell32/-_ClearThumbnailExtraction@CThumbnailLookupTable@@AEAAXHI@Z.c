/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x180006374
 * Callers:
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x180006B3C (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 *     ??_GCThumbnailLookupTable@@QEAAPEAXI@Z @ 0x180006E04 (--_GCThumbnailLookupTable@@QEAAPEAXI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x180301C60 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x18045AD3C (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
 */

void __fastcall CThumbnailLookupTable::_ClearThumbnailExtraction(CThumbnailLookupTable *this, int a2)
{
  char *ItemPtr; // rax
  CThumbnailQueueItem **v5; // rbx
  __int64 v6; // rbp
  int *v7; // rcx
  int v8; // ebx
  int i; // edi
  __int64 v10; // r15
  CThumbnailQueueItem **v11; // rsi

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  if ( a2 == -1 )
  {
    v7 = *(int **)(*((_QWORD *)this + 2) + 16LL);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    for ( i = 0; i < v8; ++i )
    {
      v10 = 7LL;
      v11 = (CThumbnailQueueItem **)((char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), i) + 16);
      do
      {
        if ( *v11 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v11);
          CQueueItem::Release(*v11);
          *v11 = 0LL;
        }
        ++v11;
        --v10;
      }
      while ( v10 );
    }
  }
  else
  {
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
    if ( ItemPtr )
    {
      v5 = (CThumbnailQueueItem **)(ItemPtr + 16);
      v6 = 7LL;
      do
      {
        if ( *v5 )
        {
          CThumbnailQueueItem::SetUndispatchable(*v5);
          CQueueItem::Release(*v5);
          *v5 = 0LL;
        }
        ++v5;
        --v6;
      }
      while ( v6 );
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
}
