/*
 * XREFs of ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800EDAC4
 * Callers:
 *     ?_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x18009747C (-_SaveOrderBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z @ 0x1800974F4 (-_SavePositionBlob@CViewState@@AEAAJPEAVCListViewHost@@PEAUIStream@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800E93DC (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800EC7A0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?IsUserPositioned@CListViewHost@@UEAAJXZ @ 0x1800EE020 (-IsUserPositioned@CListViewHost@@UEAAJXZ.c)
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
