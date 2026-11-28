/*
 * XREFs of ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x1803AE100
 * Callers:
 *     <none>
 * Callees:
 *     ?_ItemStateToItemFlags@CListViewHost@@AEAA?AW4LC_ITEM_FLAGS@@I@Z @ 0x1800CA6EC (-_ItemStateToItemFlags@CListViewHost@@AEAA-AW4LC_ITEM_FLAGS@@I@Z.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1803B2004 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::GetItemState(HWND *this, const struct tagLCITEM *a2, enum LC_ITEM_FLAGS *a3)
{
  unsigned int v5; // esi
  int v6; // eax
  int v7; // r14d
  unsigned __int16 v8; // ax
  int v9; // ebx

  *(_DWORD *)a3 = 0;
  v5 = -2147467259;
  v6 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  v7 = v6;
  if ( v6 != -1 )
  {
    v5 = 0;
    v8 = SendMessageW(this[95], 0x102Cu, v6, 61443LL);
    v9 = CListViewHost::_ItemStateToItemFlags((__int64)(this - 9), v8);
    if ( v7 == (unsigned int)SendMessageW(this[95], 0x1042u, 0LL, 0LL) )
      v9 |= 4u;
    *(_DWORD *)a3 = v9;
  }
  return v5;
}
