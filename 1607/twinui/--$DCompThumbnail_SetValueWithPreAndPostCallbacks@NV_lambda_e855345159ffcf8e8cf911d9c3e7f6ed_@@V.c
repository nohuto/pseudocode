/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@NV_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@P81@EAAJN1PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055C974
 * Callers:
 *     ??$DCompThumbnail_SetOpacityWithCallback@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@NW4DCompThumbnailAnimation@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18055C8FC (--$DCompThumbnail_SetOpacityWithCallback@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumb.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_ @ 0x180191F74 (_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_--_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BCA@AA @ 0x1801E5BC0 (--_9IVirtualDesktopNotification@@$BCA@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@@DCompThumbnailHelpers@@YAJV_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18055C85C (--$DCompThumbnail_MakeAnimationHandler@V_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_@@V_lambda_463a.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<double,_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_,_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        __int64 *a6)
{
  __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // r8
  int Animation; // ebx
  __int64 v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v15);
  v7 = a6;
  v8 = lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_::_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_(&v14, a6);
  LOBYTE(v9) = a5;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_e855345159ffcf8e8cf911d9c3e7f6ed_,_lambda_463a6bcddb8d29db7a6c6eba5e2a6f7e_>(
                v9,
                v8,
                v10,
                &v15);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{32,{flat}}(a1);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease(&v15);
  v12 = *v7;
  if ( *v7 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)Animation;
}
