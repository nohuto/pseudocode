/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_&___ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x180488E44
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x180488DAC (DCompThumbnailHelpers--DCompThumbnail_SetRectWithCallback__lambda_97f5dcf4a2c06153ca0bec45e32a16.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x180137640 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___ @ 0x180488D10 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_tagRECT_const_____ptr64__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(
        IObservableObjectArrayChanged *pThumbnail,
        IObservableObjectArray *value,
        DCompThumbnailAnimation preHandler,
        IAppLayoutItem *postHandler,
        DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback::__l2::<lambda_06ac9bc0098fdd3d203260c35bf5e579> pThumbnail_0,
        VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> value_0,
        IDCompBatchAnimationCallback *animation)
{
  IVirtualDesktopGestureHandlerPrivate *ptr; // rdi
  DCompThumbnailHelpers::CAnimationCallbackHandler<<lambda_06ac9bc0098fdd3d203260c35bf5e579>,<lambda_97f5dcf4a2c06153ca0bec45e32a16f2> > *v10; // r8
  int AnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2; // ebx
  int v12; // eax
  IVirtualDesktopGestureHandlerPrivate_vtbl *v13; // rcx
  Microsoft::WRL::ComPtr<IAppLayoutItem> v15; // [rsp+68h] [rbp+38h] BYREF

  v15.ptr_ = postHandler;
  animation = 0LL;
  ptr = value_0.hostRef.ptr_;
  v15.ptr_ = (IAppLayoutItem *)value_0.hostRef.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&animation);
  AnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2 = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2___(pThumbnail_0, (VirtualDesktopGestureWindow::Commit::__l4::<lambda_97f5dcf4a2c06153ca0bec45e32a16f2>)&v15, v10, (IUIAnimationStoryboardEventHandler2 **)&animation);
  if ( AnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2 >= 0 )
  {
     IVirtualDesktopNotification::`vcall'{24,{flat}}(pThumbnail, value, (IObservableItem *)0x1D);
    AnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2 = v12;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&animation);
  v13 = ptr->__vftable;
  if ( ptr->__vftable )
  {
    ptr->__vftable = 0LL;
    (*((void (__fastcall **)(IVirtualDesktopGestureHandlerPrivate_vtbl *))v13->QueryInterface + 2))(v13);
  }
  return (unsigned int)AnimationHandler__lambda_06ac9bc0098fdd3d203260c35bf5e579___lambda_97f5dcf4a2c06153ca0bec45e32a16f2;
}
