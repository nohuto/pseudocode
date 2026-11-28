/*
 * XREFs of ??$MakeAndInitialize@VCActionExecutionBrokerCF@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180190508
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCActionExecutionBrokerCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180190DC0 (-CreateInstance@-$SimpleClassFactory@VCActionExecutionBrokerCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x1801878AC (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CActionExecutionBrokerCF@@QEAA@XZ @ 0x18019086C (--0CActionExecutionBrokerCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionExecutionBrokerCF,IUnknown>(IUnknown **ppvObject)
{
  CActionExecutionBrokerCF *v2; // rax
  CSimpleTempAppVisual *v3; // rax
  CActionExecutionBrokerCF *ptr; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<CActionExecutionBrokerCF> object; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  object.ptr_ = 0LL;
  v2 = (CActionExecutionBrokerCF *)operator new(0x20uLL, &std::nothrow);
  if ( v2 )
  {
    CActionExecutionBrokerCF::CActionExecutionBrokerCF(v2);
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
