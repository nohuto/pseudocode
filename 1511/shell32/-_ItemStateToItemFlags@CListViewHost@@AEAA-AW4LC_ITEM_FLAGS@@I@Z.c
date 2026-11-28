/*
 * XREFs of ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800EC470
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800EC33C (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x180441580 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemStateToItemFlags(__int64 a1, unsigned __int16 a2)
{
  unsigned int v2; // r8d
  int v3; // eax
  int v5; // edx

  v2 = 0;
  if ( (a2 & 1) != 0 )
    v2 = 2;
  if ( (a2 & 2) != 0 )
    v2 |= 1u;
  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 0xC040000) != 0 )
  {
    v5 = a2 >> 12;
    if ( v5 != 2 )
    {
      if ( v5 != 3 )
        return v2;
      if ( (v3 & 0x4000000) != 0 )
      {
        v2 |= 0x10u;
        return v2;
      }
    }
    v2 |= 8u;
  }
  return v2;
}
