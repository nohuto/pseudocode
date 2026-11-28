/*
 * XREFs of ??1?$ComPtr@VCSplashScreenTimer@@@WRL@Microsoft@@QEAA@XZ @ 0x180277260
 * Callers:
 *     _Microsoft::WRL::Details::Make_CSplashScreenTimer__::_1_::dtor$0 @ 0x1801F395C (_Microsoft--WRL--Details--Make_CSplashScreenTimer__--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CSplashScreenTimer_IUnknown__::_1_::dtor$0 @ 0x18051C05E (_Microsoft--WRL--Details--MakeAndInitialize_CSplashScreenTimer_IUnknown__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISplashScreenTimer@@U?$InterfaceList@UISplashScreenTimerExtra@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002B7F0 (-Release@-$RuntimeClass@U-$InterfaceList@UISplashScreenTimer@@U-$InterfaceList@UISplashScreenTim.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSplashScreenTimer>::~ComPtr<CSplashScreenTimer>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenTimer,Microsoft::WRL::Details::InterfaceList<ISplashScreenTimerExtra,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result + 16,
             a2);
  }
  return result;
}
