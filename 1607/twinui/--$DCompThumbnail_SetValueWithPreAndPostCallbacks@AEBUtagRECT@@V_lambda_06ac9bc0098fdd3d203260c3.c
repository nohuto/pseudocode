/*
 * XREFs of ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180554C28
 * Callers:
 *     ??$DCompThumbnail_SetRectWithCallback@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180554B8C (--$DCompThumbnail_SetRectWithCallback@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnai.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ @ 0x18001319C (-InternalRelease@-$ComPtr@UIUIAnimationStoryboardEventHandler2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_9IVirtualDesktopNotification@@$BBI@AA @ 0x1801EC690 (--_9IVirtualDesktopNotification@@$BBI@AA.c)
 *     ??$DCompThumbnail_MakeAnimationHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@PEAPEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180554AEC (--$DCompThumbnail_MakeAnimationHandler@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5.c)
 */

// Hidden C++ exception states: #wind=3
__int64 DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<tagRECT const &,_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
        __int64 a1,
        _DWORD a2,
        _DWORD a3,
        __int64 a4,
        char a5,
        __int64 *a6,
        ...)
{
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // r8
  int Animation; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF
  __int64 v14; // [rsp+80h] [rbp+50h] BYREF
  va_list va; // [rsp+80h] [rbp+50h]
  va_list va1; // [rsp+88h] [rbp+58h] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  va_arg(va1, _QWORD);
  v13 = a4;
  v14 = 0LL;
  v7 = a6;
  v13 = *a6;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease((__int64 *)va);
  LOBYTE(v8) = a5;
  Animation = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler<_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
                v8,
                &v13,
                v9,
                (__int64 *)va);
  if ( Animation >= 0 )
    Animation =  IVirtualDesktopNotification::`vcall'{24,{flat}}(a1);
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2>::InternalRelease((__int64 *)va);
  v11 = *v7;
  if ( *v7 )
  {
    *v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Animation;
}
