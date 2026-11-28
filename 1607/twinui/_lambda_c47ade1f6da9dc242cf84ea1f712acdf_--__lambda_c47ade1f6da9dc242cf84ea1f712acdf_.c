/*
 * XREFs of _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::__lambda_c47ade1f6da9dc242cf84ea1f712acdf_ @ 0x1802778B8
 * Callers:
 *     _UAPViewWrapper::v_SetDesiredNavigationLevel_::_1_::dtor$1 @ 0x1801F9A6E (_UAPViewWrapper--v_SetDesiredNavigationLevel_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UIUAPViewWrapper@@U?$InterfaceList@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009CD70 (-Release@-$RuntimeClass@U-$InterfaceList@VViewWrapperBase@@U-$InterfaceList@UIUAPViewWrapper@@U-.c)
 */

signed __int64 *__fastcall lambda_c47ade1f6da9dc242cf84ea1f712acdf_::__lambda_c47ade1f6da9dc242cf84ea1f712acdf_(
        signed __int64 **a1,
        volatile int *a2)
{
  signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (signed __int64 *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewWrapperBase,Microsoft::WRL::Details::InterfaceList<IUAPViewWrapper,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
                               result,
                               a2);
  }
  return result;
}
