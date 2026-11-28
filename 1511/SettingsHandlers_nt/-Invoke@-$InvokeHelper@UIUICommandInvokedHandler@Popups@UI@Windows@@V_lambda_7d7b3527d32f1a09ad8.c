/*
 * XREFs of ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1800C3150
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_::operator() @ 0x1800BD824 (_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_--operator().c)
 *     ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x1800BFDA4 (-EnsureStackSnapshot@-$DelegateTraits@$0-0@WRL@Microsoft@@SAXJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  signed int v2; // eax
  unsigned int v3; // ebx

  v2 = lambda_7d7b3527d32f1a09ad8b26cff7d4fabd_::operator()(a1 + 16, a2);
  v3 = v2;
  if ( v2 < 0 )
    Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(v2);
  return v3;
}
