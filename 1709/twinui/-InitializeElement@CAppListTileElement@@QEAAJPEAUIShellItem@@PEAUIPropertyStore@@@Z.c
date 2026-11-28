/*
 * XREFs of ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1802BCC10
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BB8B0 (-CreateElement@CAppListTileFactory@@UEAAJPEBGPEAUHINSTANCE__@@PEAUHBITMAP__@@PEAKW4TILE_STYLE@@P.c)
 *     ?_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYLE@@PEAPEAVElement@DirectUI@@@Z @ 0x1802BC1B4 (-_CreateElementForItem@CAppListTileFactory@@AEAAJPEAUIShellItem@@PEAUIPropertyStore@@W4TILE_STYL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetAsUInt32WithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@KPEAK@Z @ 0x180015AD0 (--$GetAsUInt32WithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180058250 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x180058278 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E754C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801842A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDuiBehavior@@@D.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18019CAB4 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x18020A604 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_18020A604.c)
 *     ??$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnailElement@@@Z @ 0x1802BC5F4 (--$ElementCast@VCShellItemThumbnailElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCShellItemThumbnai.c)
 *     ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1802BC72C (--$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802BCBCC (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 *     ?SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z @ 0x1802BD86C (-SetDescription@CAppListTileElement@@QEAAJPEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x1802BDC24 (-_InitContextMenu@CAppListTileElement@@AEAAJXZ.c)
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x1802BDCF8 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 *     ?DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z @ 0x1802C09B8 (-DUI_SetDescendentElementPreferredFontWithMinimumHeight@@YAJPEAVElement@DirectUI@@PEBG1HPEA_N@Z.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180471EEC (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z @ 0x18048E960 (-SetShellItem@CShellItemThumbnailElement@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAppListTileElement::InitializeElement(
        CAppListTileElement *this,
        IShellItem *psi,
        Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher *pps)
{
  Microsoft::WRL::ComPtr<IShellItem2> *p_spsiDataSource; // r15
  signed int inited; // ebx
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rsi
  unsigned int Color; // eax
  IShellItem2 *ptr; // rbx
  const wchar_t *v12; // rdx
  int v13; // r9d
  HINSTANCE__ *v14; // r8
  wchar_t *psz; // rcx
  wchar_t *v16; // rdx
  unsigned __int16 v17; // ax
  CShellItemThumbnailElement *v18; // rax
  int TileStyle; // eax
  int v20; // ecx
  CPropertyStoreHelper *v21; // rax
  CTileActivateBehavior *pStore; // rdx
  CTileActivateBehavior *v23; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior> *v24; // rcx
  CTileActivateBehavior *v25; // rcx
  int v26; // eax
  bool *cKeys; // [rsp+20h] [rbp-A9h]
  wchar_t *triggers; // [rsp+30h] [rbp-99h] BYREF
  CShellItemThumbnailElement *pIcon; // [rsp+38h] [rbp-91h] BYREF
  CPropertyStoreHelper propStore; // [rsp+40h] [rbp-89h] BYREF
  _tagpropertykey v32; // [rsp+50h] [rbp-79h] BYREF
  _tagpropertykey rgProps[6]; // [rsp+70h] [rbp-59h] BYREF

  if ( !psi )
    goto LABEL_27;
  p_spsiDataSource = &this->_spsiDataSource;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spsiDataSource);
  inited = psi->QueryInterface(psi, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)&p_spsiDataSource->ptr_);
  if ( inited >= 0 )
  {
    CPropertyStoreHelper::CPropertyStoreHelper(
      (wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreDataWatcher,wil::err_exception_policy> *)&propStore,
      pps);
    if ( !pps )
    {
      rgProps[0] = PKEY_Tile_Background;
      rgProps[1] = PKEY_Tile_LongDisplayName;
      rgProps[2] = PKEY_Tile_DisplayNameLanguage;
      rgProps[3] = PKEY_ItemNameDisplay;
      rgProps[4] = PKEY_AppUserModel_ID;
      rgProps[5] = PKEY_ShareTarget_Description;
      inited = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
                 &propStore,
                 psi,
                 GPS_FASTPROPERTIESONLY,
                 rgProps,
                 6u);
    }
    if ( inited >= 0 )
    {
      v8 = StrToID(L"IconBackground");
      Descendent = DirectUI::Element::FindDescendent(this, v8);
      v32 = PKEY_Tile_Background;
      Color = CImmersiveColor::GetColor(0xAu);
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>(
                  &propStore,
                  &v32,
                  Color,
                  (unsigned int *)&triggers) >= 0 )
        inited = DirectUI::Element::SetBackgroundColor(Descendent, (unsigned int)triggers | 0xFF000000);
      if ( inited >= 0 )
      {
        triggers = 0LL;
        v32 = PKEY_Tile_LongDisplayName;
        CoTaskMemFree(0LL);
        if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&propStore, &v32, &triggers) >= 0
          || (v32 = PKEY_ItemNameDisplay,
              CoTaskMemFree(triggers),
              (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(&propStore, &v32, &triggers) >= 0)
          || (ptr = p_spsiDataSource->ptr_,
              CoTaskMemFree(triggers),
              inited = ptr->GetDisplayName(ptr, SIGDN_NORMALDISPLAY, &triggers),
              inited >= 0) )
        {
          inited = DUI_SetDescendentElementText(this, L"DisplayName", triggers, 0LL);
          if ( inited >= 0 )
          {
            DirectUI::Element::SetAccName(this, triggers);
            pIcon = 0LL;
            v32 = PKEY_Tile_DisplayNameLanguage;
            CoTaskMemFree(0LL);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &propStore,
                        &v32,
                        (wchar_t **)&pIcon) >= 0 )
              DUI_SetDescendentElementPreferredFontWithMinimumHeight(this, v12, (const wchar_t *)pIcon, v13, cKeys);
            CoTaskMemFree(pIcon);
            if ( (unsigned int)CAppListTileElement::GetTileStyle(this) == 8 )
            {
              pIcon = 0LL;
              v32 = PKEY_ShareTarget_Description;
              CoTaskMemFree(0LL);
              if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                          &propStore,
                          &v32,
                          (wchar_t **)&pIcon) >= 0 )
                CAppListTileElement::SetDescription(this, (const wchar_t *)pIcon, v14);
              CoTaskMemFree(pIcon);
            }
            psz = this->_spszAppId._psz;
            v32 = PKEY_AppUserModel_ID;
            CoTaskMemFree(psz);
            if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                        &propStore,
                        &v32,
                        &this->_spszAppId._psz) < 0 )
              v16 = triggers;
            else
              v16 = this->_spszAppId._psz;
            DirectUI::Element::SetID(this, v16);
          }
        }
        CoTaskMemFree(triggers);
        if ( inited >= 0 )
        {
          v17 = StrToID(L"Icon");
          v18 = (CShellItemThumbnailElement *)DirectUI::Element::FindDescendent(this, v17);
          inited = ElementCast<CShellItemThumbnailElement>(v18, &pIcon);
          if ( inited >= 0 )
            inited = CShellItemThumbnailElement::SetShellItem(pIcon, p_spsiDataSource->ptr_);
        }
      }
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((Windows::Storage::IStorageFolder **)&propStore);
    if ( inited >= 0 )
    {
LABEL_27:
      TileStyle = CAppListTileElement::GetTileStyle(this);
      v20 = 3;
      if ( TileStyle == 6 )
        v20 = 27;
      LODWORD(triggers) = v20;
      v21 = (CPropertyStoreHelper *)Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
                                      (Microsoft::WRL::ComPtr<CTileActivateBehavior> *)&pIcon,
                                      (ACTIVATION_TRIGGER_FLAGS *)&triggers);
      pStore = 0LL;
      if ( &propStore != v21 )
      {
        pStore = (CTileActivateBehavior *)v21->_pStore;
        v21->_pStore = 0LL;
      }
      v23 = this->_spActivateBehavior.ptr_;
      this->_spActivateBehavior.ptr_ = pStore;
      if ( v23 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v23);
      v24 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior> *)pIcon;
      if ( pIcon )
      {
        pIcon = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDuiBehavior>::Release(v24);
      }
      v25 = this->_spActivateBehavior.ptr_;
      inited = v25 == 0LL ? 0x8007000E : 0;
      if ( v25 )
      {
        v25->_fEnabled = 1;
        inited = DirectUI::Element::AddBehavior(this, this->_spActivateBehavior.ptr_);
      }
      if ( inited >= 0 )
      {
        inited = CAppListTileElement::_InitializeRearrange(this);
        if ( inited >= 0 )
        {
          v26 = CAppListTileElement::GetTileStyle(this);
          if ( v26 >= 0 && (v26 <= 1 || v26 == 8) )
            inited = CAppListTileElement::_InitContextMenu(this);
          if ( inited >= 0 )
            this->_fInitialized = 1;
        }
      }
    }
  }
  return (unsigned int)inited;
}
