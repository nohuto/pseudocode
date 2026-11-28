/*
 * XREFs of ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x18024A930
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x1800FBA90 (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x180186400 (-_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimatio.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::SetScale(
        CDCompAbstractThumbnail *this,
        long double scale,
        DCompThumbnailAnimation animation)
{
  CDCompAbstractThumbnail *v3; // rsi
  int Storyboard; // edi
  IUIAnimationStoryboard2 *ptr; // rbx
  IUIAnimationStoryboard2_vtbl *v8; // rdi
  __int64 v9; // rdx
  DCompThumbnailAnimation v11; // [rsp+20h] [rbp-48h]
  CDCompAbstractThumbnail::CAutoBatcher batch; // [rsp+30h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboard2> spStoryboard; // [rsp+70h] [rbp+8h] BYREF

  v3 = (CDCompAbstractThumbnail *)((char *)this - 16);
  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(&batch, (CDCompAbstractThumbnail *)((char *)this - 16));
  spStoryboard.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  Storyboard = CDCompAbstractThumbnail::_CreateStoryboard(v3, &spStoryboard.ptr_, animation, 0LL);
  if ( Storyboard >= 0 )
  {
    v11 = animation;
    ptr = spStoryboard.ptr_;
    Storyboard = CDCompAbstractThumbnail::_SetScale(v3, scale, scale, spStoryboard.ptr_, v11);
    if ( Storyboard >= 0 )
    {
      v8 = ptr->__vftable;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&this->_fMaintainAspectRatio + 64LL))(*(_QWORD *)&this->_fMaintainAspectRatio);
      Storyboard = ((__int64 (__fastcall *)(IUIAnimationStoryboard2 *, __int64, _QWORD))v8->Schedule)(ptr, v9, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spStoryboard);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch.batcher);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&batch.spThis);
  return (unsigned int)Storyboard;
}
