/*
 * XREFs of ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18024AA20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1800E3640 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800FBA90 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x18024BAF4 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetTilt(
        CDCompAbstractThumbnail *this,
        long double tiltAngle,
        DCompThumbnailAnimation animation,
        IUIAnimationStoryboardEventHandler2 *pHandler)
{
  CDCompAbstractThumbnail *v4; // r14
  int Storyboard; // edi
  IUIAnimationVariable2 *pVariable; // rax
  IUnknown *ptr; // rbx
  IUnknown_vtbl *v11; // rdi
  const _GUID *v12; // rdx
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+48h] [rbp-39h] BYREF
  long double finalValues[5]; // [rsp+60h] [rbp-21h] BYREF

  v4 = (CDCompAbstractThumbnail *)((char *)this - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&batch.batcher,
    (CDCompAbstractThumbnail *)((char *)this - 16));
  Storyboard = CDCompAbstractThumbnail::_EnsureTiltAnimationVariable(v4);
  if ( Storyboard >= 0 )
  {
    batch.spThis.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&batch);
    Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v4, (IUIAnimationStoryboard2 **)&batch, animation, pHandler);
    if ( Storyboard >= 0 )
    {
      pVariable = this->_spOpacityAnimationVariable.ptr_;
      ptr = batch.spThis.ptr_;
      *(_OWORD *)&finalValues[1] = _xmm;
      finalValues[3] = 0.0;
      finalValues[4] = tiltAngle;
      Storyboard = CDCompAbstractThumbnail::_AddTransition(
                     v4,
                     (unsigned int)animation,
                     260LL,
                     (IUIAnimationStoryboard2 *)batch.spThis.ptr_,
                     pVariable,
                     &finalValues[1],
                     4u);
      if ( Storyboard >= 0 )
      {
        v11 = ptr->__vftable;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_fMaintainAspectRatio + 64LL))(*(_QWORD *)&this->_fMaintainAspectRatio);
        Storyboard = v11[4].QueryInterface(ptr, v12, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&batch);
    if ( Storyboard >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this[-1]._opacity + 96LL))(
        *(_QWORD *)&this[-1]._opacity,
        0LL);
  }
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&batch.batcher._spAnimationCallback);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((Microsoft::WRL::ComPtr<IUnknown> *)&batch.batcher);
  return (unsigned int)Storyboard;
}
