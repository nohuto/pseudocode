/*
 * XREFs of ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x180247B74
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x180248D28 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x1802482A8 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@VCDCompAbstractThumbnail@@U?$InterfaceList@UIAppLayoutThumbnail@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802492C0 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@VCDCompAbstractThumbnail@@U-$InterfaceList@UIApp.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x180249338 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18024A160 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompVirtualDesktopThumbnail **ppvObject,
        const tagSIZE **arg1,
        const tagRECT *arg2,
        HWND__ **arg3,
        IDCompThumbnailParent **arg4,
        ISwitchThumbnailDeviceManager **arg5,
        ISwitchThumbnailFactory **arg6)
{
  CDCompVirtualDesktopThumbnail *v11; // rax
  int v12; // edi
  HWND__ *v13; // r9
  CDCompVirtualDesktopThumbnail *v14; // rax
  CDCompVirtualDesktopThumbnail *v15; // rbx
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail> object; // [rsp+60h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v11 = (CDCompVirtualDesktopThumbnail *)operator new(0x268uLL, &std::nothrow);
  if ( v11 )
  {
    CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(v11);
    v13 = *arg3;
    v15 = v14;
    object.ptr_ = v14;
    v12 = CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(v14, *arg1, arg2, v13, *arg4, *arg5, *arg6);
    if ( v12 >= 0 )
    {
      if ( v15 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CDCompAbstractThumbnail,Microsoft::WRL::Details::InterfaceList<IAppLayoutThumbnail,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v15);
      *ppvObject = v15;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(&object);
  return (unsigned int)v12;
}
