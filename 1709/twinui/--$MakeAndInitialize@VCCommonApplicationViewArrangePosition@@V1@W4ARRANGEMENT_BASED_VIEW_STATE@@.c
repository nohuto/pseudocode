/*
 * XREFs of ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@V1@W4ARRANGEMENT_BASED_VIEW_STATE@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewArrangePosition@@$$QEAW4ARRANGEMENT_BASED_VIEW_STATE@@@Z @ 0x18038AAA4
 * Callers:
 *     ?_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180392728 (-_MaximizeViewOnCurrentMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCommonApplicationViewArrangePosition@@QEAA@XZ @ 0x180177ED8 (--0CCommonApplicationViewArrangePosition@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplicationViewArrangePosition@@@Z @ 0x1801785EC (-Attach@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@QEAAXPEAVCCommonApplica.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180178CFC (-InternalRelease@-$ComPtr@VCCommonApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,CCommonApplicationViewArrangePosition,enum ARRANGEMENT_BASED_VIEW_STATE>(
        CCommonApplicationViewArrangePosition **result,
        ARRANGEMENT_BASED_VIEW_STATE *<args_0>)
{
  unsigned int v2; // ebx
  CCommonApplicationViewArrangePosition *v5; // rax
  CCommonApplicationViewArrangePosition *v6; // rax
  CCommonApplicationViewArrangePosition *ptr; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition> object; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::Details::MakeAllocator<CCommonApplicationViewArrangePosition> allocator; // [rsp+40h] [rbp+18h]

  v2 = 0;
  *result = 0LL;
  v5 = (CCommonApplicationViewArrangePosition *)operator new(0x60uLL, &std::nothrow);
  allocator.buffer_ = v5;
  if ( v5 )
  {
    CCommonApplicationViewArrangePosition::CCommonApplicationViewArrangePosition(v5);
    object.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::Attach(&object, v6);
    if ( *<args_0> == ABVS_SNAPPED )
    {
      v2 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x74u,
        "internal\\onecoreuapshell\\private\\inc\\ApplicationViewPositionHelpers.h",
        -2147024809);
    }
    else
    {
      ptr = object.ptr_;
      object.ptr_->_state = *<args_0>;
      _InterlockedIncrement(&ptr->refcount_);
      *result = object.ptr_;
    }
    Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePosition>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
