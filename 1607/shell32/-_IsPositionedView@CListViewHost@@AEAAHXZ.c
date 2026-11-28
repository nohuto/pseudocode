/*
 * XREFs of ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800BF598
 * Callers:
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002BF9C (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18002C038 (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800BAFC8 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800BE2F0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?IsUserPositioned@CListViewHost@@UEAAJXZ @ 0x1800BF980 (-IsUserPositioned@CListViewHost@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_IsPositionedView(CListViewHost *this)
{
  int v1; // edx
  unsigned int v2; // ecx

  if ( (*((_DWORD *)this + 70) & 0x800) != 0 )
    return 0;
  v1 = *((_DWORD *)this + 90);
  v2 = 1;
  if ( (unsigned int)(v1 - 1) > 1 && (unsigned int)(v1 - 5) > 2 )
    return 0;
  return v2;
}
