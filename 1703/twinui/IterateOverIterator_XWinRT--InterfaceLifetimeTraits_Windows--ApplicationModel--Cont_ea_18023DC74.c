/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress_____ptr64__lambda_414f3ed72f7a56c7031231530d286a0c__&___ptr64_ @ 0x18023DC74
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress_____ptr64__lambda_414f3ed72f7a56c7031231530d286a0c__&___ptr64_ @ 0x18023D8C8 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023D8C8.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_414f3ed72f7a56c7031231530d286a0c_::operator() @ 0x18023F7E0 (_lambda_414f3ed72f7a56c7031231530d286a0c_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactAddress_____ptr64__lambda_414f3ed72f7a56c7031231530d286a0c______ptr64_(
        Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactAddress *> *pIterator,
        Windows::ApplicationModel::Contacts::IContactAddress *func)
{
  int i; // eax
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactAddress *>_vtbl *v5; // rax
  int v6; // ebx
  unsigned __int8 fHasCurrent; // [rsp+30h] [rbp+8h] BYREF
  Windows::ApplicationModel::Contacts::IContactAddress *item; // [rsp+40h] [rbp+18h] BYREF

  for ( i = pIterator->get_HasCurrent(pIterator, &fHasCurrent); ; i = pIterator->MoveNext(pIterator, &fHasCurrent) )
  {
    v6 = i;
    if ( i < 0 || !fHasCurrent )
      break;
    v5 = pIterator->__vftable;
    item = 0LL;
    v6 = v5->get_Current(pIterator, &item);
    if ( v6 >= 0 )
      v6 = lambda_414f3ed72f7a56c7031231530d286a0c_::operator()(func, (bool *)item);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&item);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
