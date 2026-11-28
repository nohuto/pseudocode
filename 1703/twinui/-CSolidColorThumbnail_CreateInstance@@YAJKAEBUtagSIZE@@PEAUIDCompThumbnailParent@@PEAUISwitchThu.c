/*
 * XREFs of ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F6A2C
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6750 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18024B664 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E62B0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@VNil@Details@WRL@Micro.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F6AC8 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AE.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F7348 (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSolidColorThumbnail_CreateInstance(
        unsigned int clr,
        const tagSIZE *size,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pManager,
        ISwitchThumbnailFactory *pWindow,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ppv)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **v7; // rdi
  int v9; // ebx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **); // rax
  int Interface; // eax
  unsigned int arg1; // [rsp+50h] [rbp+20h] BYREF
  IDCompThumbnailParent *arg3; // [rsp+60h] [rbp+30h] BYREF
  ISwitchThumbnailDeviceManager *arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = pManager;
  arg3 = pVisualParent;
  arg1 = clr;
  v7 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)ppv;
  ppv = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CSolidColorThumbnail> *)&ppv);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CSolidColorThumbnail **)&ppv,
         &arg1,
         size,
         &arg3,
         &arg4,
         &pWindow);
  if ( v9 >= 0 )
  {
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *, const _GUID *, Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **))ppv->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    ppv,
                    riid,
                    v7);
    else
      Interface = QueryInterface(ppv, riid, v7);
    v9 = Interface;
  }
  Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CSolidColorThumbnail> *)&ppv);
  return (unsigned int)v9;
}
