/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceFlowCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803D9344
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCCortanaExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803D9560 (-CreateInstance@-$SimpleClassFactory@VCCortanaExperienceFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CCortanaExperienceFlowCF@@QEAA@XZ @ 0x1803D945C (--0CCortanaExperienceFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceFlowCF,IUnknown>(IUnknown **ppvObject)
{
  CCortanaExperienceFlowCF *v2; // rax
  CSimpleTempAppVisual *v3; // rax
  CCortanaExperienceFlowCF *ptr; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<CCortanaExperienceFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CCortanaExperienceFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    CCortanaExperienceFlowCF::CCortanaExperienceFlowCF(v2);
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v3);
    ptr = object.ptr_;
    v5 = object.ptr_->QueryInterface(object.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)ppvObject);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
