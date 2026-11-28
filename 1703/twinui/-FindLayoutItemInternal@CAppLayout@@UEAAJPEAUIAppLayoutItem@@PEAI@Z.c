/*
 * XREFs of ?FindLayoutItemInternal@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E3D80
 * Callers:
 *     ?FindLayoutItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z @ 0x1804E3D20 (-FindLayoutItem@CAppLayout@@UEAAJPEAUIAppLayoutItem@@PEAI@Z.c)
 *     ?_GetAdjacentItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1804E570C (-_GetAdjacentItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4ABSOLUTE_DIRECTION@@W4APP_LAYOUT_ITEM_T.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@@@@@QEBAJAEBVCAppLayoutItemFinderByItem@AppLayoutHelpers@@AEBV?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1804E34E8 (--$FindEx@VCAppLayoutItemFinderByItem@AppLayoutHelpers@@@-$CTSimpleFixedArray@V-$ComPtr@UIAppLay.c)
 */

__int64 __fastcall CAppLayout::FindLayoutItemInternal(
        CAppLayout *this,
        IAppLayoutItem *pLayoutItem,
        unsigned int *piItem)
{
  const Microsoft::WRL::ComPtr<IAppLayoutItem> *v5; // r8
  int v6; // ebx
  AppLayoutHelpers::CAppLayoutItemFinderByItem tcompare; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v9; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int64 iItem; // [rsp+58h] [rbp+20h] BYREF

  *piItem = 0;
  v9.ptr_ = 0LL;
  tcompare._spLayoutItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&tcompare._spLayoutItem, pLayoutItem);
  v6 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem>>>::FindEx<AppLayoutHelpers::CAppLayoutItemFinderByItem>(
         (CTSimpleFixedArray<Microsoft::WRL::ComPtr<IAppLayoutItem>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAppLayoutItem> > > *)&this->_layoutEnv.scaleFactor,
         &tcompare,
         v5,
         &iItem);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tcompare);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  if ( v6 >= 0 )
    *piItem = iItem;
  return (unsigned int)v6;
}
