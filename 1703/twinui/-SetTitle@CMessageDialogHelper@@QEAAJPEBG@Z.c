/*
 * XREFs of ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1801D8A98
 * Callers:
 *     ?CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z @ 0x1801D84E0 (-CreateAndShow@CAssociationWarning@@QEAAJPEAUIDisableWindow@@PEBG@Z.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x1802FCF5C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z @ 0x18044AA40 (-ShowDialog@StorePopup@@YAJPEBGIIIAEAV-$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z.c)
 *     ?_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z @ 0x180453F34 (-_ShowDialog@CStorageLibraryUI@@AEAAJPEAUHWND__@@PEAUIShellItem@@1PEA_N@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageDialogHelper::SetTitle(
        CMessageDialogHelper *this,
        const wchar_t *pszTitle,
        Microsoft::WRL::Details::Dummy a3)
{
  Windows::UI::Popups::IMessageDialog *ptr; // rbx
  __int64 v4; // rax
  const wchar_t *v6[2]; // [rsp+20h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v7; // [rsp+30h] [rbp-38h] BYREF

  v6[1] = (const wchar_t *)-2LL;
  v6[0] = pszTitle;
  ptr = this->_spDialog.ptr_;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v7, v6, a3);
  return ((__int64 (__fastcall *)(Windows::UI::Popups::IMessageDialog *, _QWORD))ptr->put_Title)(
           ptr,
           *(_QWORD *)(v4 + 24));
}
