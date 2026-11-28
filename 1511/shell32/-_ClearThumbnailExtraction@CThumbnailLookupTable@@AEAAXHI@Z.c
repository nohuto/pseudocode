/*
 * XREFs of ?_ClearThumbnailExtraction@CThumbnailLookupTable@@AEAAXHI@Z @ 0x18029EC58
 * Callers:
 *     ??1CThumbnailLookupTable@@QEAA@XZ @ 0x18029C668 (--1CThumbnailLookupTable@@QEAA@XZ.c)
 *     ?_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z @ 0x18029F400 (-_FreeNode@CThumbnailLookupTable@@AEAAXHPEAU_tltnode@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CQueueItem@@UEAAKXZ @ 0x18029E2D0 (-Release@CQueueItem@@UEAAKXZ.c)
 *     ?SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ @ 0x18043FA0C (-SetUndispatchable@CThumbnailQueueItem@@UEAAJXZ.c)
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
