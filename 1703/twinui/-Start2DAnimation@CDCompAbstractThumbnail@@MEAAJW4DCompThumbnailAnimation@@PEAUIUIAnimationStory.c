/*
 * XREFs of ?Start2DAnimation@CDCompAbstractThumbnail@@MEAAJW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AD10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800FBA90 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x180186540 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801865C8 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 *     ?_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@@Z @ 0x18024B2C0 (-_AddTransitionWithPVLValues@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANS.c)
 *     ?_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024BDF0 (-_InitOpacityAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::Start2DAnimation(
        CDCompAbstractThumbnail *this,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v3; // rdi
  __int64 v7; // rdx
  IUIAnimationVariable2 **v8; // r8
  HRESULT inited; // eax
  unsigned int v10; // edx
  IUIAnimationVariable2 *ptr; // rcx
  unsigned int v12; // ebx
  HRESULT Storyboard; // eax
  IUIAnimationStoryboard2 *v14; // rbx
  IUIAnimationStoryboard2 v15; // rdi
  __int64 v16; // rdx
  HRESULT v17; // eax
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+30h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+60h] [rbp+8h] BYREF

  v3 = (CDCompAbstractThumbnail *)((char *)this - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 16));
  inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables(v3, v7, v8);
  if ( inited < 0 )
  {
    v10 = 643;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v10,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      inited);
    ptr = this->_spBorderScaleAnimationVariable.ptr_;
    if ( ptr )
    {
      this->_spBorderScaleAnimationVariable.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables(v3);
    v12 = -2147024882;
    goto LABEL_13;
  }
  inited = CDCompAbstractThumbnail::_InitOpacityAnimationVariable(v3);
  if ( inited < 0 )
  {
    v10 = 644;
    goto LABEL_5;
  }
  spStoryboard.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v3, &spStoryboard.ptr_, animation, pHandler);
  v12 = Storyboard;
  if ( Storyboard >= 0 )
  {
    v14 = spStoryboard.ptr_;
    CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
      v3,
      animation,
      TATT_SCALE_2D,
      spStoryboard.ptr_,
      (IUIAnimationVariable2 *)this->_spWAM.ptr_);
    CDCompAbstractThumbnail::_AddTransitionWithPVLValues(
      v3,
      animation,
      TATT_OPACITY,
      v14,
      this->_spBorderScaleAnimationVariable.ptr_);
    v15.__vftable = v14->__vftable;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_fMaintainAspectRatio + 64LL))(*(_QWORD *)&this->_fMaintainAspectRatio);
    v17 = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, _QWORD))v15.Schedule)(v14, v16, 0LL);
    v12 = v17;
    if ( v17 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x28Fu,
        "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
        v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Cu,
      "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      Storyboard);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
LABEL_13:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return v12;
}
