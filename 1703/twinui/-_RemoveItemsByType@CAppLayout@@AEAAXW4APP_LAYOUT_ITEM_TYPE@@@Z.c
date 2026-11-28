/*
 * XREFs of ?_RemoveItemsByType@CAppLayout@@AEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804E5870
 * Callers:
 *     ?Commit@CAppLayout@@UEAAJXZ @ 0x1804E39B0 (-Commit@CAppLayout@@UEAAJXZ.c)
 *     ?RemoveItemsByType@CAppLayout@@UEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1804E4C40 (-RemoveItemsByType@CAppLayout@@UEAAXW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180249EF8 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 */

void __fastcall CAppLayout::_RemoveItemsByType(CAppLayout *this, APP_LAYOUT_ITEM_TYPE itemType)
{
  int v3; // ebx
  unsigned __int64 v4; // rdi
  CCoSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *p_rgItems; // r14
  __int64 v6; // rsi

  v3 = LODWORD(this->_rgItems._celem) - 1;
  if ( v3 >= 0 )
  {
    v4 = v3;
    p_rgItems = &this->_rgItems;
    v6 = v3;
    do
    {
      if ( (p_rgItems->_parray[v6].ptr_->GetType(p_rgItems->_parray[v6].ptr_) & itemType) != 0 )
        CTSimpleArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::RemoveAt(
          p_rgItems,
          v4);
      --v4;
      --v6;
      --v3;
    }
    while ( v3 >= 0 );
  }
}
