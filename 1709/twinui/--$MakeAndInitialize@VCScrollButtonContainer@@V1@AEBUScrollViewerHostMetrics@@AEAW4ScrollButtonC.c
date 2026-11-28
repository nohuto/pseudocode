/*
 * XREFs of ??$MakeAndInitialize@VCScrollButtonContainer@@V1@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollButtonContainer@@AEBUScrollViewerHostMetrics@@AEAW4ScrollButtonContainerFlags@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x18030C4F0
 * Callers:
 *     ?CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z @ 0x18030C7BC (-CScrollButtonContainer_CreateInstance@@YAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerF.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CScrollButtonContainer@@QEAA@XZ @ 0x18030C5AC (--0CScrollButtonContainer@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButtonContainerFlags@@PEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x18030C930 (-RuntimeClassInitialize@CScrollButtonContainer@@QEAAJAEBUScrollViewerHostMetrics@@W4ScrollButton.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollButtonContainer,CScrollButtonContainer,ScrollViewerHostMetrics const &,enum ScrollButtonContainerFlags &,WeakReference::IWeakReference * &,IDWriteTextFormat * &,ISwitchThumbnailFactory * &>(
        CScrollButtonContainer **result,
        const ScrollViewerHostMetrics *<args_0>,
        ScrollButtonContainerFlags *<args_1>,
        WeakReference::IWeakReference **<args_2>,
        IDWriteTextFormat **<args_3>,
        ISwitchThumbnailFactory **<args_4>)
{
  CScrollButtonContainer *v10; // rax
  int v11; // edi
  CScrollButtonContainer *v12; // rax
  CScrollButtonContainer *v13; // rbx
  WeakReference::IWeakReference *v14; // r9
  ScrollButtonContainerFlags v15; // r8d
  Microsoft::WRL::ComPtr<CScrollButtonContainer> object; // [rsp+50h] [rbp+8h] BYREF

  *result = 0LL;
  v10 = (CScrollButtonContainer *)operator new(0x1B8uLL, &std::nothrow);
  if ( v10 )
  {
    CScrollButtonContainer::CScrollButtonContainer(v10);
    v13 = v12;
    v14 = *<args_2>;
    v15 = *<args_1>;
    object.ptr_ = v12;
    v11 = CScrollButtonContainer::RuntimeClassInitialize(v12, <args_0>, v15, v14, *<args_3>, *<args_4>);
    if ( v11 >= 0 )
    {
      if ( v13 )
        v13->AddRef(v13);
      *result = v13;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
