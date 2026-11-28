/*
 * XREFs of ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055C8FC
 * Callers:
 *     ?Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z @ 0x18055D620 (-Hide@CDragVisual@@UEAAXW4DragVisualHideFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x180191F74 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055C974 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithCallback<_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_>(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  __int64 *v6; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v6 = lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(&v14, a4);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_,_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_>(
          a1,
          v7,
          v8,
          v9,
          0,
          (__int64)v6);
  v11 = *a4;
  v12 = v10;
  if ( *a4 )
  {
    *a4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v12;
}
