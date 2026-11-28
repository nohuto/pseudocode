/*
 * XREFs of ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x180035E28
 * Callers:
 *     ?AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z @ 0x180035EA0 (-AddItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView.c)
 *     ?AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x1804E3910 (-AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z @ 0x180035D40 (-_AddItemHelper@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@0@Z.c)
 *     ??$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByView@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E3550 (--$FindEx@VCAppLayoutItemFinderByView@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 *     ?_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E5648 (-_FindBufferItem@CAppLayout@@AEAAJPEAPEAUIAppLayoutItem@@PEAI@Z.c)
 */

__int64 __fastcall CAppLayout::_AddItem(
        CAppLayout *this,
        IAppLayoutItem *pLayoutItem,
        APP_LAYOUT_INSERT_LOCATION insertLoc,
        IAppLayoutItem *pInsertRelativeTo)
{
  IAppLayoutItem *ptr; // rbx
  int BufferItem; // edi
  unsigned __int64 v10; // rax
  const Microsoft::WRL::ComPtr<IAppLayoutItem> *v11; // r8
  unsigned __int64 v12; // [rsp+20h] [rbp-30h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItemInsertRelativeTo; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int64 iItemInsertRelativeTo; // [rsp+40h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v16; // [rsp+48h] [rbp-8h] BYREF
  unsigned int iBuffer; // [rsp+80h] [rbp+30h] BYREF

  ptr = 0LL;
  spItemInsertRelativeTo.ptr_ = 0LL;
  if ( (unsigned int)(insertLoc - 2) <= 1 )
  {
    iItemInsertRelativeTo = 0LL;
    if ( pInsertRelativeTo )
    {
      v16.ptr_ = 0LL;
      v13.ptr_ = pInsertRelativeTo;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
      BufferItem = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByView>(
                     &this->_rgItems,
                     (const AppLayoutHelpers::CAppLayoutItemFinderByView *)&v13,
                     v11,
                     &iItemInsertRelativeTo,
                     v12);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      v10 = iItemInsertRelativeTo;
    }
    else
    {
      BufferItem = CAppLayout::_FindBufferItem(this, 0LL, &iBuffer);
      if ( BufferItem < 0 )
        goto LABEL_3;
      v10 = iBuffer;
    }
    if ( BufferItem < 0 )
      goto LABEL_3;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&spItemInsertRelativeTo, this->_rgItems._parray[v10].ptr_);
    ptr = spItemInsertRelativeTo.ptr_;
  }
  BufferItem = CAppLayout::_AddItemHelper(this, pLayoutItem, insertLoc, ptr);
LABEL_3:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItemInsertRelativeTo);
  return (unsigned int)BufferItem;
}
