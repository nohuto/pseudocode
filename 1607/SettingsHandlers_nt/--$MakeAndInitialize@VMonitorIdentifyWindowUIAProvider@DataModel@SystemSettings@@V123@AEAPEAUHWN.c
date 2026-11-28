/*
 * XREFs of ??$MakeAndInitialize@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@V123@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@AEAPEAUHWND__@@AEAH@Z @ 0x1800E08D4
 * Callers:
 *     ?_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z @ 0x1800E13C0 (-_FlashText@CMonitorElement@DataModel@SystemSettings@@AEAAXPEAUHWND__@@PEBGH@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004D5F0 (--1-$MakeAllocator@VCPCSystemProductId@DataModel@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E09CC (--0MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E0F3C (-InternalRelease@-$ComPtr@VMonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@@WRL@Micro.c)
 *     ?RuntimeClassInitialize@MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@QEAAJPEAUHWND__@@H@Z @ 0x1800E12F8 (-RuntimeClassInitialize@MonitorIdentifyWindowUIAProvider@DataModel@SystemSettings@@QEAAJPEAUHWND.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIWebAccountProviderCommandInvokedHandler@Applic.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider,SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider,HWND__ * &,int &>(
        SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider **a1,
        HWND *a2,
        int *a3)
{
  void *v6; // rax
  int v7; // edi
  SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *v8; // rbx
  void *v10; // [rsp+60h] [rbp+8h] BYREF
  SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *v11; // [rsp+78h] [rbp+20h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    v8 = (SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *)SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::MonitorIdentifyWindowUIAProvider((SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider *)v6);
    v11 = v8;
    v10 = 0LL;
    v7 = SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider::RuntimeClassInitialize(v8, *a2, *a3);
    if ( v7 >= 0 )
    {
      if ( v8 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v8);
      *a1 = v8;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>::~MakeAllocator<SystemSettings::DataModel::CPCSystemProductId>(&v10);
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::MonitorIdentifyWindowUIAProvider>::InternalRelease(&v11);
  return (unsigned int)v7;
}
