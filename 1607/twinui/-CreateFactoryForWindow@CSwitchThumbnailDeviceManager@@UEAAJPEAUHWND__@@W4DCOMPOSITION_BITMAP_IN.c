/*
 * XREFs of ?CreateFactoryForWindow@CSwitchThumbnailDeviceManager@@UEAAJPEAUHWND__@@W4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@PEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800ACE70
 * Callers:
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x18013E690 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UISwitchThumbnailFactory@@UIDCompBatcher@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A65C0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UISwitchThumbnailFactory@@UID.c)
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800AC6CC (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x18018ED74 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@QEAVCSwitchThumbnailDeviceManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailFactory@@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERPOLATION_MODE@@$$QEBQEAVCSwitchThumbnailDeviceManager@@@Z @ 0x180192CD8 (--$MakeAndInitialize@VCSwitchThumbnailFactory@@V1@AEAPEAUHWND__@@AEAW4DCOMPOSITION_BITMAP_INTERP.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::CreateFactoryForWindow(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  __int64 v4; // rbp
  int v7; // ebx
  __int64 (__fastcall *v8)(__int64, const GUID *, _QWORD *); // rax
  int Interface; // eax
  _QWORD **v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF
  int v13; // [rsp+60h] [rbp+18h] BYREF
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  *a4 = 0LL;
  v4 = a1 - 64;
  v7 = CSwitchThumbnailDeviceManager::_EnsureDevice((LPVOID *)(a1 - 64));
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    v14 = v4;
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v11);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSwitchThumbnailFactory,CSwitchThumbnailFactory,HWND__ * &,enum DCOMPOSITION_BITMAP_INTERPOLATION_MODE &,CSwitchThumbnailDeviceManager * const>(
           &v11,
           &v12,
           &v13,
           &v14);
    if ( v7 >= 0 )
    {
      v8 = (__int64 (__fastcall *)(__int64, const GUID *, _QWORD *))**v11;
      if ( v8 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
        Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ISwitchThumbnailFactory,IDCompBatcher,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                      (__int64)v11,
                      &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665,
                      a4);
      else
        Interface = v8((__int64)v11, &GUID_a61ac06e_bc43_4e76_90a6_402c3ccaf665, a4);
      v7 = Interface;
      if ( Interface >= 0 )
        ++*(_DWORD *)(a1 + 112);
    }
    Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&v11);
  }
  return (unsigned int)v7;
}
