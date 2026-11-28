/*
 * XREFs of ??$DCompThumbnail_SetRectWithCallback@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180554B8C
 * Callers:
 *     ?Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z @ 0x180556068 (-Commit@VirtualDesktopGestureWindow@@QEAAJPEAUIVirtualDesktopGestureHandlerPrivate@@M@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@@DCompThumbnailHelpers@@YAJPEAUIDCompThumbnail@@AEBUtagRECT@@W4DCompThumbnailAnimation@@P81@EAAJ12PEAUIUIAnimationStoryboardEventHandler2@@@ZV_lambda_06ac9bc0098fdd3d203260c35bf5e579_@@V_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x180554C28 (--$DCompThumbnail_SetValueWithPreAndPostCallbacks@AEBUtagRECT@@V_lambda_06ac9bc0098fdd3d203260c3.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetRectWithCallback<_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
        int a1,
        int a2,
        __int64 a3,
        __int64 *a4,
        __int64 a5)
{
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // ebx
  __int64 v11; // rcx

  a5 = *a4;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&a5);
  v10 = DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks<tagRECT const &,_lambda_06ac9bc0098fdd3d203260c35bf5e579_,_lambda_97f5dcf4a2c06153ca0bec45e32a16f2_>(
          a1,
          a2,
          v8,
          v9,
          0,
          (__int64)&a5);
  v11 = *a4;
  if ( *a4 )
  {
    *a4 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v10;
}
