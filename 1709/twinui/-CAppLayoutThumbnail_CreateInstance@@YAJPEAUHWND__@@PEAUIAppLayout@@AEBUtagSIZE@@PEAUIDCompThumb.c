/*
 * XREFs of ?CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18022B99C
 * Callers:
 *     ?CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAppLayout@@UtagSIZE@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180229F40 (-CreateAppLayoutThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@PEAUHWND__@@PEAUIAp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayoutThumbnail@@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Z @ 0x18022A770 (--$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEA.c)
 */

__int64 __fastcall CAppLayoutThumbnail_CreateInstance(
        HWND__ *hwndDest,
        IAppLayout *pLayout,
        const tagSIZE *size,
        IDCompThumbnailParent *pVisualParent,
        ISwitchThumbnailDeviceManager *pManager,
        ISwitchThumbnailFactory *pWindow,
        IUnknown *pServiceProvider,
        const _GUID *riid,
        void **ppv)
{
  void **v9; // rdi
  int v11; // ebx
  HWND__ *v13; // [rsp+60h] [rbp+20h] BYREF
  IAppLayout *v14; // [rsp+68h] [rbp+28h] BYREF
  IDCompThumbnailParent *v15; // [rsp+78h] [rbp+38h] BYREF

  v15 = pVisualParent;
  v14 = pLayout;
  v13 = hwndDest;
  v9 = ppv;
  ppv = 0LL;
  *v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  v11 = Microsoft::WRL::Details::MakeAndInitialize<CAppLayoutThumbnail,CAppLayoutThumbnail,HWND__ * &,IAppLayout * &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,IUnknown * &>(
          (CAppLayoutThumbnail **)&ppv,
          &v13,
          &v14,
          size,
          &v15,
          &pManager,
          &pWindow,
          &pServiceProvider);
  if ( v11 >= 0 )
    v11 = (*(__int64 (__fastcall **)(void **, const _GUID *, void **))*ppv)(ppv, riid, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&ppv);
  return (unsigned int)v11;
}
