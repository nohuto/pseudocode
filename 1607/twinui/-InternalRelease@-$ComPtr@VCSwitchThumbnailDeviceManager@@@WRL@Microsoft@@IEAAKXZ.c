/*
 * XREFs of ?InternalRelease@?$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B630
 * Callers:
 *     ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18006B3C0 (-CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAP.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x18006B450 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Detai.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019C074 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006B6C0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@U-$InterfaceList@U-$.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(__int64 *a1)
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
    if ( v4 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    else
      return v4();
  }
  return result;
}
