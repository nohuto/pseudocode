/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803BD9CC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCDevicesFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803BF020 (-CreateInstance@-$SimpleClassFactory@VCDevicesFlowCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEB.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CDevicesFlowCF@@QEAA@XZ @ 0x1803BE4EC (--0CDevicesFlowCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowCF,IUnknown,>(IUnknown **result)
{
  CDevicesFlowCF *v2; // rax
  unsigned int v3; // edi
  CSimpleTempAppVisual *v4; // rax
  CDevicesFlowCF *ptr; // rbx
  Microsoft::WRL::ComPtr<CDevicesFlowCF> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CDevicesFlowCF *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    CDevicesFlowCF::CDevicesFlowCF(v2);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CMessageNotificationHolder>::Attach(
      (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&object,
      v4);
    ptr = object.ptr_;
    v3 = object.ptr_->QueryInterface(object.ptr_, &GUID_00000000_0000_0000_c000_000000000046, (void **)result);
    ptr->Release(ptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
