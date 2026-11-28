/*
 * XREFs of ?CDCompWindowThumbnail_CreateInstance@@YAJUDCompWindowThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BB94
 * Callers:
 *     ?_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDCompThumbnail@@@Z @ 0x18022E530 (-_CreateThumbnail@CAppLayoutThumbnail@@AEAAJAEBUAPP_LAYOUT_ENUM_ITEM@@AEBUtagSIZE@@PEAPEAUIDComp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompWindowThumbnail@@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AEAPEAUtagRECT@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800E3144 (--$MakeAndInitialize@VCDCompWindowThumbnail@@V1@AEAUDCompWindowThumbnailInfo@@AEAPEBUtagSIZE@@AE.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompWindowThumbnail_CreateInstance(
        DCompWindowThumbnailInfo *thumbnailInfo,
        tagSIZE *pSize,
        tagRECT *prcSource,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pDeviceManager,
        ISwitchThumbnailFactory *pWindow,
        const _GUID *riid,
        void **ppv)
{
  void **v8; // rdi
  int v10; // ebx
  tagSIZE *v12; // [rsp+68h] [rbp+28h] BYREF
  tagRECT *v13; // [rsp+70h] [rbp+30h] BYREF
  IDCompThumbnailParent *v14; // [rsp+78h] [rbp+38h] BYREF

  v14 = pVisualParent;
  v13 = prcSource;
  v12 = pSize;
  v8 = ppv;
  ppv = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CDCompWindowThumbnail,CDCompWindowThumbnail,DCompWindowThumbnailInfo &,tagSIZE const * &,tagRECT * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
          (CDCompWindowThumbnail **)&ppv,
          thumbnailInfo,
          (const tagSIZE **)&v12,
          &v13,
          &v14,
          &pDeviceManager,
          &pWindow);
  if ( v10 >= 0 )
    v10 = (*(__int64 (__fastcall **)(void **, const _GUID *, void **))*ppv)(ppv, riid, v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  return (unsigned int)v10;
}
