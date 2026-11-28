/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x18000CAFC
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z @ 0x18000CBF0 (-Attach@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@QEAAXPEAVSizeConversionViewInfo@@@Z.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x18000CE28 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        CTargetViewSizePreference **result,
        APPLICATION_VIEW_SIZE_PREFERENCE *<args_0>,
        IUnknown **<args_1>)
{
  unsigned int v6; // esi
  CTargetViewSizePreference *v7; // rax
  CAppLayoutItem *v8; // rax
  APPLICATION_VIEW_SIZE_PREFERENCE v9; // edi
  CTargetViewSizePreference *ptr; // rbx
  Microsoft::WRL::ComPtr<CTargetViewSizePreference> object; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CTargetViewSizePreference> allocator; // [rsp+68h] [rbp+20h]

  v6 = 0;
  *result = 0LL;
  allocator.buffer_ = 0LL;
  v7 = (CTargetViewSizePreference *)operator new(0x70uLL, &std::nothrow);
  allocator.buffer_ = v7;
  object.ptr_ = v7;
  if ( v7 )
  {
    CTargetViewSizePreference::CTargetViewSizePreference(v7);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<SizeConversionViewInfo>::Attach((Microsoft::WRL::ComPtr<CAppLayoutItem> *)&object, v8);
    allocator.buffer_ = 0LL;
    v9 = *<args_0>;
    ptr = object.ptr_;
    object.ptr_->SetSite(object.ptr_, *<args_1>);
    ptr->_avsp = v9;
    ptr->AddRef(ptr);
    *result = ptr;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
