/*
 * XREFs of ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180344618
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180345608 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180273AC0 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x180344C0C (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIAppLayoutThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180345D84 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@U-$InterfaceList@UIApp.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x180345E14 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x180346968 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompVirtualDesktopThumbnail **a1,
        const struct tagSIZE **a2,
        const struct tagRECT *a3,
        HWND *a4,
        struct IDCompThumbnailParent **a5,
        struct ISwitchThumbnailDeviceManager **a6,
        struct ISwitchThumbnailFactory **a7)
{
  void *v11; // rax
  int v12; // edi
  CDCompVirtualDesktopThumbnail *v13; // rax
  HWND v14; // r9
  CDCompVirtualDesktopThumbnail *v15; // rbx
  CDCompVirtualDesktopThumbnail *v17; // [rsp+40h] [rbp-28h] BYREF
  void *v18; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v17 = 0LL;
  v11 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v11;
  if ( v11 )
  {
    v13 = CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail((CDCompVirtualDesktopThumbnail *)v11);
    v14 = *a4;
    v15 = v13;
    v18 = 0LL;
    v17 = v13;
    v12 = CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(v13, *a2, a3, v14, *a5, *a6, *a7);
    if ( v12 >= 0 )
    {
      if ( v15 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::InterfaceList<IAppLayoutThumbnail,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v15);
      *a1 = v15;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v18);
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(&v17);
  return (unsigned int)v12;
}
