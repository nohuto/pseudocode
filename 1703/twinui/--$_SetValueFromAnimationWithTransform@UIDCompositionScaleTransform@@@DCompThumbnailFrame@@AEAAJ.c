/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x18024C63C
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x18024C7DC (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x18024C5C8 (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
        DCompThumbnailFrame *this,
        IDCompositionVisual *objectWithValue,
        HRESULT (__fastcall *method)(IDCompositionVisual *this, IDCompositionAnimation *),
        IUIAnimationVariable2 *value,
        int dimensionIndex,
        float scale,
        float offset)
{
  IDCompositionDesktopDevice *ptr; // rbx
  HRESULT v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *v15; // rax
  __int64 v16; // rbx
  IDCompositionAnimation *v17; // rcx
  CDCompositionVariableTransformer *v18; // rcx
  unsigned int v19; // edx
  HRESULT v20; // r9d
  int v21; // eax
  Microsoft::WRL::ComPtr<CDCompositionVariableTransformer> result; // [rsp+20h] [rbp-20h] BYREF
  IDCompositionAnimation *arg1; // [rsp+28h] [rbp-18h] BYREF
  IDCompositionAnimation *animationTransformers[2]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompositionAnimation> animation; // [rsp+60h] [rbp+20h] BYREF

  ptr = this->m_device.ptr_;
  animation.ptr_ = 0LL;
  animationTransformers[0] = 0LL;
  animationTransformers[1] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&animation);
  v12 = ptr->CreateAnimation(ptr, &animation.ptr_);
  v13 = v12;
  if ( v12 >= 0 )
  {
    v12 = this->m_device.ptr_->CreateAnimation(this->m_device.ptr_, &animationTransformers[1 - dimensionIndex]);
    v13 = v12;
    if ( v12 >= 0 )
    {
      arg1 = animation.ptr_;
      v15 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
              (Microsoft::WRL::ComPtr<CSimpleTempAppVisual> *)&result,
              &arg1,
              &scale,
              &offset);
      v16 = dimensionIndex;
      v17 = (IDCompositionAnimation *)v15->ptr_;
      v15->ptr_ = 0LL;
      animationTransformers[v16] = v17;
      v18 = result.ptr_;
      if ( result.ptr_ )
      {
        result.ptr_ = 0LL;
        v18->Release(v18);
      }
      if ( animationTransformers[v16] )
      {
        v12 = value->GetVectorCurve(value, animationTransformers, 2u);
        v13 = v12;
        if ( v12 < 0 )
        {
          v14 = 237;
          goto LABEL_11;
        }
        v21 = method(objectWithValue, animation.ptr_);
        v13 = v21;
        if ( v21 >= 0 )
          goto LABEL_15;
        v20 = v21;
        v19 = 239;
      }
      else
      {
        v13 = -2147024882;
        v19 = 235;
        v20 = -2147024882;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
        v20);
      goto LABEL_15;
    }
    v14 = 232;
  }
  else
  {
    v14 = 231;
  }
LABEL_11:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v14,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
    v12);
LABEL_15:
  SafeRelease<IShellItemArray>((IQueryAssociations **)animationTransformers);
  SafeRelease<IShellItemArray>((IQueryAssociations **)&animationTransformers[1]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&animation);
  return v13;
}
