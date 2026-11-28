/*
 * XREFs of ??$MakeAndInitialize@VCTargetViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCTargetViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEAUIUnknown@@@Z @ 0x1801B7F54
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CTargetViewSizePreference@@QEAA@XZ @ 0x1804D0DC4 (--0CTargetViewSizePreference@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTargetViewSizePreference,CTargetViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,IUnknown *>(
        CTargetViewSizePreference **ppvObject,
        APPLICATION_VIEW_SIZE_PREFERENCE *arg1,
        IUnknown **arg2)
{
  unsigned int v6; // esi
  CTargetViewSizePreference *v7; // rax
  CSimpleTempAppVisual *v8; // rax
  APPLICATION_VIEW_SIZE_PREFERENCE v9; // edi
  CTargetViewSizePreference *ptr; // rbx
  Microsoft::WRL::ComPtr<CTargetViewSizePreference> object; // [rsp+60h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CTargetViewSizePreference> allocator; // [rsp+78h] [rbp+20h]

  v6 = 0;
  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  allocator.buffer_ = 0LL;
  v7 = (CTargetViewSizePreference *)operator new(0x58uLL, &std::nothrow);
  allocator.buffer_ = v7;
  if ( v7 )
  {
    CTargetViewSizePreference::CTargetViewSizePreference(v7);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v8);
    allocator.buffer_ = 0LL;
    v9 = *arg1;
    ptr = object.ptr_;
    object.ptr_->SetSite(object.ptr_, *arg2);
    ptr->_avsp = v9;
    ptr->AddRef(ptr);
    *ppvObject = ptr;
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&object);
  return v6;
}
