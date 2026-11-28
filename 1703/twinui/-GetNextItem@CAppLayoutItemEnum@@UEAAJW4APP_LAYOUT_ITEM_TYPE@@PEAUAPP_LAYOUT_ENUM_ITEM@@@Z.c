/*
 * XREFs of ?GetNextItem@CAppLayoutItemEnum@@UEAAJW4APP_LAYOUT_ITEM_TYPE@@PEAUAPP_LAYOUT_ENUM_ITEM@@@Z @ 0x1804E42F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x1801A4998 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 */

__int64 __fastcall CAppLayoutItemEnum::GetNextItem(
        CAppLayoutItemEnum *this,
        APP_LAYOUT_ITEM_TYPE alitIn,
        APP_LAYOUT_ENUM_ITEM *pEnumItem)
{
  int v5; // esi
  unsigned int v6; // eax
  unsigned int v7; // r15d
  IAppLayout *ptr; // rbx
  APP_LAYOUT_ITEM_TYPE v9; // eax
  IAppLayoutItem *v10; // rbx
  IApplicationView *v11; // rcx
  IAppLayoutItem *v12; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> spItem; // [rsp+70h] [rbp+40h] BYREF
  APP_LAYOUT_ITEM_TYPE v15; // [rsp+78h] [rbp+48h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+80h] [rbp+50h] BYREF

  v15 = alitIn;
  pEnumItem->iItem = 0;
  pEnumItem->pImmApp = 0LL;
  pEnumItem->pView = 0LL;
  pEnumItem->pLayoutItem = 0LL;
  SetRectEmpty(&pEnumItem->rcLayout);
  SetRectEmpty(&pEnumItem->rcWindow);
  v5 = -2147319765;
  v6 = this->_spLayout.ptr_->GetItemCount(this->_spLayout.ptr_);
  if ( v6 )
  {
    v7 = v6 - 1;
    while ( this->_cEnum <= v7 && v5 == -2147319765 )
    {
      spItem.ptr_ = 0LL;
      ptr = this->_spLayout.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
      if ( ptr->GetItem(ptr, this->_cEnum, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, (void **)&spItem.ptr_) >= 0 )
      {
        v9 = spItem.ptr_->GetType(spItem.ptr_);
        if ( (v9 & v15) != 0 )
        {
          v5 = 0;
          if ( v9 != ALIT_APP )
            goto LABEL_11;
          spView.ptr_ = 0LL;
          v10 = spItem.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          v5 = v10->GetView(v10, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&spView.ptr_);
          if ( v5 >= 0 )
          {
            v11 = spView.ptr_;
            pEnumItem->pView = spView.ptr_;
            pEnumItem->pImmApp = ApplicationViewHelpers::GetApplicationFromView(v11);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          if ( v5 >= 0 )
          {
LABEL_11:
            v12 = spItem.ptr_;
            pEnumItem->pLayoutItem = spItem.ptr_;
            v12->GetRect(v12, ALRT_LAYOUT, &pEnumItem->rcLayout);
            spItem.ptr_->GetRect(spItem.ptr_, ALRT_WINDOW, &pEnumItem->rcWindow);
            pEnumItem->iItem = this->_cEnum;
          }
        }
      }
      if ( this->_direction == AD_LEFT )
        --this->_cEnum;
      else
        ++this->_cEnum;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
    }
  }
  return (unsigned int)v5;
}
