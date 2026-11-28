/*
 * XREFs of ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801865C8
 * Callers:
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x180186400 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 *     ?SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z @ 0x18024A290 (-SetBorder@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailBorderMode@@@Z.c)
 *     ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AD10 (-Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStory.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___ @ 0x1800E2200 (CDCompAbstractThumbnail--_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___.c)
 *     CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___ @ 0x1800E2414 (CDCompAbstractThumbnail--_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_InitPositionAnimationVariables(
        CDCompAbstractThumbnail *this,
        __int64 a2,
        IUIAnimationVariable2 **a3)
{
  IUIAnimationVariableOffset **p_spCenterPosAnimationVariable; // rsi
  IDCompositionScaleTransform *ptr; // rbx
  IUIAnimationVariable2 **v6; // r8
  IUIAnimationVariableOffset *v7; // rcx
  IUIAnimationVariableOffset *v8; // rcx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<IUIAnimationVariable2> *p_spScaleAnimationVariable; // rsi
  IDCompositionScaleTransform *v13; // rbx
  IUIAnimationVariableOffset *v14; // rcx
  IUIAnimationVariable2 *v15; // rcx
  HRESULT v16; // eax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IDCompositionScaleTransform> spScaleTransform; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v19; // [rsp+58h] [rbp+28h] BYREF

  p_spCenterPosAnimationVariable = (IUIAnimationVariableOffset **)&this->_spCenterPosAnimationVariable;
  if ( !this->_spCenterPosAnimationVariable.ptr_ )
  {
    spScaleTransform.ptr_ = (IDCompositionScaleTransform *)this->_spVisual.ptr_;
    ptr = spScaleTransform.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spScaleTransform);
    v19.ptr_ = (IAppLayoutItem *)ptr;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v19);
    v7 = this->_spSecondaryOffset.ptr_;
    if ( v7 )
    {
      this->_spSecondaryOffset.ptr_ = 0LL;
      v7->Release(v7);
    }
    v8 = *p_spCenterPosAnimationVariable;
    if ( *p_spCenterPosAnimationVariable )
    {
      *p_spCenterPosAnimationVariable = 0LL;
      v8->Release(v8);
    }
    v9 = CDCompAbstractThumbnail::_InitializeVariable__lambda_5dfff3cf470ee08ebe85a33e22793092___(
           (long double *)this,
           (__int64)this->_ptPosition,
           v6,
           p_spCenterPosAnimationVariable,
           (Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5dfff3cf470ee08ebe85a33e22793092> > >)&this->_spSecondaryOffset,
           (IUIAnimationVariable2_vtbl **)&v19);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x31Cu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v9);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spScaleTransform);
      return v10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spScaleTransform);
  }
  p_spScaleAnimationVariable = &this->_spScaleAnimationVariable;
  if ( !this->_spScaleAnimationVariable.ptr_ )
  {
    v13 = this->_spScaleTransform.ptr_;
    spScaleTransform.ptr_ = v13;
    if ( v13 )
      v13->AddRef(v13);
    v19.ptr_ = (IAppLayoutItem *)v13;
    if ( v13 )
      v13->AddRef(v13);
    v14 = this->_spSecondaryScaleOffset.ptr_;
    if ( v14 )
    {
      this->_spSecondaryScaleOffset.ptr_ = 0LL;
      v14->Release(v14);
    }
    v15 = p_spScaleAnimationVariable->ptr_;
    if ( p_spScaleAnimationVariable->ptr_ )
    {
      p_spScaleAnimationVariable->ptr_ = 0LL;
      v15->Release(v15);
    }
    v16 = CDCompAbstractThumbnail::_InitializeVariable__lambda_5173f81e9d73b9921bf7198d814300bd___(
            (long double *)this,
            (__int64)this->_scale,
            a3,
            (IUIAnimationVariableOffset **)&this->_spScaleAnimationVariable,
            (Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CVariableCurveChangeHandler<<lambda_5173f81e9d73b9921bf7198d814300bd> > >)&this->_spSecondaryScaleOffset,
            (IUIAnimationVariable2_vtbl **)&v19);
    v10 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x327u,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaleTransform);
      return v10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spScaleTransform);
  }
  return 0LL;
}
