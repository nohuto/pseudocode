/*
 * XREFs of ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804E57FC
 * Callers:
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804E3FD0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?ShouldLockAutoRotation@CAppLayout@@UEAAHXZ @ 0x1804E4D30 (-ShouldLockAutoRotation@CAppLayout@@UEAAHXZ.c)
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x1804E4D70 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ @ 0x1804E51AC (-_AreAllItemsCurated@CAppLayout@@AEAAHXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayout::_GetItemCountOfType(CAppLayout *this, APP_LAYOUT_ITEM_TYPE itemType)
{
  unsigned __int64 celem; // rsi
  unsigned int v3; // ebx
  unsigned __int64 i; // rbp
  IAppLayoutItem *ptr; // rcx
  APP_LAYOUT_ITEM_TYPE v8; // eax
  unsigned int v9; // ecx

  celem = this->_rgItems._celem;
  v3 = 0;
  for ( i = 0LL; i < celem; v3 = v9 )
  {
    ptr = this->_rgItems._parray[i++].ptr_;
    v8 = ptr->GetType(ptr);
    v9 = v3 + 1;
    if ( (v8 & itemType) == 0 )
      v9 = v3;
  }
  return v3;
}
