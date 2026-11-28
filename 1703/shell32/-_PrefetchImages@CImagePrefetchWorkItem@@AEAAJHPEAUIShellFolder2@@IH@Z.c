/*
 * XREFs of ?_PrefetchImages@CImagePrefetchWorkItem@@AEAAJHPEAUIShellFolder2@@IH@Z @ 0x180291988
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UEAAJXZ @ 0x18028F680 (-DoWork@CImagePrefetchWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180010298 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x180291854 (-_PrefetchIcon@CImagePrefetchWorkItem@@AEAAJPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z @ 0x180291A5C (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AEAAJHHPEAUITEM_IMAGE_RESULT@@PEAUIShellFolder2@@I@Z.c)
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
  struct ITEM_IMAGE_RESULT *ItemPtr; // rbp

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
    if ( (*((_BYTE *)this + 84) & 1) != 0 )
      v5 = -2147467259;
    else
      v5 = CImagePrefetchWorkItem::_PrefetchThumbnail(this, a2, a5, ItemPtr, a3, a4);
    if ( v5 < 0 && (*((_BYTE *)this + 84) & 8) == 0 )
      v5 = CImagePrefetchWorkItem::_PrefetchIcon(this, ItemPtr, (struct IShellFolder *)a3, a4);
    if ( !(unsigned int)CFrameWorkItem::_ShouldContinue(this) )
      v5 = -2147467260;
    ++v7;
  }
  while ( v5 >= 0 );
  return (unsigned int)v5;
}
