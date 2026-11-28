/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowCF@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesFlowCF@@@Z @ 0x1803BDA54
 * Callers:
 *     ??$CreateClassFactory@VCDevicesFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x1803BD590 (--$CreateClassFactory@VCDevicesFlowCF@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GU.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x1803BE4EC (--0CDevicesFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowCF,CDevicesFlowCF,>(CDevicesFlowCF **result)
{
  unsigned int v1; // edi
  CDevicesFlowCF *v3; // rax
  CSimpleTempAppVisual *v4; // rax
  CDevicesFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<CDevicesFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *result = 0LL;
  v3 = (CDevicesFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v3 )
  {
    CDevicesFlowCF::CDevicesFlowCF(v3);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v4);
    ptr = object.ptr_;
    if ( object.ptr_ )
      object.ptr_->AddRef(object.ptr_);
    *result = ptr;
    if ( ptr )
      ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
