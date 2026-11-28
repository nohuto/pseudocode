/*
 * XREFs of ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_db1e469db7901375c42936813cdbb77a_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18037F820
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1802D8944 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 *     _lambda_db1e469db7901375c42936813cdbb77a_::operator() @ 0x18037EDD4 (_lambda_db1e469db7901375c42936813cdbb77a_--operator().c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_db1e469db7901375c42936813cdbb77a_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_db1e469db7901375c42936813cdbb77a_::operator()(a1 + 16, a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
