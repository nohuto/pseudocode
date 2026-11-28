/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@UIPendingLaunch@Private@System@Windows@@U?$InterfaceList@UIPendingProtocolLaunch@Private@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIPendingLaunchSetWindow@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801C84A0
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UIPendingLaunch@Private@System@Windows@@U?$InterfaceList@UIPendingProtocolLaunch@Private@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIPendingLaunchSetWindow@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18012B190 (-GetIids@-$RuntimeClass@U-$InterfaceList@UIPendingLaunch@Private@System@Windows@@U-$InterfaceLis.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingLaunch,Microsoft::WRL::Details::InterfaceList<Windows::System::Private::IPendingProtocolLaunch,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IPendingLaunchSetWindow>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_dded66d8_9b74_4749_8f77_b4bca20dc9d5;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_0c69eff8_f9ba_4046_89c6_f9ab5da06527;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
