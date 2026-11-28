/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x18038AB50
 * Callers:
 *     ?_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext@@@Z @ 0x1803929CC (-_RestoreViewPosition@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIProjectionContext.c)
 *     ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x180392C60 (-_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonit.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x1800226B0 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewPosition@@@Z @ 0x1800226D0 (-Attach@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationVie.c)
 *     ??0CCommonApplicationViewPosition@@QEAA@XZ @ 0x18002273C (--0CCommonApplicationViewPosition@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
        CCommonApplicationViewPosition **result,
        tagRECT *<args_0>)
{
  unsigned int v2; // ebx
  CCommonApplicationViewPosition *v5; // rax
  CCommonApplicationViewPosition *v6; // rax
  CCommonApplicationViewPosition *ptr; // rcx
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CCommonApplicationViewPosition> allocator; // [rsp+40h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (CCommonApplicationViewPosition *)operator new(0x50uLL, &std::nothrow);
  allocator.buffer_ = v5;
  if ( v5 )
  {
    CCommonApplicationViewPosition::CCommonApplicationViewPosition(v5);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::Attach(&object, v6);
    ptr = object.ptr_;
    object.ptr_->_rc = *<args_0>;
    _InterlockedIncrement(&ptr->refcount_);
    *result = object.ptr_;
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
