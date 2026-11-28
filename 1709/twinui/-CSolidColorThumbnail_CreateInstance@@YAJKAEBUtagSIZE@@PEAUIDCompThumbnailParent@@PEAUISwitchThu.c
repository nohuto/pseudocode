/*
 * XREFs of ?CSolidColorThumbnail_CreateInstance@@YAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E4E84
 * Callers:
 *     ?CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800CA580 (-CreateSolidColorThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@KUtagSIZE@@AEBU_GU.c)
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18022E530 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbstractThumbnail@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C9A80 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDCompAbs.c)
 *     ??$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCSolidColorThumbnail@@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E4F20 (--$MakeAndInitialize@VCSolidColorThumbnail@@V1@AEAKAEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AE.c)
 *     ?InternalRelease@?$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E52CC (-InternalRelease@-$ComPtr@VCSolidColorThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSolidColorThumbnail_CreateInstance(
        unsigned int clr,
        const tagSIZE *size,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pManager,
        ISwitchThumbnailFactory *pWindow,
        const _GUID *riid,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *ppv)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **v7; // rdi
  int v9; // ebx
  __int64 (__fastcall *QueryInterface)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **); // rax
  int Interface; // eax
  unsigned int v13; // [rsp+50h] [rbp+20h] BYREF
  IDCompThumbnailParent *v14; // [rsp+60h] [rbp+30h] BYREF
  ISwitchThumbnailDeviceManager *v15; // [rsp+68h] [rbp+38h] BYREF

  v15 = pManager;
  v14 = pVisualParent;
  v13 = clr;
  v7 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **)ppv;
  ppv = 0LL;
  *v7 = 0LL;
  Microsoft::WRL::ComPtr<CSolidColorThumbnail>::InternalRelease((Microsoft::WRL::ComPtr<CSolidColorThumbnail> *)&ppv);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CSolidColorThumbnail,CSolidColorThumbnail,unsigned long &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
         (CSolidColorThumbnail **)&ppv,
         &v13,
         size,
         &v14,
         &v15,
         &pWindow);
  if ( v9 >= 0 )
  {
    QueryInterface = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> *, const _GUID *, Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail> **))ppv->QueryInterface;
    if ( QueryInterface == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDCompAbstractThumbnail>::QueryInterface(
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
