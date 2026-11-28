/*
 * XREFs of ?Compare@CTempAppVisualFinderByApplication@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x18048D4A8
 * Callers:
 *     ??$FindEx@VCTempAppVisualFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@@@@@QEBAJAEBVCTempAppVisualFinderByApplication@@AEBV?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@PEA_K_K@Z @ 0x18048D028 (--$FindEx@VCTempAppVisualFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UITemporaryAppVisu.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITemporaryAppVisual@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITemporaryAppVisual@@@WRL@Microsoft@@@Details@12@@Z @ 0x18048CFEC (--$As@UITemporaryAppVisual@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIT.c)
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CTempAppVisualFinderByApplication::Compare(
        CTempAppVisualFinderByApplication *this,
        Microsoft::WRL::ComPtr<IUnknown> *spItem,
        const Microsoft::WRL::ComPtr<IUnknown> *a3)
{
  unsigned int v4; // edi
  ITemporaryAppVisual *ptr; // rbx
  Microsoft::WRL::ComPtr<ITemporaryAppVisual> spVisual; // [rsp+20h] [rbp-18h] BYREF
  const Microsoft::WRL::ComPtr<IUnknown> *fEqual; // [rsp+50h] [rbp+18h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+58h] [rbp+20h] BYREF

  fEqual = a3;
  spVisual.ptr_ = 0LL;
  v4 = -1;
  if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<ITemporaryAppVisual>(
              spItem,
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITemporaryAppVisual> >)&spVisual) >= 0 )
  {
    spApp.ptr_ = 0LL;
    ptr = spVisual.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    if ( ptr->GetApplication(ptr, &spApp.ptr_) >= 0 && spApp.ptr_ )
    {
      spApp.ptr_->IsEqualByApp(spApp.ptr_, this->_spImmApp.ptr_, (int *)&fEqual);
      v4 = ((_DWORD)fEqual != 0) - 1;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spVisual);
  return v4;
}
