/*
 * XREFs of ?OnPropertyChanged@CAppListTileElement@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1802E9620
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180080B28 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1801DC394 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x1801DD3F4 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?SetEnabled@CRearrangeBehavior@@QEAAX_N@Z @ 0x1802E24EC (-SetEnabled@CRearrangeBehavior@@QEAAX_N@Z.c)
 *     ?GetTileStyle@CAppListTileElement@@QEAA?AW4TILE_STYLE@@XZ @ 0x1802E8E0C (-GetTileStyle@CAppListTileElement@@QEAA-AW4TILE_STYLE@@XZ.c)
 */

void __fastcall CAppListTileElement::OnPropertyChanged(
        CAppListTileElement *this,
        const DirectUI::PropertyInfo *ppi,
        int iIndex,
        DirectUI::Value *pvOld,
        DirectUI::Value *pvNew)
{
  bool Bool; // di
  CMouseGestureProvider *ptr; // rcx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>_vtbl *v11; // rdx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // r8
  const struct DirectUI::PropertyInfo *v15; // rax
  bool v16; // al
  unsigned __int16 v17[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+34h] [rbp-2Ch]
  DirectUI::DuiPVLTrigger trigger; // [rsp+40h] [rbp-20h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAccItemStatus; // [rsp+48h] [rbp-18h] BYREF

  if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, CAppListTileElement::PinnedProp) )
  {
    Bool = DirectUI::Value::GetBool(pvNew);
    this->_spCrossSlideProvider.ptr_->_fEnabled = Bool;
    ptr = this->_spMouseProvider.ptr_;
    v11 = ptr->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IGestureProvider,WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGestureProvider,Microsoft::WRL::Details::InterfaceList<WrlIDuiBehaviorImpl,Microsoft::WRL::Details::Nil> >,0,0>::IGestureProvider::IUnknown::__vftable;
    LOBYTE(v11) = Bool;
    ptr->SetEnabled(ptr, (bool)v11);
    CRearrangeBehavior::SetEnabled(this->_spRearrangeBehavior.ptr_, Bool);
    v12 = StrToID(L"PinnedIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v12);
    DirectUI::Element::SetLayoutPos(Descendent, Bool ? 2 : -3);
    if ( Bool )
    {
      memset(&spszAccItemStatus, 0, sizeof(spszAccItemStatus));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&CLSID_OpenControlPanel,
             0x11FAu,
             v14,
             (const wchar_t **)&trigger,
             v17)
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &spszAccItemStatus,
                  (const wchar_t *)trigger.m_pde,
                  v17[0]) >= 0 )
      {
        DirectUI::Element::SetAccItemStatus(this, spszAccItemStatus._pszStringData);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAccItemStatus);
    }
    else
    {
      v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccItemStatusProp();
      DirectUI::Element::RemoveLocalValue(this, v15);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::TouchButton::PressedProp) )
  {
    if ( (unsigned int)CAppListTileElement::GetTileStyle(this) != 4
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 5
      && (unsigned int)CAppListTileElement::GetTileStyle(this) != 7 )
    {
      trigger.m_pde = 0LL;
      v16 = DirectUI::Value::GetBool(pvNew);
      v18 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerTap(&trigger, this, 5 - v16, 0LL, 0LL);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&trigger);
    }
  }
  else if ( DirectUI::PropNotify::IsEqual(ppi, iIndex, DirectUI::Element::ExtentProp) )
  {
    this->_fTooltipInitialized = 0;
  }
  DirectUI::TouchButton::OnPropertyChanged(this, ppi, iIndex, pvOld, pvNew);
}
