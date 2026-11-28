/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180197918 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802925C4 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18029296C (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___ @ 0x180292C6C (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData______ea_180292C6C.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x180293414 (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180293848 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x1802949D8 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180295174 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180296C14 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180296C74 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180299D90 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180299E10 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x18029AE44 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18029B100 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18029B3E4 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1804A957C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1804A9748 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        DirectUI::Element *__formal,
        IApplicationView *const *pEvent)
{
  AppItemList *v5; // rcx
  enum DirectUI::CheckedStateFlags CheckedState; // eax
  bool v7; // bl
  char v8; // r14
  int v9; // edx
  __int64 v10; // r14
  __int64 v11; // rax
  HINSTANCE__ *v12; // r9
  AppItemList *m_appUrlApps; // rcx
  AppItemList *m_defaultAppSeparator; // rdx
  unsigned __int16 ID; // bx
  TileActivatedEvent *tileActivatedEvent; // [rsp+20h] [rbp-40h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v17; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszText; // [rsp+40h] [rbp-20h] BYREF
  CImmersiveOpenWithUI::ElementData *elementData; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int dwDeferCookie; // [rsp+A8h] [rbp+48h] BYREF

  if ( *((_DWORD *)pEvent + 5) == 2 )
  {
    if ( ((unsigned int (__fastcall *)(AppItemList *, IApplicationView *const *, TileActivatedEvent **))this->_peOtherApps->OnPropertyChanging)(
           this->_peOtherApps,
           pEvent,
           &tileActivatedEvent) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->m_url._cchStringDataCapacity,
                  pEvent,
                  &elementData) < 0 )
      {
LABEL_47:
        *((_BYTE *)pEvent + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile((CImmersiveOpenWithUI *)((char *)this - 40), *(DirectUI::Element **)pEvent);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 40), elementData);
      goto LABEL_47;
    }
    elementData = (CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((UID *(__fastcall *const *)(UID *))&elementData, (const UID *)pEvent + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 40),
        *((DirectUI::Element **)pEvent + 5));
      goto LABEL_47;
    }
    elementData = (CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((const UID *)pEvent + 1, (UID *(__fastcall *const *)(UID *))&elementData) )
      return;
    v5 = (AppItemList *)*pEvent;
    if ( *pEvent == (IApplicationView *const)this->_peRecommendedApps )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy> *)&this->m_url._cchStringDataCapacity,
                  (IApplicationView *const *)&this->m_appUrlApps,
                  &elementData) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != this->m_msftFeaturedApp )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
        (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spSourceViewSizePreference,
        (const _GUID *)(this->_telemetryActivity.m_callbackHolder.m_ppThreadList + 1));
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *))this->QueryInterface
       + 36))(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable);
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 40));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 40));
      CImmersiveOpenWithUI::_OnClose(
        (CImmersiveOpenWithUI *)((char *)this - 40),
        OW_CLOSE_BROWSE_CLICKED,
        OW_MSFT_FEATURED_NO_FEATURED_APP,
        0LL);
      goto LABEL_47;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&this->_spSourceViewSizePreference,
      (const _GUID *)(this->_telemetryActivity.m_callbackHolder.m_ppThreadList + 1));
    (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, unsigned int *))this->QueryInterface
     + 44))(
      this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable,
      &dwDeferCookie);
    if ( HIDWORD(this->m_url._pszStringData) )
      HIDWORD(this->_spszDefaultProgId._cchStringData) |= 8u;
    CheckedState = DirectUI::TouchCheckBox::GetCheckedState((DirectUI::TouchCheckBox *)this->m_appUrlDefaultBrowser);
    v7 = CheckedState == CSF_Checked;
    v8 = 0;
    if ( (this->_spszDefaultProgId._cchStringData & 0x4100000000LL) != 0 )
    {
      if ( (this->_spListener._cbs & 0x40) == 0 )
      {
        HIDWORD(this->_spszDefaultProgId._cchStringData) |= 2u;
        if ( CheckedState != CSF_Checked )
          v7 = (this->_spListener._cbs & 4) != 0;
        memset(&v17, 0, sizeof(v17));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
        v17._cchStringData = -1LL;
        v17._cchStringDataCapacity = -1LL;
        if ( CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 40), &v17._pszStringData) >= 0 )
          DUI_SetElementTextAndAccName(this->m_appUrlDefaultBrowser, v17._pszStringData, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17);
      }
      if ( (this->_spszDefaultProgId._cchStringData & 0x100000000LL) != 0 )
      {
        LOBYTE(elementData) = 0;
        v9 = 1;
        if ( *(_QWORD *)&this->m_appUrlAppsCount )
        {
          v10 = 0LL;
          do
          {
            if ( (unsigned int)v10 >= HIDWORD(this->m_url._cchStringDataCapacity) )
              break;
            v11 = *(_QWORD *)&this->m_appUrlAppsCount;
            if ( *(_DWORD *)(v11 + 24 * v10) == 1 )
              v9 = CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___(
                     (const CImmersiveOpenWithUI::OnListenedEvent::__l47::<lambda_45269dd3d52cd93d1465bcb062089639> *)&elementData,
                     (DirectUI::Element **)(v11 + 8 + 24 * v10),
                     (CImmersiveOpenWithUI::ElementData **)(v11 + 16 + 24 * v10));
            v10 = (unsigned int)(v10 + 1);
          }
          while ( v9 );
        }
        v8 = 1;
      }
      HIDWORD(this->_spszDefaultProgId._cchStringData) &= 0xFFFFFFBE;
      memset(&spszText, 0, sizeof(spszText));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
      spszText._cchStringData = -1LL;
      spszText._cchStringDataCapacity = -1LL;
      if ( CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 40), &spszText._pszStringData) >= 0 )
        DUI_SetDescendentElementTextAndAccName(
          *(DirectUI::Element **)&this->gap20,
          L"HeadText",
          spszText._pszStringData,
          v12);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszText);
    }
    CImmersiveOpenWithUI::_SetLayout((CImmersiveOpenWithUI *)((char *)this - 40), v7);
    m_appUrlApps = this->m_appUrlApps;
    if ( m_appUrlApps )
    {
      m_appUrlApps->SetKeyFocus(m_appUrlApps);
LABEL_44:
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, _QWORD))this->QueryInterface
       + 45))(
        this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveOpenWithUI,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveOpenWithUI,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,1,0>::IServiceProvider::IUnknown::__vftable,
        dwDeferCookie);
      goto LABEL_47;
    }
    if ( v8 )
    {
      if ( LODWORD(this->_spszTypeId._cchStringData) )
      {
        m_defaultAppSeparator = (AppItemList *)this->m_defaultAppSeparator;
LABEL_43:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, m_defaultAppSeparator);
        goto LABEL_44;
      }
      if ( LODWORD(this->m_url._pszStringData) )
      {
        m_defaultAppSeparator = (AppItemList *)this->m_otherAppsSeparator;
        goto LABEL_43;
      }
    }
    if ( (this->_spszDefaultProgId._cchStringData & 0x800000000LL) == 0 || !HIDWORD(this->m_url._pszStringData) )
      goto LABEL_44;
    m_defaultAppSeparator = this->m_defaultApp;
    goto LABEL_43;
  }
}
