/*
 * XREFs of ??$MakeAndInitialize@VCDCompVirtualDesktopThumbnail@@V1@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCDCompVirtualDesktopThumbnail@@AEAPEBUtagSIZE@@AEBUtagRECT@@AEAPEAUHWND__@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18022A95C
 * Callers:
 *     ?CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18022BAC4 (-CDCompVirtualDesktopThumbnail_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCo.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompVirtualDesktopThumbnail@@QEAA@XZ @ 0x18022B0B8 (--0CDCompVirtualDesktopThumbnail@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x18022C0F8 (-InternalRelease@-$ComPtr@VCDCompVirtualDesktopThumbnail@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x18022D008 (-RuntimeClassInitialize@CDCompVirtualDesktopThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDCompVirtualDesktopThumbnail,CDCompVirtualDesktopThumbnail,tagSIZE const * &,tagRECT const &,HWND__ * &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &>(
        CDCompVirtualDesktopThumbnail **result,
        const tagSIZE **<args_0>,
        const tagRECT *<args_1>,
        HWND__ **<args_2>,
        IDCompThumbnailParent **<args_3>,
        ISwitchThumbnailDeviceManager **<args_4>,
        ISwitchThumbnailFactory **<args_5>)
{
  CDCompVirtualDesktopThumbnail *v11; // rax
  int v12; // edi
  HWND__ *v13; // r9
  CDCompVirtualDesktopThumbnail *v14; // rax
  CDCompVirtualDesktopThumbnail *v15; // rbx
  Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail> object; // [rsp+70h] [rbp+8h] BYREF

  *result = 0LL;
  v11 = (CDCompVirtualDesktopThumbnail *)operator new(0x278uLL, &std::nothrow);
  if ( v11 )
  {
    CDCompVirtualDesktopThumbnail::CDCompVirtualDesktopThumbnail(v11);
    v13 = *<args_2>;
    v15 = v14;
    object.ptr_ = v14;
    v12 = CDCompVirtualDesktopThumbnail::RuntimeClassInitialize(
            v14,
            *<args_0>,
            <args_1>,
            v13,
            *<args_3>,
            *<args_4>,
            *<args_5>);
    if ( v12 >= 0 )
    {
      if ( v15 )
        _InterlockedIncrement(&v15->refcount_);
      *result = v15;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<CDCompVirtualDesktopThumbnail>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
