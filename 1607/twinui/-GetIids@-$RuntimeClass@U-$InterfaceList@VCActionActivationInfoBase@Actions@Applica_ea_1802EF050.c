/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1802EF050
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WFI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801DE470 (-GetIids@-$RuntimeClass@U-$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Win.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@VCActionActivationInfoBase@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIBackStackActivationInfo@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x1802EEF24 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@VC.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x70uLL);
  if ( v7 )
  {
    v10 = 0;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CActionActivationInfoBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IBackStackActivationInfo,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::Nil>>>>>,0,1>::FillArrayWithIid(
      v6,
      &v10,
      (__int64)v7);
    *a2 = 7;
    *a3 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
