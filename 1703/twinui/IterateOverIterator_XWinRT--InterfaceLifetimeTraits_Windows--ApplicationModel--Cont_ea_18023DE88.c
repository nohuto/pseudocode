/*
 * XREFs of IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d__&___ptr64_ @ 0x18023DE88
 * Callers:
 *     IterateOverIterable_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d__&___ptr64_ @ 0x18023DA18 (IterateOverIterable_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_18023DA18.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18004383C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18023F634 (_lambda_3318e9c7ffc5df0108f16da6d203bd6d_--operator().c)
 */

__int64 __fastcall IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactEmail_____ptr64__lambda_3318e9c7ffc5df0108f16da6d203bd6d______ptr64_(
        Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactEmail *> *pIterator,
        Windows::ApplicationModel::Contacts::IContactEmail *func)
{
  int i; // eax
  Windows::Foundation::Collections::IIterator<Windows::ApplicationModel::Contacts::ContactEmail *>_vtbl *v5; // rax
  int v6; // ebx
  unsigned __int8 fHasCurrent; // [rsp+30h] [rbp+8h] BYREF
  Windows::ApplicationModel::Contacts::IContactEmail *item; // [rsp+40h] [rbp+18h] BYREF

  for ( i = pIterator->get_HasCurrent(pIterator, &fHasCurrent); ; i = pIterator->MoveNext(pIterator, &fHasCurrent) )
  {
    v6 = i;
    if ( i < 0 || !fHasCurrent )
      break;
    v5 = pIterator->__vftable;
    item = 0LL;
    v6 = v5->get_Current(pIterator, &item);
    if ( v6 >= 0 )
      v6 = lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator()(func, (bool *)item);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((BehaviorEngineHelper *)&item);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
