/*
 * XREFs of ?InternalRelease@?$ComPtr@UIIconLoaderNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x18003D4F8
 * Callers:
 *     ??_GCAsyncLoadResult@CWinRTAppIconLoader@@UEAAPEAXI@Z @ 0x180061E40 (--_GCAsyncLoadResult@CWinRTAppIconLoader@@UEAAPEAXI@Z.c)
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149660 (-Release@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IIconLoaderNotifications>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IIconLoaderNotifications,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
