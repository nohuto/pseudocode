/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x180490EA0
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x180491B30 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x18031FAA8 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___ @ 0x180490F14 (DCompThumbnailHelpers--DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159f.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback__lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(
        IDCompThumbnail *pThumbnail,
        long double value,
        DCompThumbnailAnimation postHandler,
        IAppLayoutItem **a4)
{
  CDragVisual::Hide::__l5::<lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e> *v6; // rax
  DCompThumbnailAnimation v7; // r8d
  HRESULT (__fastcall *v8)(IDCompThumbnail *, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *); // r9
  HRESULT v9; // eax
  CDragVisual *v10; // rcx
  unsigned int v11; // ebx
  IDCompBatchAnimationCallback *v13; // [rsp+30h] [rbp-38h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v14; // [rsp+40h] [rbp-28h] BYREF

  lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(&v14, a4);
  v9 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_e855345159ffcf8e8cf911d9c3e7f6ed___lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e___(
         pThumbnail,
         value,
         v7,
         v8,
         0,
         v6,
         v13);
  v10 = (CDragVisual *)*a4;
  v11 = v9;
  if ( *a4 )
  {
    *a4 = 0LL;
    v10->Release(v10);
  }
  return v11;
}
