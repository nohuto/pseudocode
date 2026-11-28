/*
 * XREFs of ??$MakeAndInitialize@VCJumpViewExecuteHelperCF@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802B2A8C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCJumpViewExecuteHelperCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802B2DD0 (-CreateInstance@-$SimpleClassFactory@VCJumpViewExecuteHelperCF@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Attach@?$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolder@@@Z @ 0x18015F6D8 (-Attach@-$ComPtr@VCMessageNotificationHolder@@@WRL@Microsoft@@QEAAXPEAVCMessageNotificationHolde.c)
 *     ??0CJumpViewExecuteHelperCF@@QEAA@XZ @ 0x1802B2C28 (--0CJumpViewExecuteHelperCF@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CJumpViewExecuteHelperCF,IUnknown,>(IUnknown **result)
{
  CJumpViewExecuteHelperCF *v2; // rax
  unsigned int v3; // edi
  CSimpleTempAppVisual *v4; // rax
  CJumpViewExecuteHelperCF *ptr; // rbx
  Microsoft::WRL::ComPtr<CJumpViewExecuteHelperCF> object; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v2 = (CJumpViewExecuteHelperCF *)operator new(0x18uLL, &std::nothrow);
  if ( v2 )
  {
    CJumpViewExecuteHelperCF::CJumpViewExecuteHelperCF(v2);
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
