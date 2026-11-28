/*
 * XREFs of ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x1800039D0
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x180003CC0 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x18000381C (-_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x18011C6CC (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x180334244 (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::_PrefetchImages(
        CImagePrefetchWorkItem *this,
        int a2,
        struct IShellFolder2 *a3,
        unsigned int a4,
        int a5)
{
  int v5; // ebx
  int v7; // esi
  _DWORD *v11; // rax
  struct ITEM_IMAGE_RESULT *ItemPtr; // rax
  struct ITEM_IMAGE_RESULT *v13; // rbp

  v5 = 0;
  v7 = 0;
  do
  {
    v11 = (_DWORD *)*((_QWORD *)this + 9);
    if ( v11 )
      LODWORD(v11) = *v11;
    if ( v7 >= (int)v11 )
      break;
    ItemPtr = (struct ITEM_IMAGE_RESULT *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 9), v7);
    v13 = ItemPtr;
    if ( (*((_BYTE *)this + 84) & 1) != 0 )
      v5 = -2147467259;
    else
      v5 = CImagePrefetchWorkItem::_PrefetchThumbnail(this, a2, a5, ItemPtr, a3, a4);
    if ( v5 < 0 && (*((_BYTE *)this + 84) & 8) == 0 )
      v5 = CImagePrefetchWorkItem::_PrefetchIcon(this, v13, (struct IShellFolder *)a3, a4);
    if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
      v5 = -2147467260;
    ++v7;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
