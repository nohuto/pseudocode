/*
 * XREFs of ??$MakeAndInitialize@VHostedApplicationExperienceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C6CA8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VHostedApplicationExperienceManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6B50 (-CreateInstance@-$SimpleClassFactory@VHostedApplicationExperienceManager@@$0A@@WRL@Microsoft@@UE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006B260 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$InterfaceList@.c)
 *     ??0HostedApplicationExperienceManager@@QEAA@XZ @ 0x1800C6724 (--0HostedApplicationExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@HostedApplicationExperienceManager@@QEAAJXZ @ 0x1800C6958 (-RuntimeClassInitialize@HostedApplicationExperienceManager@@QEAAJXZ.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIHostedApplicationExperienceManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIHostedApplicationExperienceManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6BEC (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$_ea_1800C6BEC.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<HostedApplicationExperienceManager,IUnknown>(_QWORD *a1)
{
  HostedApplicationExperienceManager *v2; // rbx
  HostedApplicationExperienceManager *v3; // rax
  volatile int *v4; // rdx
  int v5; // edi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (HostedApplicationExperienceManager *)operator new(0xA8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    v2 = HostedApplicationExperienceManager::HostedApplicationExperienceManager(v3);
    v5 = HostedApplicationExperienceManager::RuntimeClassInitialize(v2);
    if ( v5 >= 0 )
      v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IHostedApplicationExperienceManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             (__int64)v2,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (__int64)v2,
      v4);
  return (unsigned int)v5;
}
