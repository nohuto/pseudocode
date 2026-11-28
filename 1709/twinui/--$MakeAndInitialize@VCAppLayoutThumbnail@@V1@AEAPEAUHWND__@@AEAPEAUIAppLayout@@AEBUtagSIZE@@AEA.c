/*
 * XREFs of ??$MakeAndInitialize@VCAppLayoutThumbnail@@V1@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppLayoutThumbnail@@AEAPEAUHWND__@@AEAPEAUIAppLayout@@AEBUtagSIZE@@AEAPEAUIDCompThumbnailParent@@AEAPEAUISwitchThumbnailDeviceManager@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIUnknown@@@Z @ 0x18022A770
 * Callers:
 *     ?CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18022B99C (-CAppLayoutThumbnail_CreateInstance@@YAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CAppLayoutThumbnail@@QEAA@XZ @ 0x18022AFC4 (--0CAppLayoutThumbnail@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x18022CE04 (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppLayoutThumbnail,CAppLayoutThumbnail,HWND__ * &,IAppLayout * &,tagSIZE const &,IDCompThumbnailParent * &,ISwitchThumbnailDeviceManager * &,ISwitchThumbnailFactory * &,IUnknown * &>(
        CAppLayoutThumbnail **result,
        HWND__ **<args_0>,
        IAppLayout **<args_1>,
        const tagSIZE *<args_2>,
        IDCompThumbnailParent **<args_3>,
        ISwitchThumbnailDeviceManager **<args_4>,
        ISwitchThumbnailFactory **<args_5>,
        IUnknown **<args_6>)
{
  CAppLayoutThumbnail *v12; // rax
  int v13; // edi
  IAppLayout *v14; // r8
  CAppLayoutThumbnail *v15; // rax
  CAppLayoutThumbnail *v16; // rbx
  Microsoft::WRL::ComPtr<CAppLayoutThumbnail> object; // [rsp+60h] [rbp+8h] BYREF

  *result = 0LL;
  v12 = (CAppLayoutThumbnail *)operator new(0x2B0uLL, &std::nothrow);
  if ( v12 )
  {
    CAppLayoutThumbnail::CAppLayoutThumbnail(v12);
    v14 = *<args_1>;
    v16 = v15;
    object.ptr_ = v15;
    v13 = CAppLayoutThumbnail::RuntimeClassInitialize(
            v15,
            *<args_0>,
            v14,
            <args_2>,
            *<args_3>,
            *<args_4>,
            *<args_5>,
            *<args_6>);
    if ( v13 >= 0 )
    {
      if ( v16 )
        v16->AddRef(v16);
      *result = v16;
      v13 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
