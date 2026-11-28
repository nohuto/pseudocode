/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherOptions4@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180256A20
 * Callers:
 *     ?GetIids@CLauncherOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180115310 (-GetIids@CLauncherOptions@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherOptions4@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180115320 (-GetIids@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U-$InterfaceList@UILa.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherOptions4@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180115330 (-GetIids@-$RuntimeClass@U-$InterfaceList@UILauncherOptions@System@Windows@@U-$Inter_ea_180115330.c)
 *     ?GetIids@CLauncherOptions@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180115340 (-GetIids@CLauncherOptions@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherOptions4@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x180256830 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UI.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions4,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rcx
  LPVOID v7; // r8
  __int64 v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v7 = CoTaskMemAlloc(0x70uLL);
  if ( v7 )
  {
    v10 = 0;
    Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions4,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>>,0,0>::FillArrayWithIid(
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
