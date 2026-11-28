/*
 * XREFs of ?CSwitchThumbnailDeviceManager_CreateInstance@@YAJW4ThumbnailDeviceManagerFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x18006B3C0
 * Callers:
 *     ?CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ @ 0x18005A664 (-CreateDesktopThumbnail@TabletModeCoverWindow@@AEAAJXZ.c)
 *     ?RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs@1@@Z @ 0x18014DEF0 (-RuntimeClassInitialize@CMultitaskingViewManager@@QEAAJAEBUMultitaskingViewManagerInitializeArgs.c)
 * Callees:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x18006B450 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Detai.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18006B630 (-InternalRelease@-$ComPtr@VCSwitchThumbnailDeviceManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithSite@@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailDeviceManager@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006B6B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithSite@@_ea_18006B6B0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 (__fastcall *v5)(_QWORD, GUID *, _QWORD *); // rax
  int Interface; // eax
  int v8[6]; // [rsp+20h] [rbp-18h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // [rsp+48h] [rbp+10h] BYREF

  *a3 = 0LL;
  v9 = 0LL;
  v8[0] = 1;
  Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(&v9);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailDeviceManager,CSwitchThumbnailDeviceManager,enum ThumbnailDeviceManagerFlags &>(
         &v9,
         v8);
  if ( v4 >= 0 )
  {
    v5 = **v9;
    if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailDeviceManager,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    v9,
                    &GUID_00af9226_143e_415f_88ef_d9126949e967,
                    a3);
    else
      Interface = v5(v9, &GUID_00af9226_143e_415f_88ef_d9126949e967, a3);
    v4 = Interface;
  }
  Microsoft::WRL::ComPtr<CSwitchThumbnailDeviceManager>::InternalRelease(&v9);
  return (unsigned int)v4;
}
