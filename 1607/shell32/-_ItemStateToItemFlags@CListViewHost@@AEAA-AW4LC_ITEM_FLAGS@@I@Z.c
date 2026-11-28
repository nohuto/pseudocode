/*
 * XREFs of ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800BE1C0
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x1800BDE28 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x180444A90 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemStateToItemFlags(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // edx

  result = 0LL;
  if ( (a2 & 1) != 0 )
    result = 2LL;
  if ( (a2 & 2) != 0 )
    result = (unsigned int)result | 1;
  v3 = *(_DWORD *)(a1 + 356);
  if ( (v3 & 0xC040000) != 0 )
  {
    v4 = a2 >> 12;
    if ( v4 != 2 )
    {
      if ( v4 != 3 )
        return result;
      if ( (v3 & 0x4000000) != 0 )
        return (unsigned int)result | 0x10;
    }
    return (unsigned int)result | 8;
  }
  return result;
}
