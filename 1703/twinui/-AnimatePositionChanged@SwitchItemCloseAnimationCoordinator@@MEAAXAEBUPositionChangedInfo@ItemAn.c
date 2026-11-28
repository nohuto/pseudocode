/*
 * XREFs of ?AnimatePositionChanged@SwitchItemCloseAnimationCoordinator@@MEAAXAEBUPositionChangedInfo@ItemAnimationCoordinatorBase@@@Z @ 0x180338840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIAnimatableScrollViewer@@@?$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableScrollViewer@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803383D0 (--$As@UIAnimatableScrollViewer@@@-$ComPtr@UIAnimatableMultitaskingViewElement@@@WRL@Microsoft@@Q.c)
 */

void __fastcall SwitchItemCloseAnimationCoordinator::AnimatePositionChanged(
        SwitchItemCloseAnimationCoordinator *this,
        const ItemAnimationCoordinatorBase::PositionChangedInfo *elementInfo)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAnimatableScrollViewer> scrollViewer; // [rsp+48h] [rbp+10h] BYREF

  if ( elementInfo->type == SwitchItem )
  {
    elementInfo->element.ptr_->SetPosition(elementInfo->element.ptr_, &elementInfo->oldPosition, None, 0LL);
    ((void (__fastcall *)(IAnimatableMultitaskingViewElement *, Geometry::CRect *, __int64))elementInfo->element.ptr_->SetPosition)(
      elementInfo->element.ptr_,
      &elementInfo->newPosition,
      19LL);
  }
  else
  {
    scrollViewer.ptr_ = 0LL;
    v3 = Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewElement>::As<IAnimatableScrollViewer>(
           &elementInfo->element,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableScrollViewer> >)&scrollViewer);
    if ( v3 >= 0 )
    {
      if ( elementInfo->type == ScrollViewport )
      {
        ((void (__fastcall *)(IAnimatableScrollViewer *, Geometry::CRect *, __int64))scrollViewer.ptr_->SetViewportPosition)(
          scrollViewer.ptr_,
          &elementInfo->newPosition,
          19LL);
      }
      else if ( elementInfo->type == ScrollViewerBackground )
      {
        ((void (__fastcall *)(IAnimatableScrollViewer *, Geometry::CRect *, __int64))scrollViewer.ptr_->SetBackgroundPosition)(
          scrollViewer.ptr_,
          &elementInfo->newPosition,
          19LL);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x31u,
        "shell\\twinui\\multitaskingview\\lib\\switchitemcloseanimationcoordinator.cpp",
        v3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&scrollViewer);
  }
}
