/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247__&___ptr64_ @ 0x18023DFA8
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247__&___ptr64_ @ 0x18023DAF8 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023DAF8.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone_____ptr64__lambda_84fc9dd1b7c6d5878f4290c739b08247______ptr64_(
        Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactPhone *> *pIterator,
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CopyContactPhones::__l8::<lambda_84fc9dd1b7c6d5878f4290c739b08247> *func)
{
  int i; // eax
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactPhone *>_vtbl *v5; // rax
  int v6; // ebx
  unsigned __int8 fHasCurrent; // [rsp+30h] [rbp+8h] BYREF
  Windows::ApplicationModel::Contacts::IContactPhone *item; // [rsp+40h] [rbp+18h] BYREF

  for ( i = pIterator->get_HasCurrent(pIterator, &fHasCurrent); ; i = pIterator->MoveNext(pIterator, &fHasCurrent) )
  {
    v6 = i;
    if ( i < 0 || !fHasCurrent )
      break;
    v5 = pIterator->__vftable;
    item = 0LL;
    v6 = v5->get_Current(pIterator, &item);
    if ( v6 >= 0 )
      v6 = func->spPhoneNumbersForAction.ptr_->Append(func->spPhoneNumbersForAction.ptr_, item);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&item);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
