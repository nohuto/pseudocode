/*
 * XREFs of ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801D80EC
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801D84E0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x1802FCBA8 (-CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18044AA40 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180453F34 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CMessageDialogHelper> > ppvObject,
        HWND__ **arg1,
        CMessageDialogHelper::ActivationType *arg2)
{
  CMessageDialogHelper *ptr; // rcx

  ptr = ppvObject.ptr_->ptr_;
  if ( ptr )
  {
    ppvObject.ptr_->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
           &ppvObject.ptr_->ptr_,
           arg1,
           arg2);
}
