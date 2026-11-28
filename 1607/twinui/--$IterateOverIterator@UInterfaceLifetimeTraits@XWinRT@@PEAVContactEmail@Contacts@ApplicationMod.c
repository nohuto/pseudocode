/*
 * XREFs of ??$IterateOverIterator@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_3318e9c7ffc5df0108f16da6d203bd6d_@@@@YAJPEAU?$IIterator@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3318e9c7ffc5df0108f16da6d203bd6d_@@@Z @ 0x18033AE14
 * Callers:
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_3318e9c7ffc5df0108f16da6d203bd6d_@@@@YAJPEAU?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3318e9c7ffc5df0108f16da6d203bd6d_@@@Z @ 0x18033A978 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationMod.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18015B8CC (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator() @ 0x18033C960 (_lambda_3318e9c7ffc5df0108f16da6d203bd6d_--operator().c)
 */

__int64 __fastcall IterateOverIterator<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactEmail *,_lambda_3318e9c7ffc5df0108f16da6d203bd6d_ &>(
        __int64 *a1,
        __int64 a2)
{
  int i; // eax
  __int64 v5; // rax
  int v6; // ebx
  char v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  for ( i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 56))(a1, &v8);
        ;
        i = (*(__int64 (__fastcall **)(__int64 *, char *))(*a1 + 64))(a1, &v8) )
  {
    v6 = i;
    if ( i < 0 || !v8 )
      break;
    v5 = *a1;
    v9 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 48))(a1, &v9);
    if ( v6 >= 0 )
      v6 = lambda_3318e9c7ffc5df0108f16da6d203bd6d_::operator()(a2, v9);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v9);
    if ( v6 < 0 )
      break;
  }
  return (unsigned int)v6;
}
