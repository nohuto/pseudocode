/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180295174
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$TileInvoked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180292A4C (--$TileInvoked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180293848 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x180295674 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x180297984 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18029ACDC (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x18029BA20 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        CImmersiveOpenWithUI::ElementData *elementData)
{
  CImmersiveOpenWithUI::OPENWITH_MSFT_FEATURED_ACTION v4; // ebp
  CImmersiveOpenWithUI::OPENWITH_CLOSE_REASON v5; // esi
  IMMERSIVE_OPENWITH_FLAGS openwithflags; // eax
  IShellItemArray *ptr; // rbx
  Microsoft::WRL::ComPtr<IDataObject> dataObj; // [rsp+50h] [rbp+8h] BYREF

  OpenWithTelemetry::TileInvoked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
    &this->_spszTypeId,
    &this->_telemetryActivity.m_pActivityData->m_Id);
  this->_spPopupWindow.ptr_->HideAndKeepActivation(this->_spPopupWindow.ptr_);
  v4 = OW_MSFT_FEATURED_NO_FEATURED_APP;
  if ( DirectUI::Element::IsDescendent(this->_peRecommendedApps, this->m_selectedTile) )
  {
    v5 = OW_CLOSE_RECOMMENDED_TILE_SELECTED;
  }
  else if ( DirectUI::Element::IsDescendent(this->m_defaultApp, this->m_selectedTile) )
  {
    v5 = OW_CLOSE_DEFAULT_TILE_SELECTED;
  }
  else if ( DirectUI::Element::IsDescendent(this->m_msftFeaturedApp, this->m_selectedTile) )
  {
    v5 = OW_CLOSE_MSFT_FEATURED_TILE_SELECTED;
  }
  else if ( DirectUI::Element::IsDescendent(this->m_appUrlApps, this->m_selectedTile) )
  {
    v5 = OW_CLOSE_APPURL_APP_SELECTED;
  }
  else
  {
    v5 = OW_CLOSE_OTHER_TILE_SELECTED;
    if ( DirectUI::Element::IsDescendent(this->m_appUrlDefaultBrowser, this->m_selectedTile) )
      v5 = OW_CLOSE_APPURL_BROWSER_SELECTED;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(this->m_selectedTile) )
    v5 = OW_CLOSE_STORE_TILE_SELECTED;
  if ( CImmersiveOpenWithUI::_AllowMakeDefault(
         this,
         (CImmersiveOpenWithUI::OPENWITH_STORETILE)(v5 == OW_CLOSE_STORE_TILE_SELECTED)) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, this->m_selectedTile);
    if ( v5 != OW_CLOSE_DEFAULT_TILE_SELECTED )
      this->_fMakeDefault = 1;
  }
  if ( this->m_hasMSFTFeaturedHandler )
    v4 = ((unsigned __int8)~LOBYTE(elementData->appCategories) >> 1) & 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  openwithflags = this->_openwithflags;
  this->_fUserInvokedTile = 1;
  if ( ((openwithflags & 4) == 0 || v5 == OW_CLOSE_STORE_TILE_SELECTED)
    && (v5 != OW_CLOSE_APPURL_BROWSER_SELECTED || (openwithflags & 0x800) == 0) )
  {
    dataObj.ptr_ = 0LL;
    ptr = this->_items.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dataObj);
    if ( ptr->BindToHandler(
           ptr,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           (void **)&dataObj.ptr_) >= 0 )
    {
      IUnknown_SetSite(
        elementData->spAssocHandler.ptr_,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, &elementData->spAssocHandler);
      elementData->spAssocHandler.ptr_->Invoke(elementData->spAssocHandler.ptr_, dataObj.ptr_);
      IUnknown_SetSite(elementData->spAssocHandler.ptr_, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
        TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ImmersiveOpenWithUI_InvokeApp);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&dataObj);
  }
  CImmersiveOpenWithUI::_OnClose(this, v5, v4, elementData->spAssocHandler.ptr_);
}
