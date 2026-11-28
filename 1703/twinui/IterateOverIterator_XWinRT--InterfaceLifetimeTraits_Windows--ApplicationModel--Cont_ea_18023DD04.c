/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_224e59dcf43cc80ea79684b24135f27a__&___ptr64_ @ 0x18023DD04
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_224e59dcf43cc80ea79684b24135f27a__&___ptr64_ @ 0x18023D938 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023D938.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount_____ptr64__lambda_224e59dcf43cc80ea79684b24135f27a______ptr64_(
        Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *> *pIterator,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts::__l8::<lambda_224e59dcf43cc80ea79684b24135f27a> *func)
{
  int i; // eax
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>_vtbl *v5; // rax
  int v6; // ebx
  Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *v7; // rbx
  unsigned __int8 fHasCurrent; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v10; // [rsp+70h] [rbp+30h] BYREF
  Windows::ApplicationModel::Contacts::IContactConnectedServiceAccount *item; // [rsp+78h] [rbp+38h] BYREF

  for ( i = pIterator->get_HasCurrent(pIterator, &fHasCurrent); ; i = pIterator->MoveNext(pIterator, &fHasCurrent) )
  {
    v6 = i;
    if ( i < 0 || !fHasCurrent )
      break;
    v5 = pIterator->__vftable;
    item = 0LL;
    v6 = v5->get_Current(pIterator, &item);
    if ( v6 >= 0 )
    {
      v7 = item;
      v10.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
      v6 = func->__this->_CreateItemFromConnectedServiceAccount(
             func->__this,
             v7,
             func->controlSupportedAction,
             func->pServiceDescriptions,
             func->pContactPreferenceManager,
             (Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **)&v10);
      if ( v6 >= 0 && v10.ptr_ )
        v6 = ((__int64 (__fastcall *)(Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *> *))func->__this->_spActionControlItems.ptr_->Append)(func->__this->_spActionControlItems.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    }
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&item);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
