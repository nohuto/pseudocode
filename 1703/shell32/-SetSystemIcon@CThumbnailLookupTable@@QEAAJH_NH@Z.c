/*
 * XREFs of ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x1802542DC
 * Callers:
 *     ?_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z @ 0x1802909B4 (-_AddItemImage@CItemThumbnail@@AEAAJPEAUIShellFolder@@PEBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180291D8C (-_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z @ 0x18025391C (-IsDrawingSystemIcon@CThumbnailLookupTable@@QEAA_NHI@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x180254EF0 (-_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::SetSystemIcon(CThumbnailLookupTable *this, unsigned int a2, char a3, int a4)
{
  int v8; // esi
  _DWORD *ItemPtr; // rax
  int v10; // r14d
  unsigned int v11; // r15d
  unsigned int v12; // ebx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v8 = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_QWORD *)this + 2) + 16LL), a2);
  if ( ItemPtr )
  {
    ItemPtr[2] = a4;
    if ( a3 )
      ItemPtr[1] |= 4u;
    ItemPtr[1] &= ~0x100u;
    v10 = a4;
    if ( a4 == -1 )
      v10 = a2;
    v11 = a4 == -1;
    v8 = 0;
    v12 = 0;
    do
    {
      if ( v12 >= *((_DWORD *)this + 8) )
        break;
      if ( CThumbnailLookupTable::IsDrawingSystemIcon(this, a2, v12) )
        v8 = CThumbnailLookupTable::_ReplaceAggregated(this, v12, a2, v11, v10);
      ++v12;
    }
    while ( v8 >= 0 );
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  return (unsigned int)v8;
}
