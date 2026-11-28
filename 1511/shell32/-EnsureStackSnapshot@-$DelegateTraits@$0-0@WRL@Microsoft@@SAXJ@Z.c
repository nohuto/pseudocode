/*
 * XREFs of ?EnsureStackSnapshot@?$DelegateTraits@$0?0@WRL@Microsoft@@SAXJ@Z @ 0x180279130
 * Callers:
 *     ?Invoke@?$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_3d89689bd9b329ffac97ef8ee2dd7f27_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1804C9820 (-Invoke@-$InvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_3d89689bd9b329ffac9.c)
 *     ?Invoke@?$InvokeHelper@UIPopupCommandHandler@@V_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@$01@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z @ 0x1805D2680 (-Invoke@-$InvokeHelper@UIPopupCommandHandler@@V_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@$01@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::WRL::DelegateTraits<-1>::EnsureStackSnapshot(unsigned int a1)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v3);
  if ( (int)RoGetMatchingRestrictedErrorInfo(a1, &v3) >= 0 )
    SetRestrictedErrorInfo(v3);
  return Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v3);
}
