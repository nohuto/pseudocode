/*
 * XREFs of ??0CSimpleAppList@@QEAA@XZ @ 0x1802B992C
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V?$StandardCreator@VCSimpleAppList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802B9CF0 (-CreateInstance@-$ClassInfo@VCSimpleAppList@@VItemList@DirectUI@@V-$StandardCreator@VCSimpleAppL.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleAppList::CSimpleAppList(CSimpleAppList *this)
{
  DirectUI::ItemList::ItemList(this);
  this->__vftable = (CSimpleAppList_vtbl *)CSimpleAppList::`vftable';
  this->_pHelper = 0LL;
  this->_peEmptyListMessage = 0LL;
  this->_ulChangeNotifyCookie = 0;
  this->_spSimpleTileFactory.ptr_ = 0LL;
  this->_spItemTileFactory.ptr_ = 0LL;
  this->_fEmptyListMessageVisible = 0;
  this->_flags = SIMPLE_APPLIST_NONE;
}
