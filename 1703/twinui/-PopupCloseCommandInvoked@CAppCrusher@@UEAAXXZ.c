/*
 * XREFs of ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ @ 0x1801A0630
 * Callers:
 *     <none>
 * Callees:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x180022B4C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::PopupCloseCommandInvoked(CAppCrusher *this)
{
  Microsoft::WRL::ComPtr<IImmersiveApplicationTerminator> terminator; // [rsp+40h] [rbp+8h] BYREF

  terminator.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&terminator);
  if ( IUnknown_QueryService(
         this[-1]._info.spTempVisuals.ptr_,
         (const GUID *const)&SID_ImmersiveApplicationTerminator,
         &GUID_775b7e14_1c27_4d58_93ed_c37ef70caba8,
         (void **)&terminator.ptr_) >= 0 )
    ((void (__fastcall *)(IImmersiveApplicationTerminator *, _QWORD, __int64))terminator.ptr_->TerminateApplication)(
      terminator.ptr_,
      *(_QWORD *)&this->_dwApartmentId,
      2LL);
  CAppCrusher::_ProcessAppClosing((CAppCrusher *)((char *)this - 72), (AC_CLOSE_INFO *)&this->_dwApartmentId);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&terminator);
}
